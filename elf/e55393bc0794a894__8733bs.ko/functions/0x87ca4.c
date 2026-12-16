// 功能：实现 proc_get_cap_spt_op_class_ch：查询、读取或获取所需数据；调用 dump_cap_spt_op_class_ch，操作全局量 DAT_001c9d58，读写参数对象字段。
// 名称：proc_get_cap_spt_op_class_ch
// 地址：0x87ca4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_cap_spt_op_class_ch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_cap_spt_op_class_ch(param_1,*(int *)(iVar1 + 0x14) + 0x668,DAT_001c9d58 != 0,iVar1,param_4);
  return 0;
}
