// 功能：实现 actionEvent：处理相关业务逻辑；调用 QToolBar::actionEvent、QMetaObject::cast、FUN_41901b2e、QObject::setParent、FUN_41902d42，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：actionEvent
// 地址：0x41900226
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::actionEvent(QActionEvent*) */

void __thiscall QToolBar::actionEvent(QToolBar *this,QActionEvent *param_1)

{
  short sVar1;
  QObject *pQVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar9;

  uVar9 = *(undefined4 *)(param_1 + 0xc);
  iVar8 = *(int *)(this + 4);
  pQVar2 = (QObject *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 != 0x72) {
    if (sVar1 == 0x73) {
      iVar4 = FUN_41901b2e(*(undefined4 *)(iVar8 + 0x11c),uVar9);
      if ((iVar4 != -1) &&
         (piVar5 = (int *)(**(code **)(**(int **)(iVar8 + 0x11c) + 0x50))
                                    (*(int **)(iVar8 + 0x11c),iVar4), piVar5 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x419002c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar5 + 4))();
        return;
      }
    }
    else if (sVar1 == 0x71) {
                    /* WARNING: Could not recover jumptable at 0x4190025e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(iVar8 + 0x11c) + 0x30))();
      return;
    }
    return;
  }
  if ((pQVar2 != (QObject *)0x0) &&
     ((int)((uint)*(byte *)(*(int *)(pQVar2 + 4) + 0xa0) << 0x1e) < 0)) {
    QObject::setParent(pQVar2);
  }
  uVar3 = (**(code **)(**(int **)(iVar8 + 0x11c) + 0x58))();
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar3 = FUN_41901b2e(*(undefined4 *)(iVar8 + 0x11c));
  }
  piVar5 = *(int **)(iVar8 + 0x11c);
  piVar7 = piVar5 + 5;
  uVar6 = FUN_41902d42(piVar7);
  iVar8 = FUN_419018b4(piVar5,uVar9);
  if (iVar8 == 0) {
    return;
  }
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if ((int)uVar6 <= (int)uVar3) {
    uVar3 = uVar6;
  }
  if (*(uint *)piVar5[5] < 2) {
    piVar7 = (int *)QListData::insert((int)piVar7);
    *piVar7 = iVar8;
  }
  else {
    piVar7 = (int *)FUN_41902da6(piVar7,uVar3,1,*(uint *)piVar5[5],unaff_r4,unaff_r5,unaff_r6,
                                 unaff_r7);
    *piVar7 = iVar8;
  }
                    /* WARNING: Could not recover jumptable at 0x41901c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x30))(piVar5);
  return;
}
