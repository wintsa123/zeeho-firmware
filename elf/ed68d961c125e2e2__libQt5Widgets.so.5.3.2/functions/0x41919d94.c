// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QMessageBox::open、strchr、QObject::connect、QMetaObject::Connection::~Connection、FUN_4186e10c，使用字符串 "2finished(int)"，根据条件分支处理，返回处理结果。
// 名称：open
// 地址：0x41919d94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::open(QObject*, char const*) */

void __thiscall QMessageBox::open(QMessageBox *this,QObject *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  Connection aCStack_24 [8];

  iVar2 = *(int *)(this + 4);
  if (param_2 == (char *)0x0) {
    pcVar1 = "2finished(int)";
  }
  else {
    pcVar1 = strchr(param_2,0x2a);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "2finished(int)";
    }
    else {
      pcVar1 = "2buttonClicked(QAbstractButton*)";
    }
  }
  QObject::connect(aCStack_24,this,pcVar1,param_1,param_2,0);
  QMetaObject::Connection::~Connection(aCStack_24);
  QByteArray::operator=((QByteArray *)(iVar2 + 0x198),pcVar1);
  FUN_4186e10c(iVar2 + 0x18c,param_1);
  QByteArray::operator=((QByteArray *)(iVar2 + 0x194),param_2);
  QDialog::open((QDialog *)this);
  return;
}
