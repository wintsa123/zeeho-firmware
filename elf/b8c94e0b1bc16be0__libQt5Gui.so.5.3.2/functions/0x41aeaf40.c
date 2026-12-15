// 功能：QInputMethod：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41aeaf40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QInputMethod::qt_metacall(QInputMethod *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QLocale QVar1;
  int iVar2;
  undefined4 uVar3;
  QLocale *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 uVar4;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 uVar5;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar6;
  undefined4 extraout_s3_00;
  QInputMethod *pQVar7;
  int iStack_1c;
  undefined4 uStack_18;

  pQVar7 = this;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0xc) {
      FUN_41aeacc2(this,0,iVar2,param_4,pQVar7);
    }
LAB_41aeaf62:
    return iVar2 + -0xc;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0xc) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41aeaf62;
  }
  if (param_2 != 1) {
    if ((((param_2 != 2) && (param_2 != 3)) && (param_2 != 4)) &&
       (((param_2 != 5 && (param_2 != 6)) && ((param_2 != 7 && (param_2 != 8)))))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41aeaf86_default;
  }
  this_00 = (QLocale *)*param_4;
  switch(iVar2) {
  case 0:
    cursorRectangle(this);
    uVar3 = extraout_s0;
    uVar4 = extraout_s1;
    uVar5 = extraout_s2;
    uVar6 = extraout_s3;
    goto LAB_41aeaf96;
  case 1:
    keyboardRectangle(this);
    uVar3 = extraout_s0_00;
    uVar4 = extraout_s1_00;
    uVar5 = extraout_s2_00;
    uVar6 = extraout_s3_00;
LAB_41aeaf96:
    *(undefined4 *)this_00 = uVar3;
    *(undefined4 *)(this_00 + 4) = uVar4;
    *(undefined4 *)(this_00 + 8) = uVar5;
    *(undefined4 *)(this_00 + 0xc) = uVar6;
    break;
  case 2:
    QVar1 = (QLocale)isVisible(this);
    goto LAB_41aeafb8;
  case 3:
    QVar1 = (QLocale)isAnimating(this);
LAB_41aeafb8:
    *this_00 = QVar1;
    break;
  case 4:
    locale();
    QLocale::operator=(this_00,(QLocale *)&iStack_1c);
    QLocale::~QLocale((QLocale *)&iStack_1c);
    break;
  case 5:
    uVar3 = inputDirection(this);
    *(undefined4 *)this_00 = uVar3;
  }
switchD_41aeaf86_default:
  return iVar2 + -6;
}
