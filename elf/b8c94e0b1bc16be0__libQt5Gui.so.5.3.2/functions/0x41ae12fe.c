// 功能：实现 event：处理相关业务逻辑；调用 QGuiApplication::event、QMetaObject::tr、FUN_41ad6ade、setLayoutDirection、QCoreApplication::event，操作全局量 DAT_41bc517b、DAT_41bfa8a0，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x41ae12fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::event(QEvent*) */

void __thiscall QGuiApplication::event(QGuiApplication *this,QEvent *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;

  if (*(short *)(param_1 + 8) == 0x59) {
    uVar2 = 0xffffffff;
    QMetaObject::tr((char *)aQStack_24,(char *)&QCoreApplication::staticMetaObject,0x41bc5167);
    local_20 = 3;
    local_1c = &DAT_41bc517b;
    bVar1 = QString::operator==(aQStack_24,3,&DAT_41bc517b,aQStack_24 + 0xc,uVar2);
    bVar1 = bVar1 ^ DAT_41bfa8a0;
    FUN_41ad6ade(aQStack_24);
    setLayoutDirection(bVar1);
  }
  QCoreApplication::event((QEvent *)this);
  return;
}
