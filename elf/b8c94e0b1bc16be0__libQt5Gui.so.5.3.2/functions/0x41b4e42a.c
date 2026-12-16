// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b4ccf0、QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4e42a
// 地址：0x41b4e42a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4e42a(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;

  pvVar1 = (void *)FUN_41b4ccf0();
  pvVar2 = (void *)QVariant::userType();
  if (pvVar2 == pvVar1) {
    puVar3 = (undefined4 *)QVariant::constData();
    param_2 = puVar3[1];
    puVar3 = (undefined4 *)*puVar3;
  }
  else {
    iVar4 = QVariant::convert(param_2,pvVar1);
    if (iVar4 == 0) {
      param_1[1] = 0;
      *param_1 = 0;
      return param_1;
    }
    puVar3 = param_1;
  }
  *param_1 = puVar3;
  param_1[1] = param_2;
  return param_1;
}
