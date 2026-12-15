// 功能：实现 mnt_ref_cache：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：mnt_ref_cache
// 地址：0x19a84
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_ref_cache(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return;
}
