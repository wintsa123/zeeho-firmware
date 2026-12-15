// 功能：实现 omp_init_nest_lock：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：omp_init_nest_lock
// 地址：0x257f4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_init_nest_lock(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)((int)param_1 + 4) = 0;
  return;
}
