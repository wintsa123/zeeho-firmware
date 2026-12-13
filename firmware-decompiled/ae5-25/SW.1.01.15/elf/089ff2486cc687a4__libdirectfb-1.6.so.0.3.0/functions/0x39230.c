// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：ReleaseSource
// 地址：0x39230
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::ReleaseSource() */

int __thiscall DirectFB::IGraphicsState_Requestor::ReleaseSource(IGraphicsState_Requestor *this)

{
  int iVar1;
  undefined1 auStack_410 [1024];

  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x21,auStack_410,1,
                     0,0,0);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_ReleaseSource ) failed!\n",
             "ReleaseSource");
  return iVar1;
}
