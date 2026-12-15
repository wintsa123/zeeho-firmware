// 功能：构造 PartState 对象。
// 名称：PartState
// 地址：0x3def4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::PartState::PartState(int, unsigned long long, unsigned long long, bool) */

PartState * __thiscall
Aws::Transfer::PartState::PartState
          (PartState *this,int param_1,ulonglong param_2,ulonglong param_3,bool param_4)

{
  *(int *)this = param_1;
  FUN_0003de68(this + 4,"");
  *(ulonglong *)(this + 0x28) = param_2;
  *(ulonglong *)(this + 0x30) = param_3;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x48] = (PartState)param_4;
  *(undefined8 *)(this + 0x38) = 0;
  *(PartState **)(this + 0x4c) = this + 0x54;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (PartState)0x0;
  return this;
}
