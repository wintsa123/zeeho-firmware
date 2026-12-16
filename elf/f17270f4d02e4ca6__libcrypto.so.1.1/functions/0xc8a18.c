// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：EC_KEY_get0_engine
// 地址：0xc8a18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_get0_engine(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
