// 功能：实现 plist_string_val_contains：处理相关业务逻辑；调用 plist_get_node_type、strstr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_string_val_contains
// 地址：0x17ff8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

bool plist_string_val_contains(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_1 == 0) {
    return false;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 3) {
    pcVar2 = strstr((char *)**(undefined4 **)(param_1 + 0xc),param_2);
    return pcVar2 != (char *)0x0;
  }
  return false;
}
