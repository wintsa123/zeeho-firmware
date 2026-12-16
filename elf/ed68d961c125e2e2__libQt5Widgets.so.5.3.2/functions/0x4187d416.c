// 功能：实现 reparentChildWidgets：处理相关业务逻辑；调用 QLayoutPrivate::reparentChildWidgets、QWidget::setParent、FUN_418739be、QMetaObject::invokeMethod，使用字符串 "_q_showIfNotHidden"，并访问全局量 LAB_4187d4c6，根据条件分支处理。
// 名称：reparentChildWidgets
// 地址：0x4187d416
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPrivate::reparentChildWidgets(QWidget*) */

void __thiscall QLayoutPrivate::reparentChildWidgets(QLayoutPrivate *this,QWidget *param_1)

{
  undefined4 *puVar1;
  QWidget *pQVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  QWidget *pQVar8;
  undefined4 local_94 [3];
  int local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  piVar7 = *(int **)(this + 4);
  local_88 = (**(code **)(*piVar7 + 0x58))(piVar7);
  pQVar2 = *(QWidget **)(this + 0x6c);
  if ((pQVar2 != (QWidget *)0x0) && (*(QWidget **)(*(int *)(pQVar2 + 4) + 8) != param_1)) {
    QWidget::setParent(pQVar2,param_1);
  }
  if (param_1 == (QWidget *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_418739be(param_1,0xf);
  }
  iVar6 = 0;
  local_84 = local_94;
  do {
    if (local_88 <= iVar6) {
      return;
    }
    piVar4 = (int *)(**(code **)(*piVar7 + 0x4c))(piVar7,iVar6);
    pQVar2 = (QWidget *)(**(code **)(*piVar4 + 0x34))();
    if (pQVar2 == (QWidget *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x38))(piVar4);
      if (iVar5 != 0) {
        reparentChildWidgets(*(QLayoutPrivate **)(iVar5 + 4),param_1);
      }
    }
    else {
      pQVar8 = *(QWidget **)(*(int *)(pQVar2 + 4) + 8);
      if ((iVar3 == 0) ||
         ((iVar5 = FUN_418739be(pQVar2,0x10), iVar5 != 0 &&
          (iVar5 = FUN_418739be(pQVar2,0x45), iVar5 != 0)))) {
        if (param_1 != pQVar8) {
          iVar5 = 0;
          goto LAB_4187d4c6;
        }
      }
      else {
        if (param_1 != pQVar8) {
          iVar5 = iVar3;
LAB_4187d4c6:
          QWidget::setParent(pQVar2,param_1);
          if (iVar5 == 0) goto LAB_4187d572;
        }
        puVar1 = local_84;
        local_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        uStack_3c = 0;
        local_80 = 0;
        uStack_7c = 0;
        local_78 = 0;
        uStack_74 = 0;
        local_70 = 0;
        uStack_6c = 0;
        local_68 = 0;
        uStack_64 = 0;
        local_60 = 0;
        uStack_5c = 0;
        local_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        local_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        uStack_2c = 0;
        *local_84 = 0;
        puVar1[1] = 0;
        QMetaObject::invokeMethod
                  (pQVar2,"_q_showIfNotHidden",2,0,0,local_80,uStack_7c,local_78,uStack_74,local_70,
                   uStack_6c,local_68,uStack_64,local_60,uStack_5c,local_58,uStack_54,local_50,
                   uStack_4c,local_48,uStack_44,local_40,uStack_3c);
      }
    }
LAB_4187d572:
    iVar6 = iVar6 + 1;
  } while( true );
}
