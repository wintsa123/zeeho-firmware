// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、NAN，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066954
// 地址：0x66954
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00066954(undefined4 param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  double dVar2;

  dVar2 = ABS((double)CONCAT44(param_2,param_1));
  *param_3 = param_2 & 0x80000000;
  if (NAN(dVar2)) {
    return 1;
  }
  if (1.79769313486232e+308 < dVar2) {
    return 0;
  }
  if (2.2250738585072014e-308 <= dVar2) {
    return 2;
  }
  if ((double)CONCAT44(param_2,param_1) == 0.0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
