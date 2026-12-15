// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_0001e2f8、thunk_FUN_00021d8c，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x18 处的函数指针间接调用。
// 名称：FUN_0001e334
// 地址：0x1e334
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001e334(int *param_1,QString *param_2)

{
  void *pvVar1;
  int *piVar2;

  QString::operator=((QString *)(param_1 + 8),param_2);
  pvVar1 = operator_new(0x38);
  FUN_0001e2f8(pvVar1,0,param_1,param_2);
  thunk_FUN_00021d8c((int)pvVar1 + 4);
  if ((param_1[5] != 0) &&
     (piVar2 = (int *)(**(code **)(*param_1 + 0x18))(param_1), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001e378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))(param_1,pvVar1);
  return;
}
