// 功能：连接页数据初始化：读取 Api_BtPhone::getBtPhoneState，按连接状态调用 slot_btphone_both_connect 或 slot_btphone_both_disconnect。
// 名称：InitData
// 地址：0x14fac4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::InitData() */

void __thiscall Connection::InitData(Connection *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (undefined4 *)0x1;
  uStack_28 = 0x142;
  local_24 = "../Menu/MenuSet/connection/connection.cpp";
  local_20 = "void Connection::InitData()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitData");
  QDebug::operator<<(pQVar1,0x142);
  QDebug::~QDebug(aQStack_30);
  if ((*(int *)(this + 0xb0) == 0) || (iVar2 = Api_BtPhone::getBtPhoneState(), iVar2 < 2)) {
    local_2c = &QArrayData::shared_null;
    slot_btphone_both_disconnect(this,(QByteArray *)&local_2c);
  }
  else {
    local_2c = &QArrayData::shared_null;
    slot_btphone_both_connect(this,(QByteArray *)&local_2c);
  }
  QByteArray::~QByteArray((QByteArray *)&local_2c);
  return;
}
