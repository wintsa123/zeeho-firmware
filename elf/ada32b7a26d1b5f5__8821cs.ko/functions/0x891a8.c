// 功能：实现 proc_get_cur_beacon_keys：查询、读取或获取所需数据；调用 rtw_dump_bcn_keys，读写参数对象字段。
// 名称：proc_get_cur_beacon_keys
// 地址：0x891a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_cur_beacon_keys(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_dump_bcn_keys(param_1,*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x4a0,param_3,
                    *(int *)(param_1 + 0x48),param_4);
  return 0;
}
