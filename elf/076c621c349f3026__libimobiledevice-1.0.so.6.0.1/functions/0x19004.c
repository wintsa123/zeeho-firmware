// 功能：内部函数：作为内部辅助例程执行数据处理；调用 plist_get_node_type、plist_new_string、plist_dict_set_item，使用字符串 "Label"，根据条件分支处理。
// 名称：FUN_00019004
// 地址：0x19004
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void FUN_00019004(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(param_1,"Label",uVar2,param_4);
    return;
  }
  return;
}
