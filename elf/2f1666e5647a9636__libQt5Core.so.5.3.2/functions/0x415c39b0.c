// 功能：实现 dequeueInternalEvent：处理相关业务逻辑；调用 QStateMachinePrivate::dequeueInternalEvent、FUN_414de02c、FUN_415c82e2、FUN_415c12e4，根据条件分支处理，返回处理结果。
// 名称：dequeueInternalEvent
// 地址：0x415c39b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::dequeueInternalEvent() */

undefined4 QStateMachinePrivate::dequeueInternalEvent(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  FUN_414de02c(auStack_14,in_r0 + 0x84);
  if (*(int *)(*(int *)(in_r0 + 0x7c) + 0xc) == *(int *)(*(int *)(in_r0 + 0x7c) + 8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_415c82e2(in_r0 + 0x7c);
  }
  FUN_415c12e4(auStack_14);
  return uVar1;
}
