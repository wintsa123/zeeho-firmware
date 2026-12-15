// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000337a0、FUN_00033cfc、FUN_000814f4、FUN_00033de6，使用字符串 "HS 2.0: Too long URL for WNM-Notification: \'…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081622
// 地址：0x81622
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081622(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;

  if (param_4 == (char *)0x0) {
    uVar5 = 0;
  }
  else {
    piVar6 = param_1;
    uVar4 = param_2;
    sVar1 = strlen(param_4);
    uVar5 = sVar1 + 1;
    if (0xff < sVar1 + 6) {
      FUN_000337a0(3,"HS 2.0: Too long URL for WNM-Notification: \'%s\'",param_4,sVar1 + 6,piVar6,
                   uVar4);
      return 0xffffffff;
    }
  }
  iVar2 = FUN_00033cfc(uVar5 + 0xb);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  FUN_000814f4(iVar2,10);
  FUN_000814f4(iVar2,0x1a);
  FUN_000814f4(iVar2,1);
  FUN_000814f4(iVar2,1);
  FUN_000814f4(iVar2,0xdd);
  FUN_000814f4(iVar2,(uVar5 & 0xff) + 5 & 0xff);
  puVar3 = (undefined1 *)FUN_00033de6(iVar2,3);
  *puVar3 = 0x50;
  puVar3[1] = 0x6f;
  puVar3[2] = 0x9a;
  FUN_000814f4(iVar2,0);
  if (param_4 == (char *)0x0) {
    param_3 = 0;
  }
  else {
    FUN_000814f4(iVar2,(uVar5 & 0xff) - 1 & 0xff);
    FUN_00081502(iVar2,param_4,uVar5 - 1);
  }
  FUN_000814f4(iVar2,param_3);
  uVar4 = FUN_00023998(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,
                       *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
  FUN_00033dac(iVar2);
  return uVar4;
}
