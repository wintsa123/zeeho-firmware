// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040018、FUN_00086a54、FUN_000400e2，操作全局量 DAT_000e5264，包含循环遍历。
// 名称：FUN_000869fa
// 地址：0x869fa
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000869fa(void)

{
  undefined4 uVar1;
  int iVar2;

  while (iVar2 = FUN_00040112(DAT_000e5264), 0 < iVar2) {
    uVar1 = FUN_00040018(DAT_000e5264);
    FUN_00086a54(uVar1);
  }
  FUN_000400e2(DAT_000e5264);
  DAT_000e5264 = 0;
  return;
}
