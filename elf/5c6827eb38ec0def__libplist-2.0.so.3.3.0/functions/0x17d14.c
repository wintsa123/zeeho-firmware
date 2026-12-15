// 功能：实现 plist_set_real_val：设置、写入或发送数据；调用 FUN_00016c54。
// 名称：plist_set_real_val
// 地址：0x17d14
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_set_real_val(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_18 [12];

  FUN_00016c54(param_1,2,local_18,param_4,8,0);
  return;
}
