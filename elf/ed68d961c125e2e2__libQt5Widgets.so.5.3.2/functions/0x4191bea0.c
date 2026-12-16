// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、operator_new、QIcon::QIcon、QFileInfo::~QFileInfo，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191bea0
// 地址：0x4191bea0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191bea0(int *param_1,QString *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  QString *this;
  QString *pQStack_24;
  undefined4 uStack_20;

  pQStack_24 = param_2;
  uStack_20 = param_3;
  if (*param_1 == 0) {
    QFileInfo::QFileInfo((QFileInfo *)&pQStack_24,(QFileInfo *)(param_2 + 8));
    puVar1 = operator_new(0xc);
    *puVar1 = &QArrayData::shared_null;
    QIcon::QIcon((QIcon *)(puVar1 + 1));
    QFileInfo::QFileInfo((QFileInfo *)(puVar1 + 2),(QFileInfo *)&pQStack_24);
    *param_1 = (int)puVar1;
    QFileInfo::~QFileInfo((QFileInfo *)&pQStack_24);
  }
  this = (QString *)*param_1;
  QString::operator=(this,param_2);
  QIcon::operator=((QIcon *)(this + 4),(QIcon *)(param_2 + 4));
  QFileInfo::operator=((QFileInfo *)(this + 8),(QFileInfo *)(param_2 + 8));
  return;
}
