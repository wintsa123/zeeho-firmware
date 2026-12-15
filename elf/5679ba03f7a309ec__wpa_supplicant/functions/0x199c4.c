// 功能：通过过程链接表转发对 EC_GROUP_free 的调用。
// 名称：EC_GROUP_free
// 地址：0x199c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_GROUP_free(EC_GROUP *group)

{
  EC_GROUP_free(group);
  return;
}
