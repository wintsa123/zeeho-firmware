// 功能：功能未能确认；检查条件 param_1 == 0。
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
