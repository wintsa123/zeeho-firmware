// 功能：实现 nvm_Write_Section：设置、写入或发送数据；调用 spplfctrl::PlatformControl::nvm_Write_Section，操作全局量 LAB_0001cb68，返回处理结果。
// 名称：nvm_Write_Section
// 地址：0x20c7a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::nvm_Write_Section(unsigned int, unsigned int, unsigned char*,
   unsigned int) */

void __thiscall
spplfctrl::PlatformControl::nvm_Write_Section
          (PlatformControl *this,uint param_1,uint param_2,uchar *param_3,uint param_4)

{
  (*(code *)&LAB_0001cb68)(param_1,param_2,param_3,param_4);
  return;
}
