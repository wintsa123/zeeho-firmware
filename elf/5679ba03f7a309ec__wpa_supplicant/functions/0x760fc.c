// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00075f64、FUN_00075f76，使用字符串 "WPS: * Secondary Device Type"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000760fc
// 地址：0x760fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000760fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x4c) != '\0') {
    FUN_000204c8(2,"WPS:  * Secondary Device Type",param_3,*(char *)(param_1 + 0x4c),param_4);
    FUN_00075f64(param_2,0x1055);
    FUN_00075f64(param_2,(uint)*(byte *)(param_1 + 0x4c) << 3);
    FUN_00075f76(param_2,param_1 + 0x24,(uint)*(byte *)(param_1 + 0x4c) << 3);
  }
  return 0;
}
