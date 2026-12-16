// 功能：实现 _INIT_3：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000304b8、DAT_000304bc，使用常量 0xffffffff、0xff000000。
// 名称：_INIT_3
// 地址：0x18bc0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  DAT_000304b8 = 0xffffffff;
  DAT_000304bc = 0xffffffff;
  DAT_000304c8 = 0xff;
  DAT_000304cc = 0xff000000;
  DAT_000304c0 = 0xffffffff;
  DAT_000304c4 = 0xffffffff;
  DAT_000304d0 = 0xff;
  DAT_000304d4 = 0xff000000;
  return;
}
