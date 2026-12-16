// 功能：通过过程链接表转发对 ENGINE_get_digests 的调用。
// 名称：ENGINE_get_digests
// 地址：0xe335c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE_DIGESTS_PTR ENGINE_get_digests(ENGINE *e)

{
  ENGINE_DIGESTS_PTR pEVar1;

  pEVar1 = ENGINE_get_digests(e);
  return pEVar1;
}
