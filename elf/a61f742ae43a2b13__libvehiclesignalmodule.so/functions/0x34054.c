// 功能：释放堆对象：param_1 非空时调用 operator_delete(param_1)，空指针直接返回。
// 名称：FUN_00034054
// 地址：0x34054
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00034054(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
