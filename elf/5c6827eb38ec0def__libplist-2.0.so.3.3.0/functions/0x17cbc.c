// 功能：实现 plist_set_bool_val：设置、写入或发送数据；调用 FUN_00016c54。
// 名称：plist_set_bool_val
// 地址：0x17cbc
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_set_bool_val(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_11 [5];

  local_11[0] = (undefined1)param_2;
  FUN_00016c54(param_1,0,local_11,param_2,1,0);
  return;
}
