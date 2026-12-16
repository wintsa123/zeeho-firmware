// 功能：PasswordUL::shutDown：关机通知；若 this+0x200（MCUCOMModule 实例）非空，记录 passwordul.cpp:0x147 日志 mcucom_tx_power_on_passwd shutdown，先 mcucom_get_power_on_passwd 取状态字段再经 mcucom_tx_power_on_passwd 下发（状态字节或 0x20）。
// 名称：shutDown
// 地址：0xdceac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::shutDown() */

void __thiscall PasswordUL::shutDown(PasswordUL *this)

{
  QDebug *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x200) != 0) {
    MCUCOMModule::mcucom_get_power_on_passwd();
    local_24 = 1;
    uStack_20 = 0x147;
    local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_18 = "void PasswordUL::shutDown()";
    local_14 = "default";
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<(aQStack_30,"mcucom_tx_power_on_passwd shutdown");
    QDebug::operator<<(this_00,1);
    QDebug::~QDebug(aQStack_30);
    local_28 = local_28 | 0x20;
    MCUCOMModule::mcucom_tx_power_on_passwd(*(undefined4 *)(this + 0x200),local_2c,local_28);
  }
  return;
}
