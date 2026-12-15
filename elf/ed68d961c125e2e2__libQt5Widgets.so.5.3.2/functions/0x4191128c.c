// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41911276、qSmartMinSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191128c
// 地址：0x4191128c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetItem * FUN_4191128c(QWidgetItem *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_41911276(param_2);
  if (iVar1 == 0) {
    qSmartMinSize(param_1);
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
