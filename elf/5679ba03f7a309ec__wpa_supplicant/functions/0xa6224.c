// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、strlen、FUN_00020e90、FUN_000a5f78、FUN_00020f7a，使用字符串 "HS 2.0: No T&C Server URL available"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a6224
// 地址：0xa6224
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6224(int *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;

  if (param_3 == (char *)0x0) {
    FUN_000204c8(3,"HS 2.0: No T&C Server URL available",0,param_4,param_1,param_2);
  }
  else {
    piVar5 = param_1;
    uVar4 = param_2;
    sVar1 = strlen(param_3);
    if (sVar1 + 5 < 0x100) {
      iVar2 = FUN_00020e90(sVar1 + 0xb);
      if (iVar2 != 0) {
        FUN_000a5f78(iVar2,10);
        FUN_000a5f78(iVar2,0x1a);
        FUN_000a5f78(iVar2,1);
        FUN_000a5f78(iVar2,1);
        FUN_000a5f78(iVar2,0xdd);
        FUN_000a5f78(iVar2,(sVar1 & 0xff) + 5 & 0xff);
        puVar3 = (undefined1 *)FUN_00020f7a(iVar2,3);
        *puVar3 = 0x50;
        puVar3[1] = 0x6f;
        puVar3[2] = 0x9a;
        FUN_000a5f78(iVar2,4);
        FUN_000a5f78(iVar2,sVar1 & 0xff);
        sVar1 = strlen(param_3);
        FUN_000a5f86(iVar2,param_3,sVar1);
        uVar4 = FUN_0009179c(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,
                             *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
        FUN_00020f40(iVar2);
        return uVar4;
      }
    }
    else {
      FUN_000204c8(3,"HS 2.0: Too long T&C Server URL for WNM-Notification: \'%s\'",param_3,
                   sVar1 + 5,piVar5,uVar4);
    }
  }
  return 0xffffffff;
}
