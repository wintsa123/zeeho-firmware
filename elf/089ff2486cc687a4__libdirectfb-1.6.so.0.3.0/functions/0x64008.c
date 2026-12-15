// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreSurface_SetAlphaRamp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00064008
// 地址：0x64008
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00064008(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (*(int *)(*param_1 + 0x68) == 0) {
      return 0x192fa3bd;
    }
    CoreSurface_SetAlphaRamp();
    uVar1 = 0;
  }
  return uVar1;
}
