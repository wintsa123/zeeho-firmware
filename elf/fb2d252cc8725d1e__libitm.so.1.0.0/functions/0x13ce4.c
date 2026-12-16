// 功能：实现 _INIT_5：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000303cc、DAT_00030300，使用常量 0x100。
// 名称：_INIT_5
// 地址：0x13ce4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  DAT_000303cc = &DAT_00030300;
  DAT_00030300 = &PTR_LAB_000194a8_1_0002fdac;
  DAT_000303c0 = &PTR_LAB_000194c0_1_0002fdc0;
  DAT_000303c4 = 0x100;
  DAT_000303c8 = 0;
  return;
}
