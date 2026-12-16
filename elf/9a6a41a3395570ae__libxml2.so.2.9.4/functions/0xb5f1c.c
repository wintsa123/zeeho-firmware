// 功能：实现 xmlDictCleanup：清理、释放相关资源或注销对象；调用 xmlFreeRMutex，操作全局量 DAT_000f7c74、DAT_000f7c78，根据条件分支处理。
// 名称：xmlDictCleanup
// 地址：0xb5f1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDictCleanup(void)

{
  if (DAT_000f7c74 == 0) {
    return;
  }
  xmlFreeRMutex(DAT_000f7c78);
  DAT_000f7c74 = 0;
  return;
}
