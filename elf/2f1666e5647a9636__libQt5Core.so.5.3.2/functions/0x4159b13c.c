// 功能：实现 postEvent：设置、写入或发送数据；调用 QCoreApplication::postEvent、QMessageLogger::warning、QMutex::lock、FUN_414e1770、FUN_4159c0a0，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：postEvent
// 地址：0x4159b13c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::postEvent(QObject*, QEvent*, int) */

void QCoreApplication::postEvent(QObject *param_1,QEvent *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_3c;
  QEvent *local_38;
  QObject *local_34;
  QEvent *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1 == (QObject *)0x0) {
    local_34 = (QObject *)0x1;
    local_30 = (QEvent *)0x4fe;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
    ;
    local_28 = "static void QCoreApplication::postEvent(QObject*, QEvent*, int)";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,"QCoreApplication::postEvent: Unexpected null receiver");
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    while (iVar1 = *(int *)(iVar2 + 0x20), iVar1 != 0) {
      QMutex::lock();
      local_3c = iVar1 + 0x1c;
      if (*(int *)(iVar2 + 0x20) == iVar1) {
        if (((*(int *)(*(int *)(param_1 + 4) + 0x14) == 0) || (self == (int *)0x0)) ||
           (iVar2 = (**(code **)(*self + 0x34))(self,param_2,param_1,iVar1 + 0xc), iVar2 == 0)) {
          if (*(short *)(param_2 + 8) == 0x34) {
            iVar2 = FUN_414e1770(1);
            if (iVar1 == iVar2) {
              *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 4);
            }
          }
          local_38 = param_2;
          local_34 = param_1;
          local_30 = param_2;
          local_2c = (char *)param_3;
          FUN_4159c0a0(iVar1 + 0xc,&local_34);
          iVar2 = *(int *)(param_1 + 4);
          local_38 = (QEvent *)0x0;
          param_2[10] = (QEvent)((byte)param_2[10] | 1);
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
          *(undefined1 *)(iVar1 + 0x3d) = 0;
          FUN_4159969e(&local_3c);
          DataMemoryBarrier(0x1f);
          if (*(int **)(iVar1 + 0x28) != (int *)0x0) {
            (**(code **)(**(int **)(iVar1 + 0x28) + 0x54))();
          }
          FUN_4159bb74(&local_38);
        }
        FUN_4159969e(&local_3c);
        return;
      }
      QMutex::unlock();
    }
  }
  if (param_2 != (QEvent *)0x0) {
    (**(code **)(*(int *)param_2 + 4))(param_2);
  }
  return;
}
