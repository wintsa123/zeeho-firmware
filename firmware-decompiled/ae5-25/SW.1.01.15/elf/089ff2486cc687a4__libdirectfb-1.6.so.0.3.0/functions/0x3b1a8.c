// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x11c 处的操作。
// 名称：SetSrcBlend
// 地址：0x3b1a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetSrcBlend(DFBSurfaceBlendFunction) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetSrcBlend(IGraphicsState_Real *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 0x11c) != param_2) {
    *(int *)(iVar1 + 0x11c) = param_2;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x10;
  }
  return 0;
}
