// 功能：通过过程链接表转发对 omp_get_team_num 的调用。
// 名称：omp_get_team_num
// 地址：0x17cd4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_team_num(void)

{
  omp_get_team_num();
  return;
}
