// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x124 处的操作。
// 名称：SetSrcColorKey
// 地址：0x3b1e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetSrcColorKey(unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetSrcColorKey(IGraphicsState_Real *this,uint param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (*(uint *)(iVar1 + 0x124) != param_1) {
    *(uint *)(iVar1 + 0x124) = param_1;
    *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 0x40;
  }
  return 0;
}
