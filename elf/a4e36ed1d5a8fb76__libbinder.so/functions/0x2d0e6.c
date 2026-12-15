// 功能：IPCThreadState：清除 CallingIdentity。
// 名称：clearCallingIdentity
// 地址：0x2d0e6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::clearCallingIdentity() */

undefined8 __thiscall android::IPCThreadState::clearCallingIdentity(IPCThreadState *this)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(this + 0x94);
  uVar2 = *(uint *)(this + 0x98);
  clearCaller(this);
  return CONCAT44(uVar2 | iVar1 >> 0x1f,iVar1);
}
