// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::WorkQueue::start、operator_new__、Thread::start，操作全局量 PTR__WorkQueueThread_0002eed4，根据条件分支处理，包含循环遍历。
// 名称：start
// 地址：0x1c8f4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::start() */

uint __thiscall HierarchicalStateMachine::WorkQueue::start(WorkQueue *this)

{
  uint uVar1;
  undefined4 *puVar2;
  Thread *this_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(this + 4);
  uVar4 = *(uint *)(iVar6 + 0x54);
  if (uVar4 < 0x8000000) {
    uVar1 = uVar4 * 0x10 + 8;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 0x10;
  puVar2[1] = uVar4;
  puVar3 = puVar2 + 2;
  while( true ) {
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) break;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 0;
    *puVar3 = &PTR__WorkQueueThread_0002eed4;
    puVar3 = puVar3 + 4;
  }
  uVar4 = 1;
  *(undefined4 **)(iVar6 + 0x50) = puVar2 + 2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar6 + 0x54); iVar5 = iVar5 + 1) {
    this_00 = (Thread *)(*(int *)(iVar6 + 0x50) + iVar5 * 0x10);
    *(int *)(this_00 + 0xc) = iVar6;
    uVar1 = Thread::start(this_00);
    uVar4 = uVar4 & uVar1;
  }
  return uVar4;
}
