// 功能：QMenu：添加 Action。
// 名称：addAction
// 地址：0x418e7dd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::addAction(QIcon const&, QString const&, QObject const*, char const*, QKeySequence const&)
    */

QAction * QMenu::addAction(QIcon *param_1,QString *param_2,QObject *param_3,char *param_4,
                          QKeySequence *param_5)

{
  QAction *this;
  QObject *pQVar1;
  char *pcStack_1c;

  pQVar1 = param_3;
  pcStack_1c = param_4;
  this = operator_new(8);
  QAction::QAction(this,(QIcon *)param_2,(QString *)param_3,(QObject *)param_1);
  QObject::connect((Connection *)&pcStack_1c,this,"2triggered(bool)",param_4,param_5,0,pQVar1);
  QMetaObject::Connection::~Connection((Connection *)&pcStack_1c);
  QWidget::addAction((QAction *)param_1);
  return this;
}
