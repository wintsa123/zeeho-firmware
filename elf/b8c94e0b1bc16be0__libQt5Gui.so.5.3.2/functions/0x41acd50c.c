// 功能：实现 _INIT_6：初始化全局对象并登记析构回调；调用 FUN_41bba2fc、__aeabi_atexit，操作全局量 UNK_41bba2cd、DAT_41bf7cf4。
// 名称：_INIT_6
// 地址：0x41acd50c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  undefined4 in_r3;

  FUN_41bba2fc();
  __aeabi_atexit(0x41bfae04,&UNK_41bba2cd,&DAT_41bf7cf4,in_r3);
  return;
}
