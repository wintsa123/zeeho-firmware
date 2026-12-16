// 功能：实现 __gnu_fractdfudq：处理相关业务逻辑；调用 __fixunsdfdi。
// 名称：__gnu_fractdfudq
// 地址：0x420d5500
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractdfudq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __fixunsdfdi(SUB84(in_d0 * 1.8446744073709552e+19,0),
               (int)((ulonglong)(in_d0 * 1.8446744073709552e+19) >> 0x20),param_3,param_4,param_4);
  return;
}
