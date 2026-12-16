// 功能：内部函数：作为内部辅助例程执行数据处理；调用 send、__errno_location、FUN_00046d4c、FUN_00020dc4，使用字符串 "Send failure: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b5a4
// 地址：0x1b5a4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

ssize_t FUN_0001b5a4(int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_120 [260];

  iVar1 = *(int *)(param_1 + 8);
  *param_5 = 0;
  iVar1 = *(int *)(iVar1 + 0x94);
  iVar5 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4;
  uVar6 = *(undefined4 *)(iVar5 + 0x108);
  *(int *)(iVar5 + 0x108) = iVar1;
  sVar2 = send(iVar1,param_3,param_4,0x4000);
  if (sVar2 == -1) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 == 0x73 || (iVar1 == 4 || iVar1 == 0xb)) {
      *param_5 = 0x51;
    }
    else {
      uVar4 = FUN_00046d4c(iVar1,auStack_120,0x100);
      FUN_00020dc4(param_2,"Send failure: %s",uVar4);
      *(int *)(param_2 + 0x840) = iVar1;
      *param_5 = 0x37;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 0x10) + 0x42) * 4) = uVar6;
  return sVar2;
}
