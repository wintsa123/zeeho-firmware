// 功能：实现 proc_get_global_op_class：查询、读取或获取所需数据；调用 dump_global_op_class，返回处理结果。
// 名称：proc_get_global_op_class
// 地址：0x848f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_global_op_class(void)

{
  dump_global_op_class();
  return 0;
}
