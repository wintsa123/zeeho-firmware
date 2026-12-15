// 功能：QFutureInterfaceBase：判断是否为 ProgressUpdateNeeded。
// 名称：isProgressUpdateNeeded
// 地址：0x414dd368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::isProgressUpdateNeeded() const */

undefined4 QFutureInterfaceBase::isProgressUpdateNeeded(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_14 [8];

  FUN_414de02c(auStack_14,*(int *)(in_r0 + 4) + 8);
  iVar1 = QElapsedTimer::isValid((QElapsedTimer *)(*(int *)(in_r0 + 4) + 0x28));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar3 = QElapsedTimer::elapsed((QElapsedTimer *)(*(int *)(in_r0 + 4) + 0x28));
    if ((int)((ulonglong)uVar3 >> 0x20) < (int)(uint)((uint)uVar3 < 0x29)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_414dd1d8(auStack_14);
  return uVar2;
}
