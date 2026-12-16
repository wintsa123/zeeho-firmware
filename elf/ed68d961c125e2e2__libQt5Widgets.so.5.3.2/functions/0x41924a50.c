// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::start，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41924a50
// 地址：0x41924a50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924a50(int param_1,QObject *param_2)

{
  if (*(char *)(param_1 + 0x292) == '\0') {
    *(undefined1 *)(param_1 + 0x292) = 1;
    QBasicTimer::start(param_1 + 0x294,param_2);
    return;
  }
  return;
}
