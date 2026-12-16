// 功能：实现 omp_get_schedule_：查询、读取或获取所需数据；调用 omp_get_schedule，读写参数对象字段。
// 名称：omp_get_schedule_
// 地址：0x268ac
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_schedule_(uint *param_1,undefined4 *param_2)

{
  uint local_18;
  undefined4 auStack_14 [2];

  omp_get_schedule(&local_18,auStack_14);
  *param_1 = local_18 & 0x7fffffff;
  *param_2 = auStack_14[0];
  return;
}
