// 功能：实现 CreateWindow：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayerContext_Real::CreateWindow、dfb_core_get_window、Core_GetIdentity、fusion_ref_down、dfb_layer_context_create_window，操作全局量 LAB_0003ebce、LAB_0003ec46，根据条件分支处理，读写参数对象字段。
// 名称：CreateWindow
// 地址：0x3ebbc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::CreateWindow(DFBWindowDescription const*, __DFB_CoreWindow**) */

int __thiscall
DirectFB::ILayerContext_Real::CreateWindow
          (ILayerContext_Real *this,DFBWindowDescription *param_1,__DFB_CoreWindow **param_2)

{
  int iVar1;
  int iVar2;
  int local_1c;

  iVar2 = *(int *)param_1;
  if (iVar2 << 0x18 < 0) {
    iVar2 = dfb_core_get_window(*(undefined4 *)(this + 4),*(undefined4 *)(param_1 + 0x20),&local_1c)
    ;
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = *(int *)(local_1c + 0x8c);
    if ((iVar2 == 0) || (iVar1 = Core_GetIdentity(), iVar2 == iVar1)) {
      fusion_ref_down(local_1c + 0x20,0);
      iVar2 = *(int *)param_1;
      goto LAB_0003ebce;
    }
LAB_0003ec46:
    iVar2 = 0x192fa3af;
    fusion_ref_down(local_1c + 0x20,0);
  }
  else {
LAB_0003ebce:
    if (iVar2 << 0x15 < 0) {
      iVar2 = dfb_core_get_window(*(undefined4 *)(this + 4),*(undefined4 *)(param_1 + 0x30),
                                  &local_1c);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(local_1c + 0x8c);
      if ((iVar2 != 0) && (iVar1 = Core_GetIdentity(), iVar2 != iVar1)) goto LAB_0003ec46;
      fusion_ref_down(local_1c + 0x20,0);
    }
    iVar2 = dfb_layer_context_create_window
                      (*(undefined4 *)(this + 4),*(undefined4 *)(this + 8),param_1,param_2);
  }
  return iVar2;
}
