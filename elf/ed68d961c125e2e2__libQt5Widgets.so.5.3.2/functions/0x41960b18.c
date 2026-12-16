// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，返回处理结果。
// 名称：FUN_41960b18
// 地址：0x41960b18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41960b18(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = QVariant::userType();
  if (iVar1 == 0x1f) {
    puVar2 = (undefined4 *)QVariant::constData();
    uVar3 = *puVar2;
  }
  else {
    iVar1 = QVariant::convert(param_1,(void *)0x1f);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = param_2;
    }
  }
  return uVar3;
}
