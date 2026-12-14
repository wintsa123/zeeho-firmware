// 功能：实现 mnt_ref_monitor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：mnt_ref_monitor
// 地址：0x31340
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_ref_monitor(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *param_1 = *param_1 + 1;
  }
  return;
}
