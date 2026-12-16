// 功能：实现 availableSizes：处理相关业务逻辑；调用 QIcon::availableSizes，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：availableSizes
// 地址：0x41b002b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::availableSizes(QIcon::Mode, QIcon::State) const */

undefined4 * QIcon::availableSizes(undefined4 *param_1,int *param_2)

{
  int *piVar1;

  if (((int *)*param_2 == (int *)0x0) || (piVar1 = *(int **)*param_2, piVar1 == (int *)0x0)) {
    *param_1 = &QListData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x2c))();
  }
  return param_1;
}
