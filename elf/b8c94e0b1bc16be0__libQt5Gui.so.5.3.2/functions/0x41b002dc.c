// 功能：实现 name：处理相关业务逻辑；调用 QIcon::name，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：name
// 地址：0x41b002dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::name() const */

void QIcon::name(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  int *piVar1;

  if (((int *)*in_r1 == (int *)0x0) || (piVar1 = *(int **)*in_r1, piVar1 == (int *)0x0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x30))();
  }
  return;
}
