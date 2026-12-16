// 功能：实现 vendor_data_write_int：设置、写入或发送数据；调用 spplfctrl::PlatformControl::vendor_data_write_int，操作全局量 LAB_0001cb04，返回处理结果。
// 名称：vendor_data_write_int
// 地址：0x21490
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_write_int(int, unsigned int, unsigned int) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_write_int
          (PlatformControl *this,int param_1,uint param_2,uint param_3)

{
  (*(code *)&LAB_0001cb04)(param_1,param_2,param_3);
  return;
}
