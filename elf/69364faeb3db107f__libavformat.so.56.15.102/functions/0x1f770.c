// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f770
// 地址：0x1f770
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f770(char *param_1,uint *param_2,double *param_3)

{
  char *__nptr;
  double dVar1;
  char *local_14 [2];

  __nptr = (char *)*param_2;
  if ((__nptr == param_1) ||
     ((((byte)(*__nptr - 9) < 0x18 && ((int)((0x800013U >> (uint)(byte)(*__nptr - 9)) << 0x1f) < 0))
      || (dVar1 = strtod(__nptr,local_14), local_14[0] <= (char *)*param_2)))) {
    return 0;
  }
  *param_3 = dVar1;
  *param_2 = (uint)local_14[0];
  return 1;
}
