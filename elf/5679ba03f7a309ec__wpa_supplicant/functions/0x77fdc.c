// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00077bbc、FUN_00077fc0，使用字符串 "WPS: * UUID-R"，读写参数对象字段，返回处理结果。
// 名称：FUN_00077fdc
// 地址：0x77fdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00077fdc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * UUID-R",param_3,param_4,param_4);
  FUN_00077bbc(param_2,0x1048);
  FUN_00077bbc(param_2,0x10);
  FUN_00077fc0(param_2,param_1 + 0x20,0x10);
  return 0;
}
