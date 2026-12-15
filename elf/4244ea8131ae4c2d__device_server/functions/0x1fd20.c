// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0001fcec，使用字符串 "/proc/usb_verify_test/hub_level_set"，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fd20
// 地址：0x1fd20
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fd20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x20) = param_2;
  FUN_0001fcec(param_1,"/proc/usb_verify_test/hub_level_set",param_2 + 1,param_4,param_4);
  return 0;
}
