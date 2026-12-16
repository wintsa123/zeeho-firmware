// 功能：实现 proc_get_chan_plan：查询、读取或获取所需数据；调用 dump_cur_chset，读写参数对象字段，返回处理结果。
// 名称：proc_get_chan_plan
// 地址：0x8a1b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_chan_plan(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_cur_chset(param_1,*(int *)(iVar1 + 0x14) + 0x670,param_3,iVar1,param_4);
  return 0;
}
