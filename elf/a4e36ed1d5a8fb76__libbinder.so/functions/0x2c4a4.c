// 功能：实现 lookupHandleLocked：查询、读取或获取所需数据；调用 android::ProcessState::lookupHandleLocked、android::VectorImpl::insertAt、android::VectorImpl::editItemLocation，根据条件分支处理，返回处理结果。
// 名称：lookupHandleLocked
// 地址：0x2c4a4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::lookupHandleLocked(int) */

undefined4 __thiscall android::ProcessState::lookupHandleLocked(ProcessState *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ProcessState *local_18;
  int iStack_14;

  local_18 = this;
  iStack_14 = param_1;
  if (*(uint *)(this + 0x2c) <= (uint)param_1) {
    local_18 = (ProcessState *)0x0;
    iStack_14 = 0;
    iVar1 = android::VectorImpl::insertAt(this + 0x24,(uint)&local_18,*(uint *)(this + 0x2c));
    if (iVar1 < 0) {
      return 0;
    }
  }
  uVar2 = android::VectorImpl::editItemLocation((uint)(this + 0x24));
  return uVar2;
}
