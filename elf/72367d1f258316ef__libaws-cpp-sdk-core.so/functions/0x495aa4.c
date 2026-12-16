// 功能：根据 0x4e2ce8 与 0x50dd28 全局标志选择默认配置指针
// 名称：FUN_00495aa4
// 地址：0x495aa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_00495aa4(void)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_004e2ce8();
  if (iVar1 == 0) {
    iVar1 = FUN_0050dd28();
    if (iVar1 == 0) {
      puVar2 = &DAT_00689730;
    }
    else {
      puVar2 = &DAT_00689830;
    }
  }
  else {
    puVar2 = &DAT_00689930;
  }
  return puVar2;
}
