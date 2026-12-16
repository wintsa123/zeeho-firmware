// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b50ec、FUN_4186e09c、QIcon::~QIcon、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5742
// 地址：0x418b5742
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b5742(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_418b50ec(param_2);
    }
    pvVar2 = (void *)*param_1;
    *param_1 = param_2;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_4186e09c(pvVar2), iVar1 == 0)) {
      QIcon::~QIcon((QIcon *)((int)pvVar2 + 4));
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
