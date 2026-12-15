// 功能：实现 _INIT_10：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_41d6914c、DAT_41d285b9。
// 名称：_INIT_10
// 地址：0x41c9a6a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_10(void)

{
  __aeabi_atexit(&DAT_41d6914c,&DAT_41d285b9,&DAT_41d69094);
  __aeabi_atexit(&DAT_41d69154,&DAT_41d285bd,&DAT_41d69094);
  __aeabi_atexit(&DAT_41d69150,&UNK_41d285c1,&DAT_41d69094);
  return;
}
