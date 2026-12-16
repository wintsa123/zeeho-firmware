// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192f534
// 地址：0x4192f534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192f534(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = QVariant::userType();
  if (iVar1 == 0x15) {
    puVar2 = (undefined4 *)QVariant::constData();
    local_18 = *puVar2;
    uStack_14 = puVar2[1];
  }
  else {
    local_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    iVar1 = QVariant::convert(param_2,(void *)0x15);
    if (iVar1 == 0) {
      *param_1 = 0xffffffff;
      param_1[1] = 0xffffffff;
      return param_1;
    }
  }
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}
