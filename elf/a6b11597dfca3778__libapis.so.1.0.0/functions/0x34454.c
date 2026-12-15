// 功能：OTAControl::demo_state_logcb()：AIoT 状态日志回调，状态码不是 -0x40e 时以 QDebug 输出 message 字符串，始终返回 0。
// 名称：demo_state_logcb
// 地址：0x34454
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_state_logcb(int, char*) */

undefined4 OTAControl::demo_state_logcb(int param_1,char *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 != -0x40e) {
    local_24 = 1;
    uStack_20 = 0x263;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 = "static int32_t OTAControl::demo_state_logcb(int32_t, char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"message=");
    QDebug::operator<<(pQVar1,param_2);
    QDebug::~QDebug(aQStack_28);
  }
  return 0;
}
