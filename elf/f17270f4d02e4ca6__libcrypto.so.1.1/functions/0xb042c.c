// 功能：实现 DSA_set_default_method：设置、写入或发送数据；读写参数对象字段。
// 名称：DSA_set_default_method
// 地址：0xb042c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DSA_set_default_method(DSA_METHOD *param_1)

{
  *(DSA_METHOD **)(DSA_set_default_method + _FUN_000b0434 + 6) = param_1;
  return;
}
