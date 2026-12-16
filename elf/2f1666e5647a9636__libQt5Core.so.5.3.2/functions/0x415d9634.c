// 功能：QThreadPool：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415d9634
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QThreadPool::qt_metacall(QThreadPool *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 1) {
      uVar2 = maxThreadCount(this);
    }
    else if (iVar1 == 2) {
      uVar2 = activeThreadCount();
    }
    else {
      if (iVar1 != 0) goto LAB_415d965c;
      uVar2 = expiryTimeout(this);
    }
    *param_4 = uVar2;
  }
  else if (param_2 == 2) {
    if (iVar1 == 0) {
      setExpiryTimeout(this,*(int *)*param_4);
    }
    else if (iVar1 == 1) {
      setMaxThreadCount((int)this);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_415d965c:
  return iVar1 + -3;
}
