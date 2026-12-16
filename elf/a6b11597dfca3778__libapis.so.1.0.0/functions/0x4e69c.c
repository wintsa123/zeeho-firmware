// 功能：回复版本信息：由环境变量 SP_CONFIG_MODEL_CUSTOMER_VERSION 与 SP_CONFIG_MODEL_GEMINI_PROJECT_CODE 拼接 versionCode，读取 persist.sys.vin 属性，构造 versionCode/vin/code JSON 发送（消息类型 0x80000011）。
// 名称：versionMessage
// 地址：0x4e69c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::versionMessage(int, char*, apis::socket_l::MsgHead) */

void __thiscall
apis::socket_l::CmdSocketClient::versionMessage
          (CmdSocketClient *this,int param_1,undefined4 param_3,uint param_4)

{
  QDebug *pQVar1;
  string *psVar2;
  char *pcVar3;
  CJsonObject aCStack_110 [8];
  char *local_108 [6];
  undefined1 auStack_f0 [24];
  char **local_d8;
  int local_d4;
  char *local_d0 [4];
  char *local_c0;
  int local_bc;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  char **local_a8;
  int local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  local_a8 = (char **)0x1;
  local_a4 = 0x1fb;
  local_a0 = "socket/cmdsocketclient.cpp";
  local_9c =
  "void apis::socket_l::CmdSocketClient::versionMessage(int, char*, apis::socket_l::MsgHead)";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_c0,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"versionMessage===");
  QDebug::~QDebug((QDebug *)&local_c0);
  FUN_0004a700(auStack_f0,"SP_CONFIG_MODEL_CUSTOMER_VERSION");
  FUN_0004a754((string *)&local_d8,auStack_f0);
  FUN_0004a700((QDebug *)&local_c0,"SP_CONFIG_MODEL_GEMINI_PROJECT_CODE");
  FUN_0004a754(&local_a8,(QDebug *)&local_c0);
  if (local_d8 == local_d0) {
    local_d0[0] = (char *)0xf;
  }
  if (local_d0[0] < (char *)(local_d4 + local_a4)) {
    if (local_a8 == &local_a0) {
      pcVar3 = (char *)0xf;
    }
    else {
      pcVar3 = local_a0;
    }
    if ((char *)(local_d4 + local_a4) <= pcVar3) {
      psVar2 = (string *)std::__cxx11::string::insert((uint)&local_a8,(string *)0x0);
      goto LAB_0004e754;
    }
  }
  psVar2 = (string *)std::__cxx11::string::append((string *)&local_d8);
LAB_0004e754:
  std::__cxx11::string::string((string *)local_108,psVar2);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  local_a8 = (char **)0x0;
  memset(&local_a4,0,0x7c);
  property_get("persist.sys.vin",&local_a8,"exist");
  local_c0 = (char *)0x1;
  local_bc = 0x200;
  local_b8 = "socket/cmdsocketclient.cpp";
  local_b4 =
  "void apis::socket_l::CmdSocketClient::versionMessage(int, char*, apis::socket_l::MsgHead)";
  local_b0 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_d8,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x200);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"version:   --");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_108[0]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," vin:");
  QDebug::operator<<(pQVar1,(char *)&local_a8);
  QDebug::~QDebug((QDebug *)&local_d8);
  FUN_0004a700(auStack_f0,&local_a8);
  neb::CJsonObject::CJsonObject(aCStack_110);
  FUN_0004a700((QDebug *)&local_c0,"versionCode");
  neb::CJsonObject::Add((string *)aCStack_110,(string *)&local_c0);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700((QDebug *)&local_c0,"vin");
  neb::CJsonObject::Add((string *)aCStack_110,(string *)&local_c0);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700((string *)&local_d8,"code");
  FUN_0004a700((QDebug *)&local_c0,&DAT_00063627);
  neb::CJsonObject::Add((string *)aCStack_110,(string *)&local_d8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::ToString_abi_cxx11_();
  SocketClient::requestMsg
            ((SocketClient *)this,param_1,param_4 & 0xff,local_c0,local_bc,-0x7fffffef,false);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_110);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
