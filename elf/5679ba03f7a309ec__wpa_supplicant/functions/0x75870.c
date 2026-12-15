// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00075350、FUN_00075388，使用字符串 "WPS: * Enrollee Nonce"，读写参数对象字段，返回处理结果。
// 名称：FUN_00075870
// 地址：0x75870
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"WPS:  * Enrollee Nonce",param_3,param_4,param_4);
  FUN_00075350(param_2,0x101a);
  FUN_00075350(param_2,0x10);
  FUN_00075388(param_2,param_1 + 0x36,0x10);
  return 0;
}
