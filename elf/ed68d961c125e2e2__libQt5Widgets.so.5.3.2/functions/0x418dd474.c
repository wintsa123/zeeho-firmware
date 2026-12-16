// 功能：实现 qScrollEffect：处理相关业务逻辑；调用 QObject::deleteLater、QCoreApplication::sendPostedEvents、operator_new、FUN_418dd368、FUN_4186e0fe，使用字符串 "2timeout()"，并访问全局量 DAT_41a3a620，根据条件分支处理。
// 名称：qScrollEffect
// 地址：0x418dd474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qScrollEffect(QWidget*, unsigned int, int) */

void qScrollEffect(QWidget *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  QPoint *this;
  Connection *pCVar3;
  QPoint *pQVar4;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  if (DAT_41a3a620 != (QPoint *)0x0) {
    QObject::deleteLater();
    DAT_41a3a620 = (QPoint *)0x0;
  }
  if (param_1 == (QWidget *)0x0) {
    return;
  }
  QCoreApplication::sendPostedEvents((QObject *)param_1,0xd);
  QCoreApplication::sendPostedEvents((QObject *)param_1,0xe);
  this = operator_new(0x80);
  FUN_418dd368(this,param_1,0xd,param_2);
  pQVar4 = this + 0x18;
  DAT_41a3a620 = this;
  iVar1 = FUN_4186e0fe(pQVar4);
  if (iVar1 != 0) {
    *(int *)(this + 0x30) = param_3;
    *(undefined4 *)(this + 0x34) = 0;
    if (param_3 < 0) {
      iVar1 = 0;
      if ((*(uint *)(this + 0x3c) & 3) != 0) {
        iVar1 = *(int *)(this + 0x2c) - *(int *)(this + 0x24);
      }
      if ((*(uint *)(this + 0x3c) & 0xc) != 0) {
        iVar1 = iVar1 + (*(int *)(this + 0x28) - *(int *)(this + 0x20));
      }
      pCVar3 = (Connection *)&local_24;
      if (0x95 < iVar1) {
        pCVar3 = (Connection *)&local_28;
      }
      local_28 = iVar1 / 3;
      local_24 = 0x32;
      local_20 = 0x78;
      if (0x77 < *(int *)pCVar3) {
        pCVar3 = (Connection *)&local_20;
      }
      *(undefined4 *)(this + 0x30) = *(undefined4 *)pCVar3;
    }
    QObject::connect((Connection *)&local_20,this + 0x40,"2timeout()",this,"1scroll()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    iVar1 = FUN_4186e0fe(pQVar4);
    local_20 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x10);
    local_1c = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x14);
    QWidget::move(this);
    local_1c = *(int *)(this + 0x28);
    local_20 = *(int *)(this + 0x2c);
    if (*(int *)(this + 0x20) <= local_1c) {
      local_1c = *(int *)(this + 0x20);
    }
    if (*(int *)(this + 0x24) <= local_20) {
      local_20 = *(int *)(this + 0x24);
    }
    QWidget::resize((QWidget *)this,(QSize *)&local_20);
    uVar2 = FUN_4186e0fe(pQVar4);
    QWidget::setAttribute(uVar2,0x45,1);
    uVar2 = FUN_4186e0fe(pQVar4);
    QWidget::setAttribute(uVar2,0x10,0);
    QWidget::show((QWidget *)this);
    QWidget::setEnabled((QWidget *)this,false);
    *(undefined2 *)(this + 0x38) = 0x100;
    QTimer::start((int)(this + 0x40));
    QElapsedTimer::start();
  }
  return;
}
