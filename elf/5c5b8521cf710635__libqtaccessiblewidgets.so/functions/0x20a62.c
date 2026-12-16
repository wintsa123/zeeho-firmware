// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001cfce、QListData::dispose，根据条件分支处理，返回处理结果。
// 名称：FUN_00020a62
// 地址：0x20a62
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020a62(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001cfce(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  return param_1;
}
