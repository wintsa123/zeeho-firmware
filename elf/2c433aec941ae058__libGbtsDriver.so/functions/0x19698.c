// 功能：内部函数：作为内部辅助例程执行数据处理；调用 driver_get_module、get_enc_pwdtype，使用字符串 "pwdserverqz.goodocom.com"，并访问全局量 DAT_00131244，根据条件分支处理。
// 名称：FUN_00019698
// 地址：0x19698
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char * FUN_00019698(void)

{
  int iVar1;

  iVar1 = driver_get_module();
  if (iVar1 == 0x80f1) {
    return "pwdserverqz.goodocom.com";
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8002) {
    return "pwdserverqz.goodocom.com";
  }
  iVar1 = get_enc_pwdtype();
  if (((iVar1 == 0xae) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xaa)) ||
     (iVar1 = get_enc_pwdtype(), iVar1 == 0xa9)) {
    return DAT_00131244;
  }
  return "pwdserver.goodocom.com";
}
