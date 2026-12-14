// 功能：实现 SetColorAndIndex：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Requestor::SetColorAndIndex、fusion_call_execute3、direct_messages_derror、CoreGraphicsState_Call，使用字符串 "%s: CoreGraphicsState_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。
// 名称：SetColorAndIndex
// 地址：0x38acc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::SetColorAndIndex(DFBColor const*, unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetColorAndIndex
          (IGraphicsState_Requestor *this,DFBColor *param_1,uint param_2)

{
  int iVar1;
  undefined4 local_418;
  uint uStack_414;

  local_418 = *(undefined4 *)param_1;
  uStack_414 = param_2;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,5,&local_418,8,0,0,
                     0);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetColorAndIndex ) failed!\n",
             "SetColorAndIndex");
  return iVar1;
}
