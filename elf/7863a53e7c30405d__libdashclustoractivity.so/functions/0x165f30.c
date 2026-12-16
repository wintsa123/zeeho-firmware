// 功能：投屏状态变化槽：打印状态参数，状态值为 4 时调用 deleteLater 关闭当前弹窗。
// 名称：slot_enterMotoplayCancle
// 地址：0x165f30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::slot_enterMotoplayCancle(int) */

void __thiscall CommonMessageBox::slot_enterMotoplayCancle(CommonMessageBox *this,int param_1)

{
  undefined4 *puVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x22a;
  local_24 = "../Menu/UiCommon/CommonMessageBox.cpp";
  local_20 = "void CommonMessageBox::slot_enterMotoplayCancle(int)";
  local_1c = "default";
  QMessageLogger::debug();
  puVar1 = (undefined4 *)QDebug::operator<<(aQStack_30,"===|slot_enterMotoplayCancle: %1");
  QTextStream::operator<<((QTextStream *)*puVar1,param_1);
  if (((QTextStream *)*puVar1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*puVar1,' ');
  }
  QDebug::~QDebug(aQStack_30);
  if (param_1 == 4) {
    QObject::deleteLater();
  }
  return;
}
