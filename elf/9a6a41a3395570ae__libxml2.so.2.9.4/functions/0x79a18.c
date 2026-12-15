// 功能：实现 xmlNanoFTPCleanup：清理、释放相关资源或注销对象；操作全局量 DAT_000f72c4、DAT_000f72c8，根据条件分支处理。
// 名称：xmlNanoFTPCleanup
// 地址：0x79a18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoFTPCleanup(void)

{
  if (DAT_000f72c4 != 0) {
    (*xmlFree)();
    DAT_000f72c4 = 0;
  }
  if (DAT_000f72c8 != 0) {
    (*xmlFree)();
    DAT_000f72c8 = 0;
  }
  if (DAT_000f72cc != 0) {
    (*xmlFree)();
    DAT_000f72cc = 0;
  }
  DAT_000f72d0 = 0;
  return;
}
