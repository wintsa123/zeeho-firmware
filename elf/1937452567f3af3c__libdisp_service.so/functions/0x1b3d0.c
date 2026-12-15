// 功能：实现 _INIT_2：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00035270、LAB_0001af24。
// 名称：_INIT_2
// 地址：0x1b3d0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  DAT_00035270 = 0;
  (*(code *)&LAB_0001af24)(&DAT_00035270,android::sp<dispctrl::DispControl>::~sp,&DAT_00035264);
  return;
}
