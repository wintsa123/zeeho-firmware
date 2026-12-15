// 功能：析构 QGraphicsScene 对象。
// 名称：~QGraphicsScene
// 地址：0x419693b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::~QGraphicsScene() */

QGraphicsScene * __thiscall QGraphicsScene::~QGraphicsScene(QGraphicsScene *this)

{
  int iVar1;
  undefined4 *puVar2;
  QGraphicsScene *in_r1;
  int iVar3;
  int iVar4;
  QGraphicsScene *local_14;

  iVar4 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2f39c;
  local_14 = in_r1;
  if (QCoreApplicationPrivate::is_app_closing == '\0') {
    local_14 = this;
    FUN_41970798(*(int *)(QCoreApplication::self + 4) + 0x8c,&local_14,0x5300,QCoreApplication::self
                 ,this);
  }
  clear(this);
  for (iVar3 = 0; iVar1 = FUN_4197048c(iVar4 + 0x100), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_41970496(iVar4 + 0x100,iVar3);
    QGraphicsView::setScene((QGraphicsView *)*puVar2,(QGraphicsScene *)0x0);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
