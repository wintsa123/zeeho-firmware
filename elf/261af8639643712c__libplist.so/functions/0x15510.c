// 功能：实现 plist_set_date_val：设置、写入或发送数据；调用 VectorSignedToFloat、FUN_00014a84。
// 名称：plist_set_date_val
// 地址：0x15510
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_set_date_val(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_fpscr;
  double dVar1;
  double local_10;

  dVar1 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_10 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_10 = dVar1 / 1000000.0 + local_10;
  FUN_00014a84(param_1,6,&local_10,0,8,0);
  return;
}
