// 功能：判断当前 diff 块是否有变更（old 或 new 计数非零）。
// 名称：FUN_000a8b84
// 地址：0xa8b84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8b84(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0xc) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
