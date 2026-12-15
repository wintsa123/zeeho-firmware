// 功能：BT936Control：处理 err_code。
// 名称：handle_err_code
// 地址：0x330f0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::handle_err_code(char const*, int) */

undefined4 __thiscall BT936Control::handle_err_code(BT936Control *this,char *param_1,int param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x251;
  local_24 = "bt936ctrl/bt936control.cpp";
  local_20 = "int BT936Control::handle_err_code(const char*, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x251);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"-------- handle_err_code :");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  uVar2 = str2dec(this,param_1,param_2);
  switch(uVar2) {
  case 1:
    local_2c = 1;
    uStack_28 = 599;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,599);
    QDebug::operator<<(pQVar1,"command faild 001");
    break;
  case 2:
    local_2c = 1;
    uStack_28 = 0x25a;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25a);
    QDebug::operator<<(pQVar1,"command faild 002:invalid parameter");
    break;
  case 3:
    local_2c = 1;
    uStack_28 = 0x25d;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25d);
    QDebug::operator<<(pQVar1,"command faild 003:invalid state");
    break;
  case 4:
    local_2c = 1;
    uStack_28 = 0x260;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x260);
    QDebug::operator<<(pQVar1,"command faild 004:command mismatch");
    break;
  case 5:
    local_2c = 1;
    uStack_28 = 0x263;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x263);
    QDebug::operator<<(pQVar1,"command faild 005:stack is busy");
    break;
  case 6:
    local_2c = 1;
    uStack_28 = 0x266;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x266);
    QDebug::operator<<(pQVar1,"command faild 006:command not supported");
    break;
  case 7:
    local_2c = 1;
    uStack_28 = 0x269;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x269);
    QDebug::operator<<(pQVar1,"command faild 007:Profile not turned on");
    break;
  case 8:
    local_2c = 1;
    uStack_28 = 0x26c;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::handle_err_code(const char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x26c);
    QDebug::operator<<(pQVar1,"command faild 008:No memory");
    break;
  default:
    return 0xffffffff;
  }
  QDebug::~QDebug(aQStack_30);
  return uVar2;
}
