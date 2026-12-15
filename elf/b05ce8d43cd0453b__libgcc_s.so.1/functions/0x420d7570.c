// 功能：实现 __gnu_satfractsfdq：处理相关业务逻辑；调用 __fixsfdi，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsfdq
// 地址：0x420d7570
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsfdq(float param_1)

{
  undefined8 uVar1;

  if (1.0 <= param_1) {
    return 0x7fffffffffffffff;
  }
  if (-1.0 < param_1) {
    uVar1 = __fixsfdi(param_1 * 9.223372e+18);
    return uVar1;
  }
  return 0x8000000000000000;
}
