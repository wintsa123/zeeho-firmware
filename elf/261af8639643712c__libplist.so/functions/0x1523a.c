// 功能：实现 plist_get_string_val：查询、读取或获取所需数据；调用 plist_get_node_type、FUN_00014a1e，根据条件分支处理。
// 名称：plist_get_string_val
// 地址：0x1523a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_get_string_val(undefined4 param_1,undefined4 param_2)

{
  int local_1c;
  undefined8 local_18;

  local_1c = plist_get_node_type();
  local_18 = 0;
  if (local_1c == 3) {
    FUN_00014a1e(param_1,&local_1c,param_2,&local_18);
  }
  return;
}
