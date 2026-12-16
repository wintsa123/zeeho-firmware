// 功能：实现 sm_privacy_init：初始化、分配或创建对象并建立所需关联；调用 block，操作全局量 DAT_0047f3a4、DAT_0047f3a0。
// 名称：sm_privacy_init
// 地址：0x26ba38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026ba60) */

void sm_privacy_init(void)

{
  DAT_0047f3a4 = 1;
  DAT_0047f3a0 = 0;
  return;
}
