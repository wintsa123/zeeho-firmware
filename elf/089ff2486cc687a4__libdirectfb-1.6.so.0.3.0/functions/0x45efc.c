// 功能：实现 dfb_core_shmpool_data：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_core_shmpool_data
// 地址：0x45efc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_shmpool_data(int param_1)

{
  if (param_1 == 0) {
    return *(undefined4 *)(*(int *)(core_dfb + 0x10) + 0x30);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30);
}
