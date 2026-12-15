// 功能：实现 ENGINE_unregister_DSA：清理、释放相关资源或注销对象；操作全局量 LAB_000e234c、DAT_003727ac。
// 名称：ENGINE_unregister_DSA
// 地址：0x1cdbd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_DSA(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_003727ac,e);
  return;
}
