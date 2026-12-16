// 功能：通过过程链接表转发对 EC_KEY_free 的调用。
// 名称：EC_KEY_free
// 地址：0xe02d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_free(EC_KEY *key)

{
  EC_KEY_free(key);
  return;
}
