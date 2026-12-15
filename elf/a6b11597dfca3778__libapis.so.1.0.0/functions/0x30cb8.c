// 功能：BT936Control::bt_serial_open()：打开 /dev/ttyS4 串口并配置为 raw 模式、8N1、115200bps，失败打印日志返回 -1，成功返回 0。
// 名称：bt_serial_open
// 地址：0x30cb8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::bt_serial_open() */

int __thiscall BT936Control::bt_serial_open(BT936Control *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_50 [4];
  undefined1 local_4c [22];
  cc_t local_36 [42];

  iVar1 = open64("/dev/ttyS4",0x902);
  *(int *)(this + 8) = iVar1;
  if (iVar1 < 0) {
    local_4c._0_4_ = 1;
    local_4c._4_4_ = 0x2e;
    local_4c._8_4_ = "bt936ctrl/bt936control.cpp";
    local_4c._12_4_ = "int BT936Control::bt_serial_open()";
    local_4c._16_4_ = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2e);
    QDebug::operator<<(pQVar2," ------- bt_serial_open return -1;");
    QDebug::~QDebug(aQStack_50);
  }
  else {
    tcflush(iVar1,2);
    iVar1 = tcgetattr(*(int *)(this + 8),(termios *)local_4c);
    if (-1 < iVar1) {
      cfmakeraw((termios *)local_4c);
      local_4c._0_4_ = local_4c._0_4_ & 0xffffe3ff;
      local_36[0] = '\0';
      local_36[1] = '\x01';
      local_4c._8_4_ = local_4c._8_4_ & 0x7ffffebf | 0x8b0;
      iVar1 = tcsetattr(*(int *)(this + 8),0,(termios *)local_4c);
      if (((-1 < iVar1) && (iVar1 = cfsetispeed((termios *)local_4c,0x1002), iVar1 == 0)) &&
         (iVar1 = cfsetospeed((termios *)local_4c,0x1002), iVar1 == 0)) {
        iVar1 = tcsetattr(*(int *)(this + 8),0,(termios *)local_4c);
        return iVar1 >> 0x1f;
      }
    }
  }
  return -1;
}
