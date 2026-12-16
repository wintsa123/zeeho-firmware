// 功能：实现 vendor_data_write_bool：设置、写入或发送数据；调用 spplfctrl::PlatformControl::vendor_data_write_bool，操作全局量 LAB_0001ca24，返回处理结果。
// 名称：vendor_data_write_bool
// 地址：0x21488
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_write_bool(bool, unsigned int) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_write_bool(PlatformControl *this,bool param_1,uint param_2)

{
  (*(code *)&LAB_0001ca24)(param_1,param_2);
  return;
}
