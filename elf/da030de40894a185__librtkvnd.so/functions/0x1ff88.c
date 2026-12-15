// 功能：初始化 profile_hash。
// 名称：init_profile_hash
// 地址：0x1ff88
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void init_profile_hash(int param_1)

{
  ListInitializeHeader(param_1 + 8);
  return;
}
