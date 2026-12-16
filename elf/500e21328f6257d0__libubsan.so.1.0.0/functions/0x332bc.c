// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_cplus_demangle_fill_name，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000332bc
// 地址：0x332bc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000332bc(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < *(int *)(param_1 + 0x18)) {
    unaff_r5 = iVar1 + 1;
    unaff_r6 = 0;
    iVar2 = *(int *)(param_1 + 0x10) + iVar1 * 0x10;
  }
  else {
    iVar2 = 0;
  }
  if (iVar1 < *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(iVar2 + 4) = unaff_r6;
    *(int *)(param_1 + 0x14) = unaff_r5;
  }
  iVar1 = __asan_cplus_demangle_fill_name(iVar2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  return iVar2;
}
