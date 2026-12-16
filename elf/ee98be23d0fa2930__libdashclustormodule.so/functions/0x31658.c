// 功能：api_btphone_getlocalName，读取并过滤（仅以 ZEEHO 开头）本机蓝牙名称后停止定时器、缓存到 this+0x3c 并发出 m_signal_local_bt_name 信号。
// 名称：api_btphone_getlocalName
// 地址：0x31658
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_getlocalName() */

void __thiscall Api_BtPhone::api_btphone_getlocalName(Api_BtPhone *this)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 *local_78;
  undefined4 *puStack_74;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  QDebug aQStack_68 [4];
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  RefCount *local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char local_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 local_3a;
  undefined2 uStack_38;
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined4 uStack_2e;

  if (((*(int *)(this + 0x4d0) != 0) && (*(char *)(*(int *)(this + 0x4d0) + 0x40) == '\0')) &&
     (iVar3 = BlueToothModule::IsBtServiceEable(), iVar3 != 0)) {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2e = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    uStack_3c = (undefined2)uStack_2e;
    local_78 = &QArrayData::shared_null;
    puStack_74 = &QArrayData::shared_null;
    local_3a = 0;
    uStack_38 = 0;
    uStack_36 = uStack_44;
    uStack_32 = uStack_40;
    iVar3 = BlueToothModule::btGetLocalName(*(char **)(this + 0x4d0),(int)local_48);
    if (iVar3 == 0) {
      QString::fromUtf8((QString *)&local_5c,local_48,-1);
      pRVar1 = local_5c;
      local_5c = (RefCount *)local_78;
      local_78 = (undefined4 *)pRVar1;
      QString::~QString((QString *)&local_5c);
      QString::operator=((QString *)&puStack_74,(QString *)&local_78);
    }
    else {
      QString::operator=((QString *)&puStack_74,"error");
    }
    QString::QString((QString *)&local_5c,"ZEEHO");
    iVar3 = QString::startsWith((QString *)&puStack_74,(QString *)&local_5c,1);
    QString::~QString((QString *)&local_5c);
    if (iVar3 != 0) {
      QTimer::stop();
      QString::operator=((QString *)(this + 0x3c),(QString *)&puStack_74);
      local_5c = *(RefCount **)(this + 0x3c);
      QtPrivate::RefCount::ref(local_5c);
      m_signal_local_bt_name(this,(QString *)&local_5c);
      QString::~QString((QString *)&local_5c);
    }
    local_5c = (RefCount *)0x1;
    uStack_58 = 0x1d9;
    local_54 = "dashclustor_btPhone/api_btphone.cpp";
    local_50 = "void Api_BtPhone::api_btphone_getlocalName()";
    local_4c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_68,pQVar2);
    local_6c = QTime::currentTime();
    ::operator<<(aQStack_64,aQStack_68,&local_6c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"api_btphone_getlocalName");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1d9);
    operator+((char *)aQStack_60,(QString *)"str_localBtName:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_60);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_60);
    QDebug::~QDebug(aQStack_64);
    QDebug::~QDebug(aQStack_68);
    QDebug::~QDebug(aQStack_70);
    QString::~QString((QString *)&puStack_74);
    QString::~QString((QString *)&local_78);
  }
  return;
}
