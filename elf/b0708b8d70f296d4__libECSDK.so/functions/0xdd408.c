// 功能：通过过程链接表转发对 DSA_free 的调用。
// 名称：DSA_free
// 地址：0xdd408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DSA_free(DSA *r)

{
  DSA_free(r);
  return;
}
