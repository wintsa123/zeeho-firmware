// 功能：将 0 写入 this 偏移 0x20 处的字段。
// 名称：Reset
// 地址：0x3df44
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::PartState::Reset() */

void __thiscall Aws::Transfer::PartState::Reset(PartState *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  return;
}
