// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 0x118 处的操作。
// 名称：SetColorAndIndex
// 地址：0x3b13c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetColorAndIndex(DFBColor const*, unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::SetColorAndIndex
          (IGraphicsState_Real *this,DFBColor *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 8);
  if ((((*(DFBColor *)(iVar2 + 0x114) != *param_1) || (*(DFBColor *)(iVar2 + 0x115) != param_1[1]))
      || (*(DFBColor *)(iVar2 + 0x116) != param_1[2])) ||
     (*(DFBColor *)(iVar2 + 0x117) != param_1[3])) {
    *(undefined4 *)(iVar2 + 0x114) = *(undefined4 *)param_1;
    *(uint *)(iVar2 + 0xf4) = *(uint *)(iVar2 + 0xf4) | 8;
  }
  if (*(uint *)(iVar2 + 0x118) != param_2) {
    *(uint *)(iVar2 + 0x118) = param_2;
    *(uint *)(iVar2 + 0xf4) = *(uint *)(iVar2 + 0xf4) | 8;
  }
  uVar1 = *(undefined4 *)param_1;
  *(uint *)(iVar2 + 700) = param_2;
  *(undefined4 *)(iVar2 + 0x29c) = uVar1;
  return 0;
}
