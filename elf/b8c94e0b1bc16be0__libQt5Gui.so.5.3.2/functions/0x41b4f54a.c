// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aefe48、FUN_41ad7834、FUN_41b4e8c0、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4f54a
// 地址：0x41b4f54a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4f54a(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;

  if (*param_2 != *param_1) {
    if (*param_2 != 0) {
      FUN_41aefe48();
    }
    pvVar2 = (void *)*param_1;
    *param_1 = *param_2;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_41ad7834(pvVar2), iVar1 == 0)) {
      FUN_41b4e8c0(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return param_1;
}
