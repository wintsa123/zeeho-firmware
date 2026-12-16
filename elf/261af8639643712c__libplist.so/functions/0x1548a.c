// 功能：实现 plist_set_bool_val：设置、写入或发送数据；调用 FUN_00014a84。
// 名称：plist_set_bool_val
// 地址：0x1548a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_set_bool_val(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined3 param_4)

{
  undefined1 auStackY_98 [128];

  FUN_00014a84(param_1,0,auStackY_98 + 0x8f,0,1,0,param_3,CONCAT13(param_2,param_4));
  return;
}
