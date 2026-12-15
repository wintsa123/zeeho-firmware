// 功能：实现 _INIT_5：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_41d69130、LAB_41cbaf98_1。
// 名称：_INIT_5
// 地址：0x41c9a364
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  __aeabi_atexit(&DAT_41d69130,&LAB_41cbaf98_1,&DAT_41d69094);
  __aeabi_atexit(&DAT_41d6912c,0x41cbaf61,&DAT_41d69094);
  return;
}
