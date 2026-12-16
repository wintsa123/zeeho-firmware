// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::killTimer、QObject::~QObject，操作全局量 PTR_LAB_415b0092_1_41787c34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b0058
// 地址：0x415b0058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415b0058(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415b0092_1_41787c34;
  if (0 < *(int *)(param_1 + 8)) {
    QObject::killTimer(param_1,*(int *)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
