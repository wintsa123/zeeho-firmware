// 功能：实现 _INIT_6：初始化全局对象并登记析构回调；调用 FUN_41991e50、__aeabi_atexit，操作全局量 UNK_41991e99、DAT_41a3a3e0。
// 名称：_INIT_6
// 地址：0x4186cfe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  undefined4 in_r3;

  FUN_41991e50();
  __aeabi_atexit(0x41a3a769,&UNK_41991e99,&DAT_41a3a3e0,in_r3);
  return;
}
