// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c017c
// 地址：0x418c017c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c017c(undefined4 *param_1,QObject *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != (QObject *)0x0) {
    uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  *param_1 = uVar1;
  param_1[1] = param_2;
  return param_1;
}
