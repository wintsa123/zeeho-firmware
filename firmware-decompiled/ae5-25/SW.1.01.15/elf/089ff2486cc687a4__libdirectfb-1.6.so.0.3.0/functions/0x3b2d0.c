// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x17c 处的操作。
// 名称：SetFrom
// 地址：0x3b2d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetFrom(CoreSurfaceBufferRole, DFBSurfaceStereoEye) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetFrom(IGraphicsState_Real *this,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if ((param_2 == *(int *)(iVar1 + 0x17c)) && (param_3 == *(int *)(iVar1 + 0x180))) {
    return 0;
  }
  *(int *)(iVar1 + 0x17c) = param_2;
  *(int *)(iVar1 + 0x180) = param_3;
  *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x10100600;
  return 0;
}
