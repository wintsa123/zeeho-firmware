// 功能：实现 event：处理相关业务逻辑；调用 QAnimationGroup::event、QMetaObject::cast、QAbstractAnimation::group、addAnimation、takeAnimation，操作全局量 LAB_414d8298、LAB_414d82de，根据条件分支处理，包含循环遍历。
// 名称：event
// 地址：0x414d8266
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::event(QEvent*) */

void __thiscall QAnimationGroup::event(QAnimationGroup *this,QEvent *param_1)

{
  QAbstractAnimation *this_00;
  QAnimationGroup *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  if (*(short *)(param_1 + 8) == 0x44) {
    this_00 = (QAbstractAnimation *)
              QMetaObject::cast((QMetaObject *)&QAbstractAnimation::staticMetaObject,
                                *(QObject **)(param_1 + 0xc));
    if ((this_00 != (QAbstractAnimation *)0x0) &&
       (pQVar1 = (QAnimationGroup *)QAbstractAnimation::group(this_00), this != pQVar1)) {
      addAnimation((QAbstractAnimation *)this);
    }
    goto LAB_414d8298;
  }
  if (*(short *)(param_1 + 8) != 0x47) goto LAB_414d8298;
  iVar2 = *(int *)(*(int *)(this + 4) + 0x60);
  iVar3 = *(int *)(param_1 + 0xc);
  piVar4 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  piVar6 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
  piVar5 = piVar4;
  for (iVar2 = (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) * 4 >> 4; 0 < iVar2; iVar2 = iVar2 + -1
      ) {
    if (iVar3 == *piVar5) goto LAB_414d82de;
    if (iVar3 == piVar5[1]) {
      piVar5 = piVar5 + 1;
      goto LAB_414d82de;
    }
    if (iVar3 == piVar5[2]) {
      piVar5 = piVar5 + 2;
      goto LAB_414d82de;
    }
    if (iVar3 == piVar5[3]) {
      piVar5 = piVar5 + 3;
      goto LAB_414d82de;
    }
    piVar5 = piVar5 + 4;
  }
  iVar2 = (int)piVar6 - (int)piVar5;
  if (iVar2 == 8) {
LAB_414d832a:
    if (iVar3 != *piVar5) {
      piVar5 = piVar5 + 1;
LAB_414d831a:
      if (iVar3 != *piVar5) goto LAB_414d8298;
    }
  }
  else {
    if (iVar2 != 0xc) {
      if (iVar2 != 4) goto LAB_414d8298;
      goto LAB_414d831a;
    }
    if (iVar3 != *piVar5) {
      piVar5 = piVar5 + 1;
      goto LAB_414d832a;
    }
  }
LAB_414d82de:
  if (piVar5 != piVar6) {
    takeAnimation(this,(int)piVar5 - (int)piVar4 >> 2);
  }
LAB_414d8298:
  QAbstractAnimation::event((QEvent *)this);
  return;
}
