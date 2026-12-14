// 功能：实现 SetDstColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Requestor::SetDstColorKey、fusion_call_execute3、direct_messages_derror、CoreGraphicsState_Call，使用字符串 "%s: CoreGraphicsState_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。
// 名称：SetDstColorKey
// 地址：0x38ca4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::SetDstColorKey(unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetDstColorKey(IGraphicsState_Requestor *this,uint param_1)

{
  int iVar1;
  uint local_410 [256];

  local_410[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,9,local_410,4,0,0,0
                    );
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetDstColorKey ) failed!\n",
             "SetDstColorKey");
  return iVar1;
}
