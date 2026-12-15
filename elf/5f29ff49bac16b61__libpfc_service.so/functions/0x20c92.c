// 功能：实现 nvm_Get_Sect_Size：检查条件或比较数据并返回判断结果；调用 spplfctrl::PlatformControl::nvm_Get_Sect_Size，操作全局量 LAB_0001caa0，返回处理结果。
// 名称：nvm_Get_Sect_Size
// 地址：0x20c92
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::nvm_Get_Sect_Size(unsigned int, unsigned int*) */

void __thiscall
spplfctrl::PlatformControl::nvm_Get_Sect_Size(PlatformControl *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_0001caa0)(param_1,param_2);
  return;
}
