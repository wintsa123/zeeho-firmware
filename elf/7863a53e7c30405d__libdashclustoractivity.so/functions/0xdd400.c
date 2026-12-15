// 功能：PasswordUL::slot_longClick(KeyDelegate::KeyOpt)：按键长按槽；按参数打印 Up/Down/Left/Right 调试日志（Left 额外调用 shutDown(this)），随后若当前状态对象 this+0x1e0 的 vtable+0xc（状态号）不等于 5 则 resetTimerShutDown 重启动超时计时。
// 名称：slot_longClick
// 地址：0xdd400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::slot_longClick(KeyDelegate::KeyOpt) */

void __thiscall PasswordUL::slot_longClick(PasswordUL *this,undefined4 param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  switch(param_2) {
  case 1:
    local_24 = 1;
    uStack_20 = 0x1e0;
    local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_18 = "void PasswordUL::slot_longClick(KeyDelegate::KeyOpt)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_longClick");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e0);
    QDebug::operator<<(pQVar1,"Up");
    break;
  case 2:
    local_24 = 1;
    uStack_20 = 0x1e3;
    local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_18 = "void PasswordUL::slot_longClick(KeyDelegate::KeyOpt)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_longClick");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e3);
    QDebug::operator<<(pQVar1,"Down");
    break;
  case 3:
    local_24 = 1;
    uStack_20 = 0x1e6;
    local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_18 = "void PasswordUL::slot_longClick(KeyDelegate::KeyOpt)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_longClick");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e6);
    QDebug::operator<<(pQVar1,"Left");
    QDebug::~QDebug(aQStack_28);
    shutDown(this);
    goto switchD_000dd40c_default;
  case 4:
    local_24 = 1;
    uStack_20 = 0x1ea;
    local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_18 = "void PasswordUL::slot_longClick(KeyDelegate::KeyOpt)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_longClick");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ea);
    QDebug::operator<<(pQVar1,"Right");
    break;
  default:
    goto switchD_000dd40c_default;
  }
  QDebug::~QDebug(aQStack_28);
switchD_000dd40c_default:
  if (*(int *)(*(int *)(this + 0x1e0) + 0xc) != 5) {
    resetTimerShutDown(this);
  }
  return;
}
