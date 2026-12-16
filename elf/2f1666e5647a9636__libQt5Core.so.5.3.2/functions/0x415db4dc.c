// 功能：QLibrary：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415db4dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QLibrary::qt_metacall(QLibrary *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QArrayData *pQVar5;

  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar2 == 0) {
      fileName();
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = 1;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) goto LAB_415db4f8;
        do {
          ExclusiveAccess(pQVar5);
          iVar4 = *(int *)pQVar5;
          bVar1 = (bool)hasExclusiveAccess(pQVar5);
        } while (!bVar1);
        *(int *)pQVar5 = iVar4 + -1;
        if (iVar4 + -1 != 0) goto LAB_415db4f8;
      }
      QArrayData::deallocate(pQVar5,2,4);
    }
    else if (iVar2 == 1) {
      uVar3 = loadHints(this);
      *param_4 = uVar3;
    }
  }
  else if (param_2 == 2) {
    if (iVar2 == 0) {
      setFileName(this,(QString *)*param_4);
    }
    else if (iVar2 == 1) {
      setLoadHints(this,*(undefined4 *)*param_4);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar2;
    }
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_415db4f8:
  return iVar2 + -2;
}
