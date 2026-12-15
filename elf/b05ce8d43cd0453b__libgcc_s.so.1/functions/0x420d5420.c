// 功能：实现 __gnu_fractdfdq：处理相关业务逻辑；调用 __aeabi_d2lz。
// 名称：__gnu_fractdfdq
// 地址：0x420d5420
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_fractdfdq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double in_d0;

  __aeabi_d2lz(SUB84(in_d0 * 9.223372036854776e+18,0),
               (int)((ulonglong)(in_d0 * 9.223372036854776e+18) >> 0x20),param_3,param_4,param_4);
  return;
}
