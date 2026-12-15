// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00075350、FUN_00075362，使用字符串 "WPS: * Connection Type Flags"，返回处理结果。
// 名称：FUN_00075938
// 地址：0x75938
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075938(undefined4 param_1,undefined4 param_2)

{
  FUN_000204c8(2,"WPS:  * Connection Type Flags");
  FUN_00075350(param_2,0x100d);
  FUN_00075350(param_2,1);
  FUN_00075362(param_2,1);
  return 0;
}
