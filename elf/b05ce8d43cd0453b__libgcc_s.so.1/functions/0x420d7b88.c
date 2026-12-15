// 功能：实现 __gnu_satfractdfudq：处理相关业务逻辑；调用 __fixunsdfdi，根据条件分支处理。
// 名称：__gnu_satfractdfudq
// 地址：0x420d7b88
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8
__gnu_satfractdfudq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;
  undefined8 uVar1;

  if (1.0 <= in_d0) {
    return 0xffffffffffffffff;
  }
  if (0.0 < in_d0) {
    uVar1 = __fixunsdfdi(SUB84(in_d0 * 1.8446744073709552e+19,0),
                         (int)((ulonglong)(in_d0 * 1.8446744073709552e+19) >> 0x20),param_3,param_4,
                         param_4);
    return uVar1;
  }
  return 0;
}
