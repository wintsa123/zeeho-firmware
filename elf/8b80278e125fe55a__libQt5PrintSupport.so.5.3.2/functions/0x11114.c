// 功能：实现 entry：初始化全局对象并登记析构回调；调用 FUN_00011444、__aeabi_atexit，操作全局量 DAT_0002a0a8、DAT_0002a08c。
// 名称：entry
// 地址：0x11114
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 in_r3;

  FUN_00011444();
  __aeabi_atexit(&DAT_0002a0a8,0x11485,&DAT_0002a08c,in_r3);
  return;
}
