// 功能：实现 sds_fn_connect_cfm_pos：初始化、分配或创建对象并建立所需关联；调用 block，读写参数对象字段。
// 名称：sds_fn_connect_cfm_pos
// 地址：0x2584f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00258520) */

void sds_fn_connect_cfm_pos(int param_1)

{
  *(undefined2 *)(sdscb + 0x14) = *(undefined2 *)(param_1 + 0x28);
  return;
}
