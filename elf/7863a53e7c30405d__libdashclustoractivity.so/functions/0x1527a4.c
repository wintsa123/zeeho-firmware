// 功能：打印连接失败列表：遍历 QList<_BTAddr>，把每个 6 字节地址转 hex 并输出调试日志。
// 名称：PrintConnectFiled
// 地址：0x1527a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::PrintConnectFiled() */

void __thiscall BtPhone::PrintConnectFiled(BtPhone *this)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int iVar4;
  QDebug aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  iVar4 = 0;
  while( true ) {
    iVar1 = QList<_BTAddr>::size((QList<_BTAddr> *)(this + 200));
    if (iVar1 <= iVar4) break;
    local_3c = 1;
    uStack_38 = 0x1be;
    local_2c = "default";
    local_34 = "../Menu/MenuSet/connection/btphone.cpp";
    pcStack_30 = "void BtPhone::PrintConnectFiled()";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    pcVar3 = (char *)QList<_BTAddr>::operator[]((QList<_BTAddr> *)(this + 200),iVar4);
    QByteArray::QByteArray(aQStack_44,pcVar3,6);
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PrintConnectFiled");
    QDebug::operator<<(pQVar2,0x1be);
    iVar4 = iVar4 + 1;
    QByteArray::~QByteArray(aQStack_40);
    QByteArray::~QByteArray(aQStack_44);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
