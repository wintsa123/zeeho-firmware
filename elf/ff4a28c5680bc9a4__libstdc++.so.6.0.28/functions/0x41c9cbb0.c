// 功能：释放对象存储空间。
// 名称：operator.delete
// 地址：0x41c9cbb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator delete(void*, unsigned int, std::align_val_t) */

void operator_delete(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_41c97028)(param_1,param_3);
  return;
}
