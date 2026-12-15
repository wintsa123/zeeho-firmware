// 功能：实现 processThreadWakeUp：解析输入并执行相应处理流程；调用 QEventDispatcherUNIXPrivate::processThreadWakeUp、eventfd_read、read、DataMemoryBarrier、ExclusiveAccess，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：processThreadWakeUp
// 地址：0x415b89c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIXPrivate::processThreadWakeUp(int) */

undefined4 __thiscall
QEventDispatcherUNIXPrivate::processThreadWakeUp(QEventDispatcherUNIXPrivate *this,int param_1)

{
  bool bVar1;
  uint __fd;
  ssize_t sVar2;
  uint uVar3;
  QEventDispatcherUNIXPrivate *pQVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 local_28;
  char *local_20;
  char *local_1c;
  char *local_18;

  if (param_1 < 1) {
    uVar6 = 0;
  }
  else {
    __fd = *(uint *)(this + 0x48);
    uVar3 = __fd & 0x1f;
    uVar5 = __fd;
    if ((int)__fd < 0) {
      uVar5 = __fd + 0x1f;
    }
    if (-1 < (int)-__fd) {
      uVar3 = -(-__fd & 0x1f);
    }
    uVar6 = 0;
    if ((1 << (uVar3 & 0xff) & *(uint *)(this + (((int)uVar5 >> 5) + 0x3a) * 4)) != 0) {
      if (*(int *)(this + 0x4c) == -1) {
        eventfd_read(__fd,&local_28);
      }
      else {
        do {
          sVar2 = read(*(int *)(this + 0x48),&local_28,0x10);
        } while (0 < sVar2);
      }
      pQVar4 = this + 0x740;
      DataMemoryBarrier(0x1f);
      uVar6 = 1;
      do {
        ExclusiveAccess(pQVar4);
        uVar3 = *(uint *)pQVar4 ^ 1;
        bVar7 = uVar3 == 0;
        if (bVar7) {
          bVar1 = (bool)hasExclusiveAccess(pQVar4);
          uVar3 = 1;
          if (bVar1) {
            uVar3 = 0;
            *(undefined4 *)pQVar4 = 0;
          }
        }
      } while (bVar7 && uVar3 == 1);
      if (uVar3 != 0) {
        local_28._4_4_ = 0x132;
        local_20 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventdispatcher_unix.cpp"
        ;
        local_28._0_4_ = 1;
        local_1c = "virtual int QEventDispatcherUNIXPrivate::processThreadWakeUp(int)";
        local_18 = "default";
        QMessageLogger::warning
                  ((char *)&local_28,
                   "QEventDispatcherUNIX: internal error, wakeUps.testAndSetRelease(1, 0) failed!");
      }
    }
  }
  return uVar6;
}
