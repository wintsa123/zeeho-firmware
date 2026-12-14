// 功能：实现 SetSourceMaskVals：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Requestor::SetSourceMaskVals、fusion_call_execute3、direct_messages_derror、CoreGraphicsState_Call，使用字符串 "%s: CoreGraphicsState_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。
// 名称：SetSourceMaskVals
// 地址：0x38e74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::SetSourceMaskVals(DFBPoint const*, DFBSurfaceMaskFlags) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetSourceMaskVals
          (IGraphicsState_Requestor *this,undefined4 *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 local_410;
  undefined4 uStack_40c;
  undefined4 local_408;

  local_410 = *param_1;
  uStack_40c = param_1[1];
  local_408 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0xd,&local_410,0xc,
                     0,0,0);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetSourceMaskVals ) failed!\n",
             "SetSourceMaskVals");
  return iVar1;
}
