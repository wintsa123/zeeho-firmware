// 功能：实现 omp_set_max_active_levels：设置、写入或发送数据；操作全局量 DAT_000421ec，根据条件分支处理。
// 名称：omp_set_max_active_levels
// 地址：0x1a1b8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_max_active_levels(int param_1)

{
  if (-1 < param_1) {
    DAT_000421ec = param_1;
  }
  return;
}
