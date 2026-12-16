// 功能：实现 nvm_Init_Section_DMem：初始化、分配或创建对象并建立所需关联；调用 spplfctrl::PlatformControl::nvm_Init_Section_DMem，操作全局量 LAB_0001c8f0，返回处理结果。
// 名称：nvm_Init_Section_DMem
// 地址：0x20c74
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::nvm_Init_Section_DMem(unsigned int) */

void __thiscall
spplfctrl::PlatformControl::nvm_Init_Section_DMem(PlatformControl *this,uint param_1)

{
  (*(code *)&LAB_0001c8f0)(param_1);
  return;
}
