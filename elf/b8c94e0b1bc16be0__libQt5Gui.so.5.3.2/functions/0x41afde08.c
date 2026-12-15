// 功能：构造 QMovie 对象。
// 名称：QMovie
// 地址：0x41afde08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::QMovie(QIODevice*, QByteArray const&, QObject*) */

QMovie * __thiscall
QMovie::QMovie(QMovie *this,QIODevice *param_1,QByteArray *param_2,QObject *param_3)

{
  QObjectPrivate *pQVar1;
  QImageReader *this_00;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  Connection aCStack_24 [8];

  pQVar1 = operator_new(0xb8);
  FUN_41afdcb8(pQVar1,this);
  QObject::QObject((QObject *)this,pQVar1,param_3);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf1930;
  this_00 = operator_new(4);
  QImageReader::QImageReader(this_00,param_1,param_2);
  iVar2 = *(int *)param_1;
  *(QImageReader **)(iVar3 + 0x40) = this_00;
  uVar4 = (**(code **)(iVar2 + 0x3c))(param_1);
  *(undefined8 *)(iVar3 + 0x88) = uVar4;
  QObject::connect(aCStack_24,iVar3 + 0xa0,"2timeout()",this,"1_q_loadNextFrame()",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  return this;
}
