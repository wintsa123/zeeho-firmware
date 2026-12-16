// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::hasSelection、QTextCursor::currentFrame、QTextCursor::hasComplexSelection、QTextCursor::anchor、QTextCursor::QTextCursor，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190bafc
// 地址：0x4190bafc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190bafc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QTextCursor *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  this = *(QTextCursor **)(param_1 + 4);
  iVar1 = QTextCursor::hasSelection();
  if ((iVar1 != 0) && (iVar1 = QTextCursor::hasSelection(), iVar1 != 0)) {
    iVar1 = QTextCursor::currentFrame();
    iVar2 = QTextCursor::currentFrame();
    if ((iVar1 == iVar2) &&
       ((iVar1 = QTextCursor::hasComplexSelection(), iVar1 == 0 &&
        (iVar1 = QTextCursor::hasComplexSelection(), iVar1 == 0)))) {
      iVar1 = QTextCursor::anchor();
      iVar2 = QTextCursor::anchor();
      if (iVar1 == iVar2) {
        QTextCursor::QTextCursor((QTextCursor *)&local_48,*(QTextDocument **)(param_1 + 0x40));
        uVar3 = QTextCursor::position();
        QTextCursor::setPosition((QTextCursor *)&local_48,uVar3,0);
        uVar3 = QTextCursor::position();
        QTextCursor::setPosition((QTextCursor *)&local_48,uVar3,1);
        QWidgetTextControl::selectionRect(this);
        local_38 = extraout_s0;
        local_34 = extraout_s1;
        local_30 = extraout_s2;
        local_2c = extraout_s3;
        QWidgetTextControl::updateRequest((QWidgetTextControl *)this,(QRectF *)&local_38);
        QTextCursor::~QTextCursor((QTextCursor *)&local_48);
        return;
      }
    }
  }
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    QWidgetTextControl::selectionRect(this);
    local_58 = extraout_s0_00;
    local_54 = extraout_s1_00;
    local_50 = extraout_s2_00;
    local_4c = extraout_s3_00;
    FUN_4190a374(param_1,param_2);
    local_48 = extraout_s0_01;
    local_44 = extraout_s1_01;
    local_40 = extraout_s2_01;
    local_3c = extraout_s3_01;
    QRectF::operator|((QRectF *)&local_58,(QRectF *)&local_48);
    local_38 = extraout_s0_02;
    local_34 = extraout_s1_02;
    local_30 = extraout_s2_02;
    local_2c = extraout_s3_02;
    QWidgetTextControl::updateRequest((QWidgetTextControl *)this,(QRectF *)&local_38);
  }
  QWidgetTextControl::selectionRect((QWidgetTextControl *)this);
  local_58 = extraout_s0_03;
  local_54 = extraout_s1_03;
  local_50 = extraout_s2_03;
  local_4c = extraout_s3_03;
  FUN_4190a374(param_1,param_1 + 0x48);
  local_48 = extraout_s0_04;
  local_44 = extraout_s1_04;
  local_40 = extraout_s2_04;
  local_3c = extraout_s3_04;
  QRectF::operator|((QRectF *)&local_58,(QRectF *)&local_48);
  local_38 = extraout_s0_05;
  local_34 = extraout_s1_05;
  local_30 = extraout_s2_05;
  local_2c = extraout_s3_05;
  QWidgetTextControl::updateRequest((QWidgetTextControl *)this,(QRectF *)&local_38);
  return;
}
