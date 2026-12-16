// 功能：QWidgetLineControl：检查是否具有 AcceptableInput。
// 名称：hasAcceptableInput
// 地址：0x4190f6fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::hasAcceptableInput(QString const&) const */

undefined4 __thiscall
QWidgetLineControl::hasAcceptableInput(QWidgetLineControl *this,QString *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_18;
  QString *local_14;

  local_18 = *(undefined4 *)param_1;
  local_14 = param_1;
  FUN_4186dff2();
  local_14 = *(QString **)(this + 0x14);
  piVar2 = (int *)FUN_4186e0fe(this + 0x54);
  if ((piVar2 == (int *)0x0) ||
     (iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,&local_18,&local_14), iVar5 == 2)) {
    if (*(int *)(this + 0x6c) != 0) {
      if (*(int *)(this + 0x38) != *(int *)(*(int *)param_1 + 4)) goto LAB_4190f738;
      for (iVar5 = 0; iVar5 < *(int *)(this + 0x38); iVar5 = iVar5 + 1) {
        if (*(char *)(*(int *)(this + 0x6c) + iVar5 * 8 + 2) == '\0') {
          uVar4 = FUN_4190e958(*(undefined4 *)param_1,iVar5);
          iVar3 = isValidInput(this,uVar4,*(undefined2 *)(*(int *)(this + 0x6c) + iVar5 * 8));
          if (iVar3 == 0) goto LAB_4190f738;
        }
        else {
          sVar1 = FUN_4190e958(*(undefined4 *)param_1,iVar5);
          if (sVar1 != *(short *)(*(int *)(this + 0x6c) + iVar5 * 8)) goto LAB_4190f738;
        }
      }
    }
    uVar4 = 1;
  }
  else {
LAB_4190f738:
    uVar4 = 0;
  }
  FUN_4186e0ca(&local_18);
  return uVar4;
}
