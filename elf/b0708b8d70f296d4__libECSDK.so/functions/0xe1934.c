// 功能：通过过程链接表转发对 ENGINE_get_pkey_meth_engine 的调用。
// 名称：ENGINE_get_pkey_meth_engine
// 地址：0xe1934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_pkey_meth_engine(int nid)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_pkey_meth_engine(nid);
  return pEVar1;
}
