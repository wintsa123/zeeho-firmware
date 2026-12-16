// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad7834、QVariant::~QVariant、FUN_41b4ce04、FUN_41ad6ade、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_41b4ce98
// 地址：0x41b4ce98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4ce98(int *param_1)

{
  int iVar1;
  void *pvVar2;

  if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    QVariant::~QVariant((QVariant *)((int)pvVar2 + 0x10));
    FUN_41b4ce04((int)pvVar2 + 0xc);
    FUN_41ad6ade((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  return param_1;
}
