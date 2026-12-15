// 功能：QAbstractTransition：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415dc540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractTransition::qt_metacall
          (QAbstractTransition *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  Data *pDVar5;

  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 == 0) {
      triggered(this,0);
    }
LAB_415dc55e:
    return iVar2 + -1;
  }
  if (param_2 == 0xc) {
    if (iVar2 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_415dc55e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (iVar2 == 1) {
        setTargetState(this,*(QAbstractState **)*param_4);
      }
      else if (iVar2 == 2) {
        setTargetStates(this,(QList *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto LAB_415dc590;
  }
  param_4 = (undefined4 *)*param_4;
  if (iVar2 == 1) {
    uVar3 = targetState(this);
  }
  else {
    if (iVar2 == 2) {
      targetStates();
      pDVar5 = (Data *)*param_4;
      *param_4 = 1;
      if (*(int *)pDVar5 != 0) {
        if (*(int *)pDVar5 == -1) goto LAB_415dc590;
        do {
          ExclusiveAccess(pDVar5);
          iVar4 = *(int *)pDVar5;
          bVar1 = (bool)hasExclusiveAccess(pDVar5);
        } while (!bVar1);
        *(int *)pDVar5 = iVar4 + -1;
        if (iVar4 + -1 != 0) goto LAB_415dc590;
      }
      QListData::dispose(pDVar5);
      goto LAB_415dc590;
    }
    if (iVar2 != 0) goto LAB_415dc590;
    uVar3 = sourceState();
  }
  *param_4 = uVar3;
LAB_415dc590:
  return iVar2 + -3;
}
