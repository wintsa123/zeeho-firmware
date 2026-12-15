// 功能：BT936Control::bt_serial_write()：记录待发数据是否含 "IQ"，fd 无效返回 -2；否则打印日志后 write 整串，写入长度不符打印错误，返回 0。
// 名称：bt_serial_write
// 地址：0x30dd4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::bt_serial_write(char const*) */

undefined4 __thiscall BT936Control::bt_serial_write(BT936Control *this,char *param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pcVar1 = strstr(param_1,"IQ");
  *(uint *)(this + 0x1c) = (uint)(pcVar1 != (char *)0x0);
  if (*(int *)(this + 8) < 1) {
    uVar5 = 0xfffffffe;
  }
  else {
    local_2c = 1;
    uStack_28 = 0x6d;
    local_24 = "bt936ctrl/bt936control.cpp";
    local_20 = "int BT936Control::bt_serial_write(const char*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x6d);
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"------------------------------------bt_serial_write :");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," fd:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 8));
    QDebug::operator<<(pQVar2,"--------------------------------------");
    QDebug::~QDebug(aQStack_30);
    sVar3 = strlen(param_1);
    sVar3 = write(*(int *)(this + 8),param_1,sVar3);
    sVar4 = strlen(param_1);
    if (sVar4 != sVar3) {
      local_2c = 1;
      uStack_28 = 0x70;
      local_24 = "bt936ctrl/bt936control.cpp";
      local_20 = "int BT936Control::bt_serial_write(const char*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x70);
      QDebug::operator<<(pQVar2,"----------bt_serial_write error");
      QDebug::~QDebug(aQStack_30);
    }
    uVar5 = 0;
  }
  return uVar5;
}
