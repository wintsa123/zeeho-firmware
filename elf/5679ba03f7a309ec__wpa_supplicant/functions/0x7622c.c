// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00075f64、FUN_00020f7a，使用字符串 "WPS: * OS Version"，读写参数对象字段，返回处理结果。
// 名称：FUN_0007622c
// 地址：0x7622c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007622c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;

  FUN_000204c8(2,"WPS:  * OS Version",param_3,param_4,param_4);
  FUN_00075f64(param_2,0x102d);
  FUN_00075f64(param_2,4);
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  pbVar1 = (byte *)FUN_00020f7a(param_2,4);
  pbVar1[3] = (byte)uVar2;
  *pbVar1 = (byte)((uint)uVar2 >> 0x18) | 0x80;
  pbVar1[1] = (byte)((uint)uVar2 >> 0x10);
  pbVar1[2] = (byte)((uint)uVar2 >> 8);
  return 0;
}
