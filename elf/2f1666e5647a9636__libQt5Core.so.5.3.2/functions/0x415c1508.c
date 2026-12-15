// 功能：QStateMachinePrivate：判断是否为 ExternalEventQueueEmpty。
// 名称：isExternalEventQueueEmpty
// 地址：0x415c1508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isExternalEventQueueEmpty() */

bool QStateMachinePrivate::isExternalEventQueueEmpty(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];

  FUN_414de02c(auStack_14,in_r0 + 0x88);
  iVar1 = *(int *)(*(int *)(in_r0 + 0x80) + 8);
  iVar2 = *(int *)(*(int *)(in_r0 + 0x80) + 0xc);
  FUN_415c12e4(auStack_14);
  return iVar2 == iVar1;
}
