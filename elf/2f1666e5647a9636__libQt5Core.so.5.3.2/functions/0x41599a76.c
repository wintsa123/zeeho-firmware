// 功能：QCoreApplicationPrivate：发送 ThroughApplicationEventFilters。
// 名称：sendThroughApplicationEventFilters
// 地址：0x41599a76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::sendThroughApplicationEventFilters(QObject*, QEvent*) */

int __thiscall
QCoreApplicationPrivate::sendThroughApplicationEventFilters
          (QCoreApplicationPrivate *this,QObject *param_1,QEvent *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_34 [8];
  char *local_2c;
  char *pcStack_28;
  char *local_24;

  if ((*(int *)(*(int *)(param_1 + 4) + 0x20) == *(int *)(this + 0x20)) &&
     (*(int *)(this + 0x1c) != 0)) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(*(int *)(this + 0x1c) + 0x10);
      if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) break;
      piVar2 = *(int **)(iVar1 + (*(int *)(iVar1 + 8) + iVar3) * 4 + 0x10);
      iVar1 = *piVar2;
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) &&
         (piVar2 = (int *)piVar2[1], piVar2 != (int *)0x0)) {
        if (*(int *)(piVar2[1] + 0x20) == *(int *)(this + 0x20)) {
          iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,param_1,param_2);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        else {
          local_34[0] = '\x01';
          local_34[1] = '\0';
          local_34[2] = '\0';
          local_34[3] = '\0';
          local_34[4] = -0xf;
          local_34[5] = '\x03';
          local_34[6] = '\0';
          local_34[7] = '\0';
          local_2c =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
          ;
          pcStack_28 =
          "bool QCoreApplicationPrivate::sendThroughApplicationEventFilters(QObject*, QEvent*)";
          local_24 = "default";
          QMessageLogger::warning
                    (local_34,
                     "QCoreApplication: Application event filter cannot be in a different thread.");
        }
      }
      iVar3 = iVar3 + 1;
    }
  }
  return 0;
}
