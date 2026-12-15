// 功能：实现 hitTest：检查条件或比较数据并返回判断结果；调用 QTextDocumentLayout::hitTest、VectorFloatToSignedFixed、FUN_41b3ae20、FUN_41b2e3e4、FUN_41b3708c，根据条件分支处理，返回处理结果。
// 名称：hitTest
// 地址：0x41b3ae66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::hitTest(QPointF const&, Qt::HitTestAccuracy) const */

int __thiscall
QTextDocumentLayout::hitTest(QTextDocumentLayout *this,undefined4 *param_1,int param_3)

{
  QTextFrame *this_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(this + 4);
  uVar3 = VectorFloatToSignedFixed(param_1[1],0x20,6);
  FUN_41b3ae20(iVar2,uVar3);
  this_00 = (QTextFrame *)FUN_41b2e3e4(*(undefined4 *)(iVar2 + 0x4c));
  local_2c = 0;
  local_28 = 0;
  local_20 = VectorFloatToSignedFixed(*param_1,0x20,6);
  local_1c = VectorFloatToSignedFixed(param_1[1],0x20,6);
  iVar2 = FUN_41b3708c(iVar2,this_00,&local_20,&local_2c,&local_28,param_3);
  if ((param_3 == 0) && (iVar2 < 3)) {
    local_2c = -1;
  }
  else {
    iVar2 = QTextFrame::lastPosition(this_00);
    if (local_28 != 0) {
      QTextLayout::preeditAreaText();
      iVar1 = *(int *)(local_24 + 4);
      FUN_41ad6ade(&local_24);
      if (iVar1 != 0) {
        QTextLayout::preeditAreaText();
        iVar2 = iVar2 + *(int *)(local_24 + 4);
        FUN_41ad6ade(&local_24);
      }
    }
    if (iVar2 < local_2c) {
      local_2c = iVar2;
    }
    else if (local_2c < 0) {
      local_2c = 0;
    }
  }
  return local_2c;
}
