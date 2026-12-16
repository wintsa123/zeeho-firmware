// 功能：实现 TCON_SET_BackLight_OnOff_Ex：设置、写入或发送数据；调用 spplfctrl::PlatformControl::TCON_SET_BackLight_OnOff_Ex，操作全局量 LAB_0001cc38，返回处理结果。
// 名称：TCON_SET_BackLight_OnOff_Ex
// 地址：0x214a8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::TCON_SET_BackLight_OnOff_Ex(unsigned char) */

void __thiscall
spplfctrl::PlatformControl::TCON_SET_BackLight_OnOff_Ex(PlatformControl *this,uchar param_1)

{
  (*(code *)&LAB_0001cc38)(param_1);
  return;
}
