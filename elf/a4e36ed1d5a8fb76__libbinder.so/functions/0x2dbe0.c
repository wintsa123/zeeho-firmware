// 功能：IPCThreadState：读取 AndExecuteCommand。
// 名称：getAndExecuteCommand
// 地址：0x2dbe0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::getAndExecuteCommand() */

int __thiscall android::IPCThreadState::getAndExecuteCommand(IPCThreadState *this)

{
  int iVar1;
  uint uVar2;

  iVar1 = talkWithDriver(this,true);
  if ((-1 < iVar1) && (uVar2 = Parcel::dataAvail((Parcel *)(this + 0x30)), 3 < uVar2)) {
    iVar1 = Parcel::readInt32();
    iVar1 = executeCommand(this,iVar1);
    set_sched_policy(*(undefined4 *)(this + 4),1);
  }
  return iVar1;
}
