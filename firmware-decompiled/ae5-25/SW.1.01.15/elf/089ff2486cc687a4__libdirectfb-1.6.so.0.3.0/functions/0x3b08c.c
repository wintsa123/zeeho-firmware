// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x100 处的操作。
// 名称：SetBlittingFlags
// 地址：0x3b08c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetBlittingFlags(DFBSurfaceBlittingFlags) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetBlittingFlags(IGraphicsState_Real *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 0x100) != param_2) {
    *(int *)(iVar1 + 0x100) = param_2;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 2;
  }
  return 0;
}
