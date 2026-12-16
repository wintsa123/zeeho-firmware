// 功能：读取并返回 param_1 偏移 0x58 处的字段。
// 名称：EC_GROUP_get_mont_data
// 地址：0xc95c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_GROUP_get_mont_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}
