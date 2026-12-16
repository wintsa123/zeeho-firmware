// 功能：CallInfo::CallPhone：蓝牙地址实例、号码字符串均有效且 this+0xac 非空时，打印地址 HEX 与号码调试日志，并调用 Api_BtPhone::api_btphone_dial(保存的地址, 号码) 拨号。
// 名称：CallPhone
// 地址：0x1240b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::CallPhone(_BTAddr*, char*) */

void __thiscall CallInfo::CallPhone(CallInfo *this,_BTAddr *param_1,char *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (((*(int *)(this + 0xac) != 0) && (param_2 != (char *)0x0)) && (param_1 != (_BTAddr *)0x0)) {
    local_34 = 1;
    uStack_30 = 0x22;
    local_2c = "../Menu/Dialog/CallInfo.h";
    local_28 = "void CallInfo::CallPhone(BtAddr*, char*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallPhone");
    QByteArray::QByteArray(aQStack_3c,param_1,6);
    QByteArray::toHex();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallPhone");
    QDebug::operator<<(pQVar1,0x22);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::api_btphone_dial(*(_BTAddr **)(this + 0xac),param_1);
  }
  return;
}
