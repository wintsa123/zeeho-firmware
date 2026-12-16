// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、FUN_418b6308、FUN_418b687a、FUN_418b65b2、FUN_418b61bc，使用字符串 "_q_stylesheet_minw"，并访问全局量 DAT_41a3a5f8，根据条件分支处理。
// 名称：FUN_418aa4cc
// 地址：0x418aa4cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aa4cc(QObject *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  QAbstractScrollArea *this;
  QObject *pQVar3;
  QObject *local_30 [2];
  undefined4 local_28;

  if ((param_2 != (QObject *)0x0) && (iVar2 = FUN_418739be(param_2,0x61), iVar2 != 0)) {
    local_30[0] = param_2;
    FUN_418b6308(DAT_41a3a5f8 + 8,(QVariant *)local_30);
    local_30[0] = param_2;
    FUN_418b687a(DAT_41a3a5f8 + 0xc,(QVariant *)local_30);
    local_30[0] = param_2;
    FUN_418b65b2(DAT_41a3a5f8 + 0x10,(QVariant *)local_30);
    local_30[0] = param_2;
    FUN_418b61bc(DAT_41a3a5f8 + 0x18,(QVariant *)local_30);
    FUN_418aa38a(param_1,param_2);
    local_28 = 0x80000000;
    local_30[0] = (QObject *)0x0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_minw");
    QVariant::~QVariant((QVariant *)local_30);
    local_28 = 0x80000000;
    local_30[0] = (QObject *)0x0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_minh");
    QVariant::~QVariant((QVariant *)local_30);
    local_28 = 0x80000000;
    local_30[0] = (QObject *)0x0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_maxw");
    QVariant::~QVariant((QVariant *)local_30);
    local_28 = 0x80000000;
    local_30[0] = (QObject *)0x0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_maxh");
    QVariant::~QVariant((QVariant *)local_30);
    QWidget::setAttribute(param_2,0x61,0);
    QObject::disconnect(param_2,(char *)0x0,param_1,(char *)0x0);
    this = (QAbstractScrollArea *)
           QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
    if (this != (QAbstractScrollArea *)0x0) {
      pQVar3 = (QObject *)QAbstractScrollArea::horizontalScrollBar(this);
      QObject::disconnect(pQVar3,"2valueChanged(int)",(QObject *)this,"1update()");
      pQVar3 = (QObject *)QAbstractScrollArea::verticalScrollBar(this);
      QObject::disconnect(pQVar3,"2valueChanged(int)",(QObject *)this,"1update()");
    }
  }
  piVar1 = (int *)FUN_418a9454(param_1);
  (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
  return;
}
