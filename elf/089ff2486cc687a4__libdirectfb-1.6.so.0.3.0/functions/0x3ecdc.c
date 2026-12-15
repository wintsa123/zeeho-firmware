// 功能：实现 FlipUpdate：设置、写入或发送数据；调用 DirectFB::ILayerRegion_Requestor::FlipUpdate、fusion_call_execute3、direct_messages_derror、CoreLayerRegion_Call，使用字符串 "%s: CoreLayerRegion_Call( CoreLayerRegion_Fli…"，根据条件分支处理，返回处理结果。
// 名称：FlipUpdate
// 地址：0x3ecdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerRegion_Requestor::FlipUpdate(DFBRegion const*, DFBSurfaceFlipFlags) */

int __thiscall
DirectFB::ILayerRegion_Requestor::FlipUpdate
          (ILayerRegion_Requestor *this,undefined4 *param_1,undefined4 param_3)

{
  int iVar1;
  bool local_818 [4];
  undefined4 local_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 local_804;
  int local_418 [257];

  if (param_1 != (undefined4 *)0x0) {
    local_814 = *param_1;
    uStack_810 = param_1[1];
    uStack_80c = param_1[2];
    uStack_808 = param_1[3];
  }
  local_818[0] = param_1 != (undefined4 *)0x0;
  local_804 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x154,*(undefined4 *)(dfb_config + 0x6c0),2,local_818,0x18
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerRegion_Call( CoreLayerRegion_FlipUpdate ) failed!\n","FlipUpdate"
              );
    return iVar1;
  }
  return iVar1;
}
