// 功能：EasyConnectWidget：初始化 Widget。
// 名称：initWidget
// 地址：0x1781a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::initWidget() */

void __thiscall EasyConnectWidget::initWidget(EasyConnectWidget *this)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x18) != 0) {
    QObject::connect(&local_2c,*(int *)(this + 0x18),"2ecActivieStateChanged(int)",this,
                     "1activeStateChanged(int)",0);
    QMetaObject::Connection::~Connection(&local_2c);
    QObject::connect(&local_2c,this,"2showScreen()",*(undefined4 *)(this + 0x18),"1showScreen()",0);
    QMetaObject::Connection::~Connection(&local_2c);
    QObject::connect(&local_2c,this,"2getGetQRCodeUrlSig()",*(undefined4 *)(this + 0x18),
                     "1getGetQRCodeUrlSig()",0);
    QMetaObject::Connection::~Connection(&local_2c);
    QObject::connect(&local_2c,*(undefined4 *)(this + 0x18),"2ecGetQRCodeUrlSigal(string)",this,
                     "1ecGetQRCodeUrl(string)",0);
    QMetaObject::Connection::~Connection(&local_2c);
    if (*(int *)(this + 0x18) != 0) {
      piVar1 = (int *)__dynamic_cast(*(int *)(this + 0x18),&QObject::typeinfo,
                                     &Easyconnecter::typeinfo,0);
      if (piVar1 != (int *)0x0) {
        AutoPrint::AutoPrint(aAStack_34,"[EasyConnect]","initWidget");
        iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1);
        activeStateChanged(this,iVar2);
        local_2c = 1;
        uStack_28 = 0xa7;
        local_24 = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
        local_20 = "void EasyConnectWidget::initWidget()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[EasyConnect]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get active state :");
        QDebug::operator<<(pQVar3,*(int *)(this + 0x20));
        QDebug::~QDebug(aQStack_38);
        AutoPrint::~AutoPrint(aAStack_34);
      }
    }
  }
  return;
}
