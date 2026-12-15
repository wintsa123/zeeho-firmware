// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 wpa_printf、FUN_00016d58、FUN_00015e64，使用字符串 "Func:[%s]-Invalid parameter, Break!"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018780
// 地址：0x18780
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018780(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    uVar1 = 0xffffffff;
    wpa_printf(5,"Func:[%s]-Invalid parameter, Break!","wpa_cli_cmd_add_network");
  }
  else {
    uVar1 = FUN_00016d58(param_1,"ADD_NETWORK",param_4);
    if (*(int *)(param_4 + 0x28) != 0) {
      FUN_00015e64(param_1,param_4);
    }
  }
  return uVar1;
}
