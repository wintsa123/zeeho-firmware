// 功能：实现 EC_KEY_METHOD_set_sign：转换、编码或序列化数据；读写参数对象字段。
// 名称：EC_KEY_METHOD_set_sign
// 地址：0xc9448
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_set_sign(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  return;
}
