// 功能：ACC 配置写入结果定时回调：读取 setItem2/setItem3，若与 this+0x24/+0x28/+0x2c 的目标字节一致则打印成功日志，否则按 this 保存的值重写两项配置并打印失败日志。
// 名称：slot_SETtimeout
// 地址：0x174448
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::slot_SETtimeout() */

void __thiscall SetMessageBox::slot_SETtimeout(SetMessageBox *this)

{
  SetMessageBox SVar1;
  uint uVar2;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  IpcModule::get_ipc_setItem2();
  uVar2 = local_58 >> 8;
  IpcModule::get_ipc_setItem3();
  if (((*(uint *)(this + 0x24) == (local_40 & 0xff)) && (*(uint *)(this + 0x28) == (uVar2 & 0xff)))
     && (*(uint *)(this + 0x2c) == (local_40 >> 8 & 0xff))) {
    local_34 = 1;
    uStack_30 = 0x47;
    local_2c = "../Menu/DataExchagne/SetMessageBox.cpp";
    local_28 = "void SetMessageBox::slot_SETtimeout()";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_5c,"slot_SETtimeout_success");
  }
  else {
    local_40 = CONCAT31(CONCAT21(local_40._2_2_,this[0x20]),(char)*(undefined4 *)(this + 0x18));
    SVar1 = this[0x1c];
    IpcModule::ipc_set_setItem3
              (*(undefined4 *)(this + 8),local_48,uStack_44,local_40,local_3c,uStack_38);
    local_58._0_2_ = CONCAT11(SVar1,(undefined1)local_58);
    IpcModule::ipc_set_setItem2(*(undefined4 *)(this + 8),local_58,uStack_54,uStack_50,local_4c);
    local_34 = 1;
    uStack_30 = 0x45;
    local_2c = "../Menu/DataExchagne/SetMessageBox.cpp";
    local_28 = "void SetMessageBox::slot_SETtimeout()";
    local_24 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_5c,"slot_SETtimeout_error");
  }
  QDebug::~QDebug(aQStack_5c);
  return;
}
