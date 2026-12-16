// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Flags、FUN_00075350，使用字符串 "WPS: * Encryption Type Flags (0x%x)"，返回处理结果。
// 名称：FUN_00075908
// 地址：0x75908
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075908(undefined4 param_1,undefined4 param_2)

{
  FUN_000204c8(2,"WPS:  * Encryption Type Flags (0x%x)",0xd);
  FUN_00075350(param_2,0x1010);
  FUN_00075350(param_2,2);
  FUN_00075350(param_2,0xd);
  return 0;
}
