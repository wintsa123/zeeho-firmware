// 功能：功能未能确认；可见对 operator_new__、Thread::setPriority 的调用。
// 名称：start
// 地址：0x41f97cb4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueue::start() */

uint __thiscall spappframework::WorkQueue::start(WorkQueue *this)

{
  uint uVar1;
  undefined4 *puVar2;
  Thread *this_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(this + 0x48);
  if (uVar4 < 0x6666667) {
    uVar1 = uVar4 * 0x14 + 8;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 0x14;
  puVar2[1] = uVar4;
  puVar3 = puVar2 + 2;
  while( true ) {
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) break;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 0xffffffff;
    puVar3[4] = 0;
    *puVar3 = &PTR__WorkQueueThread_41fbcfd4;
    puVar3 = puVar3 + 5;
  }
  uVar4 = 1;
  *(undefined4 **)(this + 0x44) = puVar2 + 2;
  for (iVar5 = 0; iVar5 < *(int *)(this + 0x48); iVar5 = iVar5 + 1) {
    Thread::setPriority(*(int *)(this + 0x44) + iVar5 * 0x14);
    this_00 = (Thread *)(*(int *)(this + 0x44) + iVar5 * 0x14);
    *(WorkQueue **)(this_00 + 0x10) = this;
    uVar1 = Thread::start(this_00);
    uVar4 = uVar4 & uVar1;
  }
  return uVar4;
}
