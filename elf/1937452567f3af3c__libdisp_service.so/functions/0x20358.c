// 功能：实现 SetDispDisableDirectly：清理、释放相关资源或注销对象；调用 dispctrl::DispControl::SetDispDisableDirectly、MID_DISP_SetDispDisableDirectly，返回处理结果。
// 名称：SetDispDisableDirectly
// 地址：0x20358
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetDispDisableDirectly(unsigned int) */

int __thiscall dispctrl::DispControl::SetDispDisableDirectly(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_SetDispDisableDirectly(param_1);
  return -(uint)(iVar1 != 0);
}
