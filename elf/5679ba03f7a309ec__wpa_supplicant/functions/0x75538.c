// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Methods、FUN_00075350，使用字符串 "WPS: * Config Methods (%x)"，返回处理结果。
// 名称：FUN_00075538
// 地址：0x75538
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075538(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Config Methods (%x)",param_2,param_4,param_4);
  FUN_00075350(param_1,0x1008);
  FUN_00075350(param_1,2);
  FUN_00075350(param_1,param_2);
  return 0;
}
