// 功能：实现 _INIT_5：初始化全局对象并登记析构回调；调用 FUN_4198da30、__aeabi_atexit，操作全局量 UNK_4198da79、DAT_41a3a3e0。
// 名称：_INIT_5
// 地址：0x4186cfbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  undefined4 in_r3;

  FUN_4198da30();
  __aeabi_atexit(0x41a3a768,&UNK_4198da79,&DAT_41a3a3e0,in_r3);
  return;
}
