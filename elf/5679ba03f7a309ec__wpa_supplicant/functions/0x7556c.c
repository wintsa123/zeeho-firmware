// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00075350、FUN_00075388，使用字符串 "WPS: * UUID-E"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007556c
// 地址：0x7556c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007556c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_1 - param_1[1];
  if (uVar2 < 0x14) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000204c8(2,"WPS:  * UUID-E",param_1[1],uVar2,param_4);
    FUN_00075350(param_1,0x1047);
    FUN_00075350(param_1,0x10);
    FUN_00075388(param_1,param_2,0x10);
    uVar1 = 0;
  }
  return uVar1;
}
