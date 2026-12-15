// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：EC_GROUP_get0_order
// 地址：0xc95f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_GROUP_get0_order(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
