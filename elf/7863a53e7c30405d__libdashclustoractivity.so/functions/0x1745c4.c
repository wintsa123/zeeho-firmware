// 功能：FCW 更新槽：入参字节为 1/2 且与当前持久化状态不同时，启动 this+0x10 的 QTimer 并输出日志。
// 名称：slot_FCWupdata
// 地址：0x1745c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::slot_FCWupdata(_tStrInfo_SetIt3) */

void SetMessageBox::slot_FCWupdata(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  QDebug *this;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  param_4 = param_4 & 0xff;
  if ((param_4 - 1 < 2) && (uVar1 = PROread_FCWvaildSta(), param_4 != uVar1)) {
    QTimer::start(*(int *)(param_1 + 0x10));
    local_34 = 1;
    uStack_30 = 0x56;
    local_2c = "../Menu/DataExchagne/SetMessageBox.cpp";
    local_28 = "void SetMessageBox::slot_FCWupdata(_tStrInfo_SetIt3)";
    local_24 = "default";
    QMessageLogger::debug();
    this = (QDebug *)QDebug::operator<<(aQStack_38,"slot_FCWupdata");
    QDebug::operator<<(this,param_4);
    QDebug::~QDebug(aQStack_38);
  }
  return;
}
