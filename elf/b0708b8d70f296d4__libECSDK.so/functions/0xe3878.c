// 功能：通过过程链接表转发对 EC_GROUP_free 的调用。
// 名称：EC_GROUP_free
// 地址：0xe3878
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_free(EC_GROUP *group)

{
  EC_GROUP_free(group);
  return;
}
