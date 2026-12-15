// 功能：实现 plist_set_date_val：设置、写入或发送数据；调用 VectorSignedToFloat、FUN_00016c54。
// 名称：plist_set_date_val
// 地址：0x17d48
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_set_date_val(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_fpscr;
  double dVar1;
  double local_18;

  dVar1 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_18 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_18 = dVar1 / 1000000.0 + local_18;
  FUN_00016c54(param_1,6,&local_18,param_4,8,0);
  return;
}
