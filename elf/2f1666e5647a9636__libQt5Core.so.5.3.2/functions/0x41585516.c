// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::blockSignals，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41585516
// 地址：0x41585516
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41585516(undefined4 *param_1)

{
  if (((QObject *)*param_1 != (QObject *)0x0) && (*(char *)((int)param_1 + 5) == '\0')) {
    QObject::blockSignals((QObject *)*param_1,*(bool *)(param_1 + 1));
  }
  return param_1;
}
