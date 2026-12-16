// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QEventLoop::exec、LoopReference::~LoopReference、QMessageLogger::warning、QApplication::notify、QMutex::lock，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41599274
// 地址：0x41599274
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41599274(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((char)param_1[2] != '\0') {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x40;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventloop.cpp"
    ;
    local_18 = "QEventLoop::exec(QEventLoop::ProcessEventsFlags)::LoopReference::~LoopReference()";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,
               "Qt has caught an exception thrown from an event handler. Throwing\nexceptions from an event handler is not supported in Qt. You must\nreimplement QApplication::notify() and catch all exceptions there.\n"
              );
  }
  puVar5 = (uint *)param_1[1];
  if ((*puVar5 != 0) && (-1 < (int)(*puVar5 << 0x1f))) {
    QMutex::lock();
    *puVar5 = *puVar5 | 1;
  }
  iVar6 = *(int *)(*param_1 + 0x20);
  puVar5 = *(uint **)(iVar6 + 8);
  if (1 < *puVar5) {
    if ((puVar5[2] & 0x7fffffff) == 0) {
      uVar1 = QArrayData::allocate(4,4,0,2);
      *(undefined4 *)(iVar6 + 8) = uVar1;
    }
    else {
      FUN_415994e8(iVar6 + 8,puVar5[1],puVar5[2] & 0x7fffffff,0);
    }
  }
  iVar2 = *(int *)(iVar6 + 8);
  uVar1 = 0;
  uVar3 = *(int *)(iVar2 + 4) - 1;
  uVar4 = *(uint *)(iVar2 + 8) & 0x7fffffff;
  if ((int)uVar4 < (int)uVar3) {
    uVar1 = 8;
    uVar4 = uVar3;
  }
  else if ((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar3 < (int)uVar4 >> 1)) {
    uVar1 = 8;
    uVar4 = uVar3;
  }
  FUN_415994e8(iVar6 + 8,uVar3,uVar4,uVar1);
  iVar6 = *param_1;
  *(undefined1 *)(iVar6 + 0x4c) = 0;
  iVar6 = *(int *)(iVar6 + 0x20);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
  return param_1;
}
