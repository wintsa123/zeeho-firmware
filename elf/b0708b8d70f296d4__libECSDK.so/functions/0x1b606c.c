// 功能：实现 ENGINE_unregister_RSA：清理、释放相关资源或注销对象；操作全局量 LAB_000e234c、DAT_00371200。
// 名称：ENGINE_unregister_RSA
// 地址：0x1b606c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_RSA(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_00371200,e);
  return;
}
