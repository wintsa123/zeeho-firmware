// 功能：实现 pixmap：处理相关业务逻辑；调用 QIconEngine::pixmap、QPixmap::QPixmap、QPainter::QPainter、QPainter::~QPainter，读写参数对象字段，返回处理结果。
// 名称：pixmap
// 地址：0x41b04340
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEngine::pixmap(QSize const&, QIcon::Mode, QIcon::State) */

QPixmap * QIconEngine::pixmap(QPixmap *param_1,int *param_2,QSize *param_3,undefined4 param_4,
                             undefined4 param_5)

{
  QPainter aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  QPixmap::QPixmap(param_1,param_3);
  QPainter::QPainter(aQStack_34,(QPaintDevice *)param_1);
  local_30 = 0;
  uStack_2c = 0;
  local_28 = *(int *)param_3 + -1;
  local_24 = *(int *)(param_3 + 4) + -1;
  (**(code **)(*param_2 + 8))(param_2,aQStack_34,&local_30,param_4,param_5);
  QPainter::~QPainter(aQStack_34);
  return param_1;
}
