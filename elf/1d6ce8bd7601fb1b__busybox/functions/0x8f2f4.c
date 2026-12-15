// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a7d4、FUN_0009fae8，操作全局量 DAT_000d9208、DAT_000d920c，包含循环遍历。
// 名称：FUN_0008f2f4
// 地址：0x8f2f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008f2f4(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0008a7d4();
  for (iVar2 = *piVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x38)) {
    FUN_0009fae8(iVar2);
  }
  FUN_0009fae8(DAT_000d9208);
  FUN_0009fae8(DAT_000d920c);
  FUN_0009fae8(DAT_000d9204);
  return;
}
