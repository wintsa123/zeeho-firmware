// 功能：实现 core_global_deinit：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 0x38 处的函数指针间接调用。
// 名称：core_global_deinit
// 地址：0x32f28
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_global_deinit(int param_1)

{
  if (g_core_global._8_4_ != 0) {
    if (g_core_global._8_4_ + -1 != 0) {
      g_core_global._8_4_ = g_core_global._8_4_ + -1;
      return 0;
    }
    g_core_global._8_4_ = 0;
  }
  (**(code **)(param_1 + 0x38))(g_core_global);
  g_core_global._8_4_ = 0;
  g_core_global[4] = 0;
  g_core_global._0_4_ = 0;
  return 0;
}
