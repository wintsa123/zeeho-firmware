// 功能：实现 __gnu_satfractdfdq：处理相关业务逻辑；调用 __aeabi_d2lz，根据条件分支处理。
// 名称：__gnu_satfractdfdq
// 地址：0x420d7950
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8
__gnu_satfractdfdq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;
  undefined8 uVar1;

  if (1.0 <= in_d0) {
    return 0x7fffffffffffffff;
  }
  if (-1.0 < in_d0) {
    uVar1 = __aeabi_d2lz(SUB84(in_d0 * 9.223372036854776e+18,0),
                         (int)((ulonglong)(in_d0 * 9.223372036854776e+18) >> 0x20),param_3,param_4,
                         param_4);
    return uVar1;
  }
  return 0x8000000000000000;
}
