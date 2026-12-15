// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006059c
// 地址：0x6059c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006059c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000004;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (in_stack_00000004 == (undefined4 *)0x0) {
    uVar2 = 0x192fa3b1;
  }
  else {
    if (*(int *)(*param_1 + 4) == 0) {
      return 0x192fa3bd;
    }
    uVar1 = dfb_palette_search();
    uVar2 = 0;
    *in_stack_00000004 = uVar1;
  }
  return uVar2;
}
