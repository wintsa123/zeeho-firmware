// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Version、FUN_00075350、FUN_00075362，使用字符串 "WPS: * Version (hardcoded 0x10)"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007568c
// 地址：0x7568c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007568c(int *param_1)

{
  undefined4 uVar1;

  if ((uint)(*param_1 - param_1[1]) < 5) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000204c8(2,"WPS:  * Version (hardcoded 0x10)");
    FUN_00075350(param_1,0x104a);
    FUN_00075350(param_1,1);
    FUN_00075362(param_1,0x10);
    uVar1 = 0;
  }
  return uVar1;
}
