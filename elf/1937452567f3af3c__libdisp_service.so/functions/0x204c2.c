// 功能：实现 Set_ClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 dispctrl::DispControl::Set_ClosedCaptionEnable、MID_DISP_Set_ClosedCaptionEnable，返回处理结果。
// 名称：Set_ClosedCaptionEnable
// 地址：0x204c2
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_ClosedCaptionEnable(unsigned int) */

int __thiscall dispctrl::DispControl::Set_ClosedCaptionEnable(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Set_ClosedCaptionEnable(param_1);
  return -(uint)(iVar1 != 0);
}
