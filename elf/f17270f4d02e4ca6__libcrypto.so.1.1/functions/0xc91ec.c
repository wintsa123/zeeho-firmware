// 功能：读取并返回 param_1 指向的值。
// 名称：EC_KEY_get_method
// 地址：0xc91ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_get_method(undefined4 *param_1)

{
  return *param_1;
}
