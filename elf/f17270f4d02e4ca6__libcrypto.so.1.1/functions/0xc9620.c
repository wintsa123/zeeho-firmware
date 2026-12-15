// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：EC_GROUP_get0_cofactor
// 地址：0xc9620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_GROUP_get0_cofactor(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
