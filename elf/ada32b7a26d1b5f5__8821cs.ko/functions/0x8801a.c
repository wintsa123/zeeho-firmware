// 功能：实现 proc_get_country_chplan_map：查询、读取或获取所需数据；调用 dump_country_chplan_map。
// 名称：proc_get_country_chplan_map
// 地址：0x8801a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_country_chplan_map
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dump_country_chplan_map(param_1,_LANCHOR1,param_3,&_LANCHOR1,param_4);
  return 0;
}
