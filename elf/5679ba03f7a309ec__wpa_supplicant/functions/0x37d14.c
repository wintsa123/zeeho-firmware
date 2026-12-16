// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00037792、FUN_000377ac、FUN_000377ba、FUN_0002c722，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037d14
// 地址：0x37d14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00037d14(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 0) {
    if (param_2 == 0xd) {
      iVar2 = *(int *)(param_3 + 4) + 0x13;
    }
    else {
      iVar2 = *(int *)(param_3 + 4) + 0x12;
    }
    iVar1 = FUN_00020e90(iVar2 + 4);
    if (iVar1 != 0) {
      FUN_00037792(iVar1,iVar2);
      FUN_000377ac(iVar1,param_2);
      FUN_000377ac(iVar1,*(undefined1 *)(param_1 + 0x49));
      FUN_000377ba(iVar1,0);
      if (param_2 == 0xd) {
        FUN_000377ac(iVar1,0);
      }
      FUN_000377ba(iVar1,0);
      FUN_0002c722(iVar1);
      FUN_0002c774(iVar1,param_3);
      FUN_00020f40(param_3);
      FUN_000377cc(1,"DPP: Outgoing TCP message",iVar1);
      FUN_00020f40(*(undefined4 *)(param_1 + 0x40));
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 4;
      FUN_00037a90(param_1);
      return 0;
    }
    FUN_00020f40(param_3);
  }
  return 0xffffffff;
}
