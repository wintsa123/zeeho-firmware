// 功能：内部函数：作为内部辅助例程执行数据处理；调用 plist_new_string、plist_dict_set_item，使用字符串 "HostID"，返回处理结果。
// 名称：FUN_00023200
// 地址：0x23200
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023200(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = plist_new_string(param_2);
  plist_dict_set_item(param_1,"HostID",uVar1);
  return 0;
}
