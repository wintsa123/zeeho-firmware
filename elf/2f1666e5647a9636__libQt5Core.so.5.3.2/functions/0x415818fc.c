// 功能：QAbstractProxyModel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415818fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractProxyModel::qt_metacall
          (QAbstractProxyModel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QAbstractItemModel::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      FUN_41581554(this,0,iVar1,param_4);
    }
LAB_4158191e:
    return iVar1 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4158191e;
  }
  if (param_2 == 1) {
    if (iVar1 != 0) goto LAB_4158195c;
    param_4 = (undefined4 *)*param_4;
    uVar2 = sourceModel(this);
  }
  else {
    if (param_2 == 2) {
      if (iVar1 == 0) {
        (**(code **)(*(int *)this + 0xb8))
                  (this,*(undefined4 *)*param_4,(undefined4 *)*param_4,
                   *(code **)(*(int *)this + 0xb8),puVar3);
      }
      goto LAB_4158195c;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_4158195c;
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 != 0) goto LAB_4158195c;
    param_4 = (undefined4 *)*param_4;
    uVar2 = FUN_41581a5c();
  }
  *param_4 = uVar2;
LAB_4158195c:
  return iVar1 + -1;
}
