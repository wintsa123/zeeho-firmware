// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b24c4c、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b24c70
// 地址：0x41b24c70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_41b24c70(QVariant *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_41b24c4c(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    QVariant::QVariant(param_1,(QVariant *)
                               (*(int *)(param_2 + 4) +
                                iVar1 * 0x18 + *(int *)(*(int *)(param_2 + 4) + 0xc) + 8));
  }
  return param_1;
}
