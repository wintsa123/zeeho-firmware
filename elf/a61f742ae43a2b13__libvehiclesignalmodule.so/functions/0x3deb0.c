// 功能：构造 PartState 对象。
// 名称：PartState
// 地址：0x3deb0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::PartState::PartState() */

PartState * __thiscall Aws::Transfer::PartState::PartState(PartState *this)

{
  *(undefined4 *)this = 0;
  FUN_0003de68(this + 4,"");
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x48] = (PartState)0x0;
  *(PartState **)(this + 0x4c) = this + 0x54;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x54] = (PartState)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  return this;
}
