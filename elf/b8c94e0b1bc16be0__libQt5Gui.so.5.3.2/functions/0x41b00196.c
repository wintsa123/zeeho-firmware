// 功能：实现 paint：处理相关业务逻辑；调用 QIcon::paint、FUN_41ae35bc、QPainter::layoutDirection，操作全局量 LAB_41b0021c、LAB_41b00234，根据条件分支处理，返回处理结果。
// 名称：paint
// 地址：0x41b00196
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::paint(QPainter*, QRect const&, QFlags<Qt::AlignmentFlag>, QIcon::Mode, QIcon::State) const
    */

void __thiscall
QIcon::paint(QIcon *this,QPainter *param_1,int *param_2,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (*(undefined4 **)this == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == (QPainter *)0x0) {
    return;
  }
  piVar3 = (int *)**(undefined4 **)this;
  pcVar2 = *(code **)(*piVar3 + 0xc);
  FUN_41ae35bc(&local_38,param_2);
  (*pcVar2)(&local_40,piVar3,&local_38,param_5,param_6);
  iVar1 = QPainter::layoutDirection(param_1);
  if ((param_4 & 0x1f) == 0) {
    param_4 = param_4 | 1;
  }
  if ((((param_4 & 0x10) == 0) && ((param_4 & 3) != 0)) && (iVar1 == 1)) {
    param_4 = param_4 ^ 3;
  }
  iVar4 = *param_2;
  iVar1 = param_2[1];
  if ((param_4 & 0x80) == 0) {
    if ((param_4 & 0x40) != 0) {
      FUN_41ae35bc(&local_38,param_2);
      local_34 = local_34 - iStack_3c;
      goto LAB_41b0021c;
    }
  }
  else {
    FUN_41ae35bc(&local_38,param_2);
    local_34 = local_34 / 2 - iStack_3c / 2;
LAB_41b0021c:
    iVar1 = iVar1 + local_34;
  }
  if ((param_4 & 2) == 0) {
    if ((param_4 & 4) == 0) goto LAB_41b00234;
    FUN_41ae35bc(&local_38,param_2);
    local_38 = local_38 / 2 - local_40 / 2;
  }
  else {
    FUN_41ae35bc(&local_38,param_2);
    local_38 = local_38 - local_40;
  }
  iVar4 = iVar4 + local_38;
LAB_41b00234:
  local_2c = iVar1 + iStack_3c + -1;
  local_30 = iVar4 + local_40 + -1;
  local_38 = iVar4;
  local_34 = iVar1;
  (**(code **)(*(int *)**(undefined4 **)this + 8))
            ((int *)**(undefined4 **)this,param_1,&local_38,param_5,param_6);
  return;
}
