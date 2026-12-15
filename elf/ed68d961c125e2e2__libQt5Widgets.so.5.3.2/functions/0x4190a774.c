// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4190a73c、QGuiApplication::inputMethod、QInputMethod::commit、QTextCursor::beginEditBlock、QTextCursor::block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190a774
// 地址：0x4190a774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190a774(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = FUN_4190a73c();
  if (iVar1 != 0) {
    QGuiApplication::inputMethod();
    QInputMethod::commit();
    iVar1 = FUN_4190a73c(param_1);
    if (iVar1 != 0) {
      QTextCursor::beginEditBlock();
      *(undefined4 *)(param_1 + 0x9c) = 0;
      QTextCursor::block();
      iVar1 = QTextBlock::layout();
      local_1c = &QArrayData::shared_null;
      QTextLayout::setPreeditArea(iVar1,(QString *)0xffffffff);
      FUN_4186e0ca(&local_1c);
      QTextLayout::clearAdditionalFormats();
      QTextCursor::endEditBlock();
    }
  }
  return;
}
