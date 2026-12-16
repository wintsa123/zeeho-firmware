// 功能：实现 ec_GFp_simple_point_finish：处理相关业务逻辑；调用 BN_free，读写参数对象字段。
// 名称：ec_GFp_simple_point_finish
// 地址：0x232618
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_simple_point_finish(int param_1)

{
  BN_free((BIGNUM *)(param_1 + 4));
  BN_free((BIGNUM *)(param_1 + 0x18));
  BN_free((BIGNUM *)(param_1 + 0x2c));
  return;
}
