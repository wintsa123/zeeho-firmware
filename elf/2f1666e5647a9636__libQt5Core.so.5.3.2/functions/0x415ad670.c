// 功能：QObjectPrivate：设置 Parent_helper。
// 名称：setParent_helper
// 地址：0x415ad670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::setParent_helper(QObject*) */

void __thiscall QObjectPrivate::setParent_helper(QObjectPrivate *this,QObject *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  QObject *pQVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QListData *this_00;
  int iVar9;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pQVar5 = *(QObject **)(this + 8);
  local_40 = *(int *)(this + 4);
  if (pQVar5 == param_1) {
    return;
  }
  if (pQVar5 == (QObject *)0x0) goto LAB_415ad6fa;
  iVar8 = *(int *)(pQVar5 + 4);
  bVar1 = *(byte *)(iVar8 + 0x10);
  if ((((bVar1 & 8) != 0) && ((int)((uint)(byte)this[0x10] << 0x1d) < 0)) &&
     (*(int *)(iVar8 + 0x38) == local_40)) goto LAB_415ad6fa;
  iVar6 = *(int *)(iVar8 + 0xc);
  this_00 = (QListData *)(iVar8 + 0xc);
  iVar3 = *(int *)(iVar6 + 8);
  iVar9 = *(int *)(iVar6 + 0xc) - iVar3;
  if (iVar9 < 1) {
LAB_415ad7dc:
    if ((bVar1 & 8) == 0) {
LAB_415ad750:
      if (((int)((uint)(byte)this[0x10] << 0x1b) < 0) &&
         ((int)((uint)*(byte *)(iVar8 + 0x10) << 0x1a) < 0)) {
        QChildEvent::QChildEvent((QChildEvent *)&local_3c,0x47,local_40);
        QCoreApplication::sendEvent(*(QObject **)(this + 8),(QEvent *)&local_3c);
        QChildEvent::~QChildEvent((QChildEvent *)&local_3c);
      }
      goto LAB_415ad6fa;
    }
    iVar3 = -1;
  }
  else {
    iVar7 = iVar6 + 0x10;
    piVar2 = (int *)(iVar7 + iVar3 * 4);
    do {
      piVar4 = piVar2;
      if ((int *)(iVar7 + *(int *)(iVar6 + 0xc) * 4) == piVar4) goto LAB_415ad7dc;
      piVar2 = piVar4 + 1;
    } while (local_40 != *piVar4);
    iVar6 = (int)piVar4 - (iVar7 + iVar3 * 4);
    iVar3 = iVar6 >> 2;
    if ((bVar1 & 8) == 0) {
      if ((-1 < iVar6) && (iVar3 < iVar9)) {
        FUN_415aeaf2(this_00);
        QListData::remove(this_00,iVar3);
      }
      goto LAB_415ad750;
    }
  }
  FUN_415aeaf2(this_00);
  *(undefined4 *)(*(int *)(iVar8 + 0xc) + (iVar3 + *(int *)(*(int *)(iVar8 + 0xc) + 8)) * 4 + 0x10)
       = 0;
LAB_415ad6fa:
  *(QObject **)(this + 8) = param_1;
  if (param_1 != (QObject *)0x0) {
    if (*(int *)(this + 0x20) != *(int *)(*(int *)(param_1 + 4) + 0x20)) {
      local_3c = 1;
      uStack_38 = 0x7b3;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_30 = "void QObjectPrivate::setParent_helper(QObject*)";
      local_2c = "default";
      QMessageLogger::warning
                ((char *)&local_3c,
                 "QObject::setParent: Cannot set parent, new parent is in a different thread");
      *(undefined4 *)(this + 8) = 0;
      return;
    }
    FUN_415ae94a(*(int *)(param_1 + 4) + 0xc,&local_40);
    if ((((int)((uint)(byte)this[0x10] << 0x1b) < 0) &&
        ((int)((uint)*(byte *)(*(int *)(*(int *)(this + 8) + 4) + 0x10) << 0x1a) < 0)) &&
       (-1 < (int)((uint)(byte)this[0x10] << 0x1f))) {
      QChildEvent::QChildEvent((QChildEvent *)&local_3c,0x44,local_40);
      QCoreApplication::sendEvent(*(QObject **)(this + 8),(QEvent *)&local_3c);
      QChildEvent::~QChildEvent((QChildEvent *)&local_3c);
    }
  }
  if (((((byte)this[0x10] & 0xc) == 0) && (*(int *)(this + 0x38) != 0)) &&
     (QAbstractDeclarativeData::parentChanged != (code *)0x0)) {
    (*QAbstractDeclarativeData::parentChanged)(*(int *)(this + 0x38),local_40,param_1);
  }
  return;
}
