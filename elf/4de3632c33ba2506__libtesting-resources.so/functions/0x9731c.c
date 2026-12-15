// 功能：通过过程链接表转发对 testing::internal::GetRandomSeedFromFlag 的调用。
// 名称：GetRandomSeedFromFlag
// 地址：0x9731c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::GetRandomSeedFromFlag(int param_1)

{
  GetRandomSeedFromFlag(param_1);
  return;
}
