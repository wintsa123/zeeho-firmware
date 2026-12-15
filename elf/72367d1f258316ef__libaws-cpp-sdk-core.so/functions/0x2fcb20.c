// 功能：通过过程链接表转发对 EC_KEY_free 的调用。
// 名称：EC_KEY_free
// 地址：0x2fcb20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_KEY_free(EC_KEY *key)

{
  EC_KEY_free(key);
  return;
}
