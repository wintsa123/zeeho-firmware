// 功能：实现 SetConfig：设置、写入或发送数据；调用 DirectFB::IWindow_Real::SetConfig、dfb_core_get_window、Core_GetIdentity、fusion_ref_down、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetConfig
// 地址：0x4403c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetConfig(__DFB_CoreWindowConfig const*, DFBInputDeviceKeySymbol const*,
   unsigned int, DFBWindowConfigFlags) */

int __thiscall
DirectFB::IWindow_Real::SetConfig
          (IWindow_Real *this,void *param_1,undefined4 param_2,undefined4 param_3,int param_5)

{
  int iVar1;
  int iVar2;
  int local_d0 [16];
  undefined4 local_90;
  undefined4 uStack_8c;

  if ((param_5 << 0x19 < 0) && (*(int *)((int)param_1 + 0x94) != 0)) {
    iVar1 = dfb_core_get_window(*(undefined4 *)(this + 4),*(int *)((int)param_1 + 0x94),local_d0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *(int *)(local_d0[0] + 0x8c);
    if ((iVar1 != 0) && (iVar2 = Core_GetIdentity(), iVar1 != iVar2)) {
      fusion_ref_down(local_d0[0] + 0x20,0);
      return 0x192fa3af;
    }
    fusion_ref_down(local_d0[0] + 0x20,0);
  }
  memcpy(local_d0,param_1,0xa8);
  local_90 = param_2;
  uStack_8c = param_3;
  iVar1 = dfb_window_set_config(*(undefined4 *)(this + 8),local_d0,param_5);
  return iVar1;
}
