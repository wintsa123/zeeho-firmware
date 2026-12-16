// 功能：实现 killTimer：处理相关业务逻辑；调用 QObject::killTimer、FUN_415aec98、QAbstractEventDispatcherPrivate::releaseTimerId、QMetaObject::className、objectName，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415ad2cc，根据条件分支处理。
// 名称：killTimer
// 地址：0x415ad290
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::killTimer(int) */

void __thiscall QObject::killTimer(QObject *this,int param_1)

{
  QMetaObject *this_00;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_34;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 != 0) {
    iVar6 = *(int *)(this + 4);
    if (*(int *)(iVar6 + 0x1c) != 0) {
      iVar5 = *(int *)(*(int *)(iVar6 + 0x1c) + 0xc);
      if (0 < *(int *)(iVar5 + 4)) {
        piVar3 = (int *)(iVar5 + *(int *)(iVar5 + 0xc));
        piVar2 = piVar3;
        do {
          piVar4 = piVar2;
          if (piVar4 == (int *)(iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) * 4))
          goto LAB_415ad2cc;
          piVar2 = piVar4 + 1;
        } while (*piVar4 != param_1);
        iVar5 = (int)piVar4 - (int)piVar3;
        if (iVar5 != -4) {
          piVar2 = *(int **)(*(int *)(iVar6 + 0x20) + 0x28);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x44))(piVar2,param_1);
          }
          piVar2 = (int *)(*(int *)(iVar6 + 0x1c) + 0xc);
          iVar6 = *piVar2;
          FUN_415aec98(piVar2,iVar6 + iVar5 + *(int *)(iVar6 + 0xc),
                       *(int *)(iVar6 + 0xc) + 4 + iVar5 + iVar6);
          QAbstractEventDispatcherPrivate::releaseTimerId(param_1);
          return;
        }
      }
    }
LAB_415ad2cc:
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'g';
    local_2c[5] = '\x06';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 = "void QObject::killTimer(int)";
    local_1c = "default";
    this_00 = (QMetaObject *)(*(code *)**(undefined4 **)this)(this);
    uVar1 = QMetaObject::className(this_00);
    objectName();
    QString::toLocal8Bit_helper
              ((QString *)&local_30,(QChar *)(*(int *)(local_34 + 0xc) + local_34),
               *(int *)(local_34 + 4));
    QMessageLogger::warning
              (local_2c,
               "QObject::killTimer(): Error: timer id %d is not valid for object %p (%s, %s), timer has not been killed"
               ,param_1,this,uVar1,local_30 + *(int *)(local_30 + 0xc));
    FUN_414d7bbc((QString *)&local_30);
    FUN_414d7bdc(&local_34);
  }
  return;
}
