// 功能：QWidgetLineControl：更新 DisplayText。
// 名称：updateDisplayText
// 地址：0x4190e9fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::updateDisplayText(bool) */

void __thiscall QWidgetLineControl::updateDisplayText(QWidgetLineControl *this,bool param_1)

{
  byte bVar1;
  uint uVar2;
  QTextOption *pQVar3;
  undefined4 uVar4;
  uint extraout_r2;
  QString *pQVar5;
  int iVar6;
  int iVar7;
  QString aQStack_44 [4];
  QString *local_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;

  QTextLayout::text();
  local_40 = (QString *)&QArrayData::shared_null;
  if (((byte)this[0x24] & 0x30) == 0x10) {
    FUN_418b4aec(&local_3c,&DAT_419a2261,0xffffffff);
    pQVar5 = local_40;
    local_40 = local_3c;
    local_3c = pQVar5;
    FUN_4186e0ca(&local_3c);
  }
  else {
    QString::operator=((QString *)&local_40,(QString *)(this + 8));
  }
  if (((byte)this[0x24] & 0x30) == 0x20) {
    QString::fill((QString *)&local_40,*(undefined2 *)(this + 0x8a),0xffffffff);
    if ((*(int *)(this + 0x8c) != 0) && (iVar6 = *(int *)(this + 0x14), 0 < iVar6)) {
      if (iVar6 <= *(int *)(*(int *)(this + 8) + 4)) {
        iVar7 = iVar6 + -1;
        uVar2 = FUN_4190e958(*(int *)(this + 8),iVar7);
        local_3c = (QString *)&local_40;
        iStack_38 = iVar7;
        FUN_41910d50(&local_3c,uVar2);
        if ((iVar7 != 0) && ((uVar2 & 0xfc00) == 0xdc00)) {
          uVar2 = FUN_4190e958(*(undefined4 *)(this + 8),iVar6 + -2);
          if ((extraout_r2 & uVar2 & 0xffff) == 0xd800) {
            local_3c = (QString *)&local_40;
            iStack_38 = iVar6 + -2;
            FUN_41910d50(&local_3c,uVar2);
          }
        }
      }
    }
  }
  else if ((((byte)this[0x24] & 0x30) == 0x30) && (this[0x88] == (QWidgetLineControl)0x0)) {
    QString::fill((QString *)&local_40,*(undefined2 *)(this + 0x8a),0xffffffff);
  }
  FUN_4190e180((QString *)&local_40);
  iVar6 = 0;
  iVar7 = *(int *)(local_40 + 4);
  pQVar5 = local_40 + *(int *)(local_40 + 0xc);
  do {
    if (iVar7 <= iVar6) {
      QTextLayout::setText((QString *)(this + 0x84));
      pQVar3 = (QTextOption *)QTextLayout::textOption();
      QTextOption::QTextOption((QTextOption *)&local_3c,pQVar3);
      bVar1 = local_3c._1_1_ & 0x9f;
      local_3c._0_2_ = CONCAT11(bVar1 | (byte)((*(uint *)(this + 0x20) & 3) << 5),local_3c._0_1_);
      local_34 = 0x80000000;
      QTextLayout::setTextOption((QTextOption *)(this + 0x84));
      uVar4 = redoTextLayout();
      *(undefined4 *)(this + 0x34) = uVar4;
      iVar6 = ::operator==((QString *)&local_40,aQStack_44);
      if ((iVar6 == 0) || (param_1)) {
        displayTextChanged(this,(QString *)&local_40);
      }
      QTextOption::~QTextOption((QTextOption *)&local_3c);
      FUN_4186e0ca((QString *)&local_40);
      FUN_4186e0ca(aQStack_44);
      return;
    }
    uVar2 = (uint)*(ushort *)pQVar5;
    if (uVar2 < 0x20) {
      if (uVar2 != 9) {
LAB_4190eb2a:
        *(undefined2 *)pQVar5 = 0x20;
      }
    }
    else if ((uVar2 - 0x2028 < 2) || (uVar2 == 0xfffc)) goto LAB_4190eb2a;
    iVar6 = iVar6 + 1;
    pQVar5 = pQVar5 + 2;
  } while( true );
}
