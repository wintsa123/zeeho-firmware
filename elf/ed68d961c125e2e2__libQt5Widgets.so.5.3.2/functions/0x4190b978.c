// 功能：QWidgetTextControl：设置 FocusToNextOrPreviousAnchor。
// 名称：setFocusToNextOrPreviousAnchor
// 地址：0x4190b978
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setFocusToNextOrPreviousAnchor(bool) */

int __thiscall
QWidgetTextControl::setFocusToNextOrPreviousAnchor(QWidgetTextControl *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  QTextCursor *this_00;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  QTextCursor aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = *(int *)(this + 4);
  iVar1 = 0;
  if ((*(uint *)(iVar3 + 0x5c) & 8) != 0) {
    selectionRect(this);
    this_00 = (QTextCursor *)(iVar3 + 0x48);
    local_30 = extraout_s0;
    local_2c = extraout_s1;
    local_28 = extraout_s2;
    local_24 = extraout_s3;
    updateRequest(this,(QRectF *)&local_30);
    iVar1 = QTextCursor::hasSelection();
    if (iVar1 == 0) {
      QTextCursor::QTextCursor(aQStack_34,*(QTextDocument **)(iVar3 + 0x40));
      QTextCursor::operator=(this_00,aQStack_34);
      QTextCursor::~QTextCursor(aQStack_34);
      if (param_1) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0xb;
      }
      QTextCursor::movePosition(this_00,uVar2,0);
    }
    QTextCursor::QTextCursor(aQStack_34);
    iVar1 = findNextPrevAnchor(this,this_00,param_1,aQStack_34);
    if (iVar1 == 0) {
      QTextCursor::clearSelection();
    }
    else {
      QTextCursor::operator=(this_00,aQStack_34);
      *(undefined1 *)(iVar3 + 0x4c) = 1;
    }
    iVar1 = QTextCursor::hasSelection();
    if (iVar1 != 0) {
      selectionRect(this);
      local_30 = extraout_s0_00;
      local_2c = extraout_s1_00;
      local_28 = extraout_s2_00;
      local_24 = extraout_s3_00;
      updateRequest(this,(QRectF *)&local_30);
      visibilityRequest(this,(QRectF *)&local_30);
    }
    QTextCursor::~QTextCursor(aQStack_34);
  }
  return iVar1;
}
