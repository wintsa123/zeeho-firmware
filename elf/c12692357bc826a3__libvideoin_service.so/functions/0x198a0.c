// 功能：实现 _INIT_3：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_0003121c、LAB_000194a8。
// 名称：_INIT_3
// 地址：0x198a0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  DAT_0003121c = 0;
  (*(code *)&LAB_000194a8)(&DAT_0003121c,android::sp<videoin::VideoIn>::~sp,&DAT_00031208);
  return;
}
