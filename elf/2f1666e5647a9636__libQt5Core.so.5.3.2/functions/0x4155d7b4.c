// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::blockSignals、QTextCodec::ConverterState::~ConverterState、operator_delete、QLocale::~QLocale、FUN_414d7bdc，操作全局量 PTR_LAB_415da214_1_41788864，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155d7b4
// 地址：0x4155d7b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4155d7b4(int *param_1)

{
  ConverterState *this;

  if ((char)param_1[0x29] != '\0') {
    QObject::blockSignals((QObject *)*param_1,true);
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0x10))();
    }
  }
  this = (ConverterState *)param_1[0x16];
  if (this != (ConverterState *)0x0) {
    QTextCodec::ConverterState::~ConverterState(this);
    operator_delete(this);
  }
  QLocale::~QLocale((QLocale *)(param_1 + 0x26));
  FUN_414d7bdc(param_1 + 0x18);
  FUN_414d7bdc(param_1 + 0x17);
  QTextCodec::ConverterState::~ConverterState((ConverterState *)(param_1 + 0xf));
  QTextCodec::ConverterState::~ConverterState((ConverterState *)(param_1 + 8));
  *(undefined ***)(param_1 + 1) = &PTR_LAB_415da214_1_41788864;
  QObject::~QObject((QObject *)(param_1 + 1));
  return param_1;
}
