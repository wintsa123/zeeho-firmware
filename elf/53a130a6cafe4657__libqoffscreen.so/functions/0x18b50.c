// 功能：实现 entry：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_0003049c、DAT_00030488。
// 名称：entry
// 地址：0x18b50
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_0003049c = &QHashData::shared_null;
  __aeabi_atexit(&DAT_0003049c,FUN_0001948c + 1,&DAT_00030488);
  return;
}
