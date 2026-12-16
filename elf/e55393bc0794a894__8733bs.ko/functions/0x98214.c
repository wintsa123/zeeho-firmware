// 功能：实现 hal_chk_proto_cap：处理相关业务逻辑；读写参数对象字段，使用常量 0x44f0，返回处理结果。
// 名称：hal_chk_proto_cap
// 地址：0x98214
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_chk_proto_cap(int param_1,byte param_2)

{
  return (param_2 & (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 6]) != 0;
}
