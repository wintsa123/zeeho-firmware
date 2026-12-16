// 功能：通过过程链接表转发对 EC_PRIVATEKEY_free 的调用。
// 名称：EC_PRIVATEKEY_free
// 地址：0xe1294
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_PRIVATEKEY_free(void)

{
  EC_PRIVATEKEY_free();
  return;
}
