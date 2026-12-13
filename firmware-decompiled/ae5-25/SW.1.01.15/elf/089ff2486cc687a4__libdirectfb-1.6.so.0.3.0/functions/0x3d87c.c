// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：SetSrcColorKey
// 地址：0x3d87c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Requestor::SetSrcColorKey(DFBColorKey const*) */

int __thiscall
DirectFB::ILayerContext_Requestor::SetSrcColorKey
          (ILayerContext_Requestor *this,DFBColorKey *param_1)

{
  int iVar1;
  undefined4 local_810 [256];
  int local_410 [256];

  local_810[0] = *(undefined4 *)param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),4,local_810,4,
                     local_410,4,0);
  if (iVar1 == 0) {
    iVar1 = local_410[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerContext_Call( CoreLayerContext_SetSrcColorKey ) failed!\n",
               "SetSrcColorKey");
    return iVar1;
  }
  return iVar1;
}
