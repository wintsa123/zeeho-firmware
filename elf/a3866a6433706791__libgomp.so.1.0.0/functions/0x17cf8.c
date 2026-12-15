// 功能：通过过程链接表转发对 omp_get_num_teams 的调用。
// 名称：omp_get_num_teams
// 地址：0x17cf8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_num_teams(void)

{
  omp_get_num_teams();
  return;
}
