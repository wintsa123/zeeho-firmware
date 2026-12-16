// 功能：SpRollingText：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fef06c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpRollingText::qt_metacall(SpRollingText *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  SpRollingText *pSVar7;
  uint *local_1c;
  undefined4 uStack_18;

  pSVar7 = this;
  local_1c = (uint *)param_2;
  uStack_18 = param_3;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 3) {
      FUN_41feeff0(this,0,iVar2,param_4);
    }
LAB_41fef08e:
    return iVar2 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fef08e;
  }
  if (param_2 == 1) {
    piVar6 = (int *)*param_4;
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        iVar3 = fontSize(this);
        *piVar6 = iVar3;
      }
      goto LAB_41fef0b4;
    }
    text();
    puVar5 = (uint *)*piVar6;
    *piVar6 = (int)local_1c;
    local_1c = puVar5;
  }
  else {
    if (param_2 != 2) {
      if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
         (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
        if (param_2 != 0xb) {
          return iVar2;
        }
        if (iVar2 < 2) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
      goto LAB_41fef0b4;
    }
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        setFontSize(this,*(int *)*param_4);
      }
      goto LAB_41fef0b4;
    }
    local_1c = *(uint **)*param_4;
    uVar4 = *local_1c + 1;
    if (1 < uVar4) {
      do {
        ExclusiveAccess(local_1c);
        uVar4 = *local_1c + 1;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = uVar4;
    }
    setText(this,(QString *)&local_1c,uVar4,local_1c,pSVar7);
  }
  QString::~QString((QString *)&local_1c);
LAB_41fef0b4:
  return iVar2 + -2;
}
