// 功能：QSurfaceFormat：设置 Stereo。
// 名称：setStereo
// 地址：0x41ade642
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setStereo(bool) */

void __thiscall QSurfaceFormat::setStereo(QSurfaceFormat *this,bool param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(*(int *)this + 4);
  if (param_1) {
    uVar2 = uVar1 | 1;
  }
  else {
    uVar2 = uVar1 & 0xfffffffe;
  }
  if (uVar1 != uVar2) {
    detach(this);
    *(uint *)(*(int *)this + 4) = uVar2;
  }
  return;
}
