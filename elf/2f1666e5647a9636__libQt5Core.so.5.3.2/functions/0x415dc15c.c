// 功能：QState：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415dc15c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QState::qt_metacall(QState *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QAbstractState::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 2) {
      FUN_415dc0b4(this,0,iVar1,param_4,puVar3);
    }
LAB_415dc17e:
    return iVar1 + -2;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_415dc17e;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 1) {
      uVar2 = errorState(this);
    }
    else if (iVar1 == 2) {
      uVar2 = childMode(this);
    }
    else {
      if (iVar1 != 0) goto LAB_415dc1d8;
      uVar2 = initialState(this);
    }
  }
  else {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      if (iVar1 == 1) {
        setErrorState(this,(QAbstractState *)*param_4);
      }
      else if (iVar1 == 2) {
        setChildMode(this,*param_4);
      }
      else if (iVar1 == 0) {
        setInitialState(this,(QAbstractState *)*param_4);
      }
      goto LAB_415dc1d8;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_415dc1d8;
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (2 < iVar1) goto LAB_415dc1d8;
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 2) {
      *param_4 = 0xffffffff;
      goto LAB_415dc1d8;
    }
    uVar2 = FUN_415dc250();
  }
  *param_4 = uVar2;
LAB_415dc1d8:
  return iVar1 + -3;
}
