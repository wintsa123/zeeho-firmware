// 功能：实现 FrameAck：处理相关业务逻辑；调用 DirectFB::ISurfaceClient_Requestor::FrameAck、fusion_call_execute3、direct_messages_derror、CoreSurfaceClient_Call，使用字符串 "%s: CoreSurfaceClient_Call( CoreSurfaceClient…"，根据条件分支处理，返回处理结果。
// 名称：FrameAck
// 地址：0x41e6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurfaceClient_Requestor::FrameAck(unsigned int) */

int __thiscall
DirectFB::ISurfaceClient_Requestor::FrameAck(ISurfaceClient_Requestor *this,uint param_1)

{
  int iVar1;
  uint local_410 [256];

  local_410[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb0,*(uint *)(dfb_config + 0x6c0) | 1,1,local_410,4,0,0,0
                    );
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreSurfaceClient_Call( CoreSurfaceClient_FrameAck ) failed!\n","FrameAck");
  return iVar1;
}
