// 功能：实现 mmc_bus_remove：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：mmc_bus_remove
// 地址：0x12254
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_bus_remove(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 0x44))(param_1 + -8);
  return 0;
}
