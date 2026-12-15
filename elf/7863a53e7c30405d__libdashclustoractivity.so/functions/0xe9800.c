// 功能：BaseDialog：检查 WeatherIcon。
// 名称：checkWeatherIcon
// 地址：0xe9800
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::checkWeatherIcon(DIALOG_INFO) */

QString * BaseDialog::checkWeatherIcon(QString *param_1,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x3a0;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "QString BaseDialog::checkWeatherIcon(DIALOG_INFO)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3a0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkWeatherIcon");
  QString::QString((QString *)&local_44,"===|checkWeatherIcon %1");
  QString::arg(aQStack_40,(QString *)&local_44,*(undefined4 *)(param_3 + 0x14),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QString::QString(param_1,"");
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 1:
    QString::QString((QString *)&local_44,&DAT_0018fc0f);
    QString::QString(aQStack_40,&DAT_0018fc17);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 2:
    QString::QString((QString *)&local_44,&DAT_0018fc55);
    QString::QString(aQStack_40,&DAT_0018fc60);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 3:
    QString::QString((QString *)&local_44,&DAT_0018fe4b);
    QString::QString(aQStack_40,&DAT_0018fc8f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 4:
    QString::QString((QString *)&local_44,&DAT_0018fcc7);
    QString::QString(aQStack_40,&DAT_0018fcd2);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 5:
    QString::QString((QString *)&local_44,&LAB_0018fd0c_1);
    QString::QString(aQStack_40,&DAT_0018fd1b);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 6:
    QString::QString((QString *)&local_44,&DAT_0018fd3b);
    QString::QString(aQStack_40,&DAT_0018fd43);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 7:
    QString::QString((QString *)&local_44,&DAT_0018fd6f);
    QString::QString(aQStack_40,&DAT_0018fd77);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 8:
    QString::QString((QString *)&local_44,&DAT_0018fd91);
    QString::QString(aQStack_40,&DAT_0018fd9f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 9:
    QString::QString((QString *)&local_44,&DAT_0018fdd7);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 10:
    QString::QString((QString *)&local_44,&DAT_00190028);
    QString::QString(aQStack_40,&DAT_0018fc8f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xb:
    QString::QString((QString *)&local_44,&DAT_0018fe35);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xc:
    QString::QString((QString *)&local_44,&DAT_0018fe3d);
    QString::QString(aQStack_40,&DAT_0018fd43);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xd:
    QString::QString((QString *)&local_44,&DAT_0018fe45);
    QString::QString(aQStack_40,&DAT_0018fc17);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xe:
    QString::QString((QString *)&local_44,&DAT_0018fe53);
    QString::QString(aQStack_40,&DAT_0018fd9f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0xf:
    QString::QString((QString *)&local_44,&DAT_0018fe61);
    QString::QString(aQStack_40,&DAT_0018fc17);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x10:
    QString::QString((QString *)&local_44,&DAT_0018fe6c);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x11:
    QString::QString((QString *)&local_44,&DAT_0018fe80);
    QString::QString(aQStack_40,&DAT_0018fe91);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x12:
    QString::QString((QString *)&local_44,&DAT_0018feb4);
    QString::QString(aQStack_40,&DAT_0018fd43);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x13:
    QString::QString((QString *)&local_44,&DAT_0018fec5);
    QString::QString(aQStack_40,&DAT_0018fed3);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x14:
    QString::QString((QString *)&local_44,&DAT_0018fef3);
    QString::QString(aQStack_40,&DAT_0018fd9f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x15:
    QString::QString((QString *)&local_44,&DAT_0018fefb);
    QString::QString(aQStack_40,&DAT_0018ff09);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x16:
    QString::QString((QString *)&local_44,&DAT_0018ff29);
    QString::QString(aQStack_40,&DAT_0018fc60);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x17:
    QString::QString((QString *)&local_44,&DAT_0018fecb);
    QString::QString(aQStack_40,&DAT_0018fc17);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x18:
    QString::QString((QString *)&local_44,&DAT_0018ff3a);
    QString::QString(aQStack_40,&DAT_0018ff42);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x19:
    QString::QString((QString *)&local_44,&DAT_0018ffc1);
    QString::QString(aQStack_40,&DAT_0018ff5c);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1a:
    QString::QString((QString *)&local_44,&DAT_0018ff85);
    QString::QString(aQStack_40,&DAT_0018ff90);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1b:
    QString::QString((QString *)&local_44,&DAT_0018ffad);
    QString::QString(aQStack_40,&DAT_0018ff42);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1c:
    QString::QString((QString *)&local_44,&DAT_0018ffbb);
    QString::QString(aQStack_40,&DAT_0018ff5c);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1d:
    QString::QString((QString *)&local_44,&DAT_0018ff32);
    QString::QString(aQStack_40,&DAT_0018ffc9);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1e:
    QString::QString((QString *)&local_44,&DAT_0018ff01);
    QString::QString(aQStack_40,&DAT_0018ffe0);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x1f:
    QString::QString((QString *)&local_44,&DAT_0018fffa);
    QString::QString(aQStack_40,&DAT_00190005);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x20:
    QString::QString((QString *)&local_44,&DAT_00190022);
    QString::QString(aQStack_40,&DAT_0018fc8f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x21:
    QString::QString((QString *)&local_44,&DAT_00190033);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x22:
    QString::QString((QString *)&local_44,&DAT_0019003b);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x23:
    QString::QString((QString *)&local_44,&DAT_00190043);
    QString::QString(aQStack_40,&DAT_00190051);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x24:
    QString::QString((QString *)&local_44,&DAT_0019008c);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x25:
    QString::QString((QString *)&local_44,&DAT_00190080);
    QString::QString(aQStack_40,&DAT_0018fddf);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x26:
    QString::QString((QString *)&local_44,&DAT_00190094);
    QString::QString(aQStack_40,&DAT_00190051);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x27:
    QString::QString((QString *)&local_44,&DAT_001900a2);
    QString::QString(aQStack_40,&DAT_001900b0);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x28:
    QString::QString((QString *)&local_44,&DAT_001900e2);
    QString::QString(aQStack_40,&DAT_001900b0);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x29:
    QString::QString((QString *)&local_44,&DAT_001900ea);
    QString::QString(aQStack_40,&DAT_001900b0);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2a:
    QString::QString((QString *)&local_44,&DAT_001900f2);
    QString::QString(aQStack_40,&DAT_001900f7);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2b:
    QString::QString((QString *)&local_44,&DAT_0019011d);
    QString::QString(aQStack_40,&DAT_001900f7);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2c:
    QString::QString((QString *)&local_44,&DAT_00190128);
    QString::QString(aQStack_40,&DAT_0018fcd2);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2d:
    QString::QString((QString *)&local_44,&DAT_0019013c);
    QString::QString(aQStack_40,&DAT_0018fcd2);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2e:
    QString::QString((QString *)&local_44,&DAT_00190144);
    QString::QString(aQStack_40,&DAT_0019014f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x2f:
    QString::QString((QString *)&local_44,&DAT_00190147);
    QString::QString(aQStack_40,&DAT_0019014f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x30:
    QString::QString((QString *)&local_44,&DAT_00190193);
    QString::QString(aQStack_40,&DAT_0019014f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  case 0x31:
    QString::QString((QString *)&local_44,&DAT_0019018d);
    QString::QString(aQStack_40,&DAT_0019014f);
    FUN_000e6e94((QString *)&local_3c,local_44,aQStack_40);
    QString::operator=(param_1,(QString *)&local_3c);
    break;
  default:
    QString::operator=(param_1,"");
    return param_1;
  }
  QString::~QString((QString *)&local_3c);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&local_44);
  return param_1;
}
