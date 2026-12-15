// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::~QVariant，读写参数对象字段。
// 名称：FUN_4194f594
// 地址：0x4194f594
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194f594(int *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piStack_20;
  QString *pQStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  pcVar1 = *(code **)(*param_1 + 0x10);
  piStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QVariant::QVariant((QVariant *)&piStack_20,param_2);
  (*pcVar1)(param_1,0,(QVariant *)&piStack_20);
  QVariant::~QVariant((QVariant *)&piStack_20);
  return;
}
