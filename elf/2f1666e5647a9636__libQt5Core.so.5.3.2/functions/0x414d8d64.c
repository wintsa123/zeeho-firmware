// 功能：QSequentialAnimationGroup：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x414d8d64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QSequentialAnimationGroup::qt_metacall
          (QSequentialAnimationGroup *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QAnimationGroup::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar1 < 2) {
      FUN_414d8ba0(this,param_2,iVar1,param_4,puVar3);
    }
    return iVar1 + -2;
  }
  if (param_2 == 1) {
    if (iVar1 != 0) goto LAB_414d8da6;
    param_4 = (undefined4 *)*param_4;
    uVar2 = currentAnimation(this);
  }
  else {
    if ((((param_2 == 2) || (param_2 == 3)) || (param_2 == 4)) ||
       (((param_2 == 5 || (param_2 == 6)) || ((param_2 == 7 || (param_2 == 8))))))
    goto LAB_414d8da6;
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 != 0) goto LAB_414d8da6;
    param_4 = (undefined4 *)*param_4;
    uVar2 = FUN_414d8e78();
  }
  *param_4 = uVar2;
LAB_414d8da6:
  return iVar1 + -1;
}
