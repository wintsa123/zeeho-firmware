// 功能：实现 DisableOsdScaling：清理、释放相关资源或注销对象；调用 dispctrl::DispControl::DisableOsdScaling、MID_DISP_DisableOsdScaling，返回处理结果。
// 名称：DisableOsdScaling
// 地址：0x2021e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::DisableOsdScaling(int) */

int __thiscall dispctrl::DispControl::DisableOsdScaling(DispControl *this,int param_1)

{
  int iVar1;

  iVar1 = MID_DISP_DisableOsdScaling(param_1);
  return -(uint)(iVar1 != 0);
}
