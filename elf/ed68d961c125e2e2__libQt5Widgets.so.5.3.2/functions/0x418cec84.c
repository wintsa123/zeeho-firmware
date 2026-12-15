// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDateTime::toTimeSpec、QVariant::QVariant、QDateTime::~QDateTime，读写参数对象字段，返回处理结果。
// 名称：FUN_418cec84
// 地址：0x418cec84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_418cec84(QVariant *param_1,int param_2)

{
  QVariant *pQStack_18;
  int iStack_14;

  pQStack_18 = param_1;
  iStack_14 = param_2;
  (**(code **)(**(int **)(param_2 + 4) + 0xdc))((QDateTime *)&pQStack_18);
  QDateTime::toTimeSpec
            ((QDateTime *)&iStack_14,(QDateTime *)&pQStack_18,*(undefined4 *)(param_2 + 0x22c));
  QVariant::QVariant(param_1,(QDateTime *)&iStack_14);
  QDateTime::~QDateTime((QDateTime *)&iStack_14);
  QDateTime::~QDateTime((QDateTime *)&pQStack_18);
  return param_1;
}
