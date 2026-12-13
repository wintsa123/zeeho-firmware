// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0xfc 处的操作。
// 名称：SetDrawingFlags
// 地址：0x3b06c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetDrawingFlags(DFBSurfaceDrawingFlags) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetDrawingFlags(IGraphicsState_Real *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 0xfc) != param_2) {
    *(int *)(iVar1 + 0xfc) = param_2;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 1;
  }
  return 0;
}
