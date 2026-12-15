// 功能：实现 driver_set_enc_pwdtype：设置、写入或发送数据；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-E] set_enc_pwdtype:0x%x%s"，并访问全局量 DAT_00131238，根据条件分支处理。
// 名称：driver_set_enc_pwdtype
// 地址：0x18b60
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_enc_pwdtype(uint param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] set_enc_pwdtype:0x%x%s",param_1,"\n");
  }
  if (param_1 == 0xaf) {
    DAT_00131238 = 0xeb;
    return;
  }
  if (param_1 == 0xae) {
    DAT_00131238 = 0xec;
    return;
  }
  if (param_1 == 0xac) {
    DAT_00131238 = 0xed;
    return;
  }
  if (param_1 == 0xad) {
    DAT_00131238 = 0xee;
    return;
  }
  if (param_1 == 0xaa) {
    DAT_00131238 = 0xef;
    return;
  }
  if (param_1 == 0xa9) {
    DAT_00131238 = 0xe9;
    return;
  }
  if (param_1 == 0xa0) {
    DAT_00131238 = 0x1ea;
    return;
  }
  if (param_1 == 0xb0) {
    DAT_00131238 = 0xc0;
    return;
  }
  if (param_1 == 0xb1) {
    DAT_00131238 = 0xc1;
    return;
  }
  if (param_1 == 0xb2) {
    DAT_00131238 = 0xc2;
    return;
  }
  if (param_1 == 0xb3) {
    DAT_00131238 = 0xc3;
    return;
  }
  if (param_1 == 0xb4) {
    DAT_00131238 = 0xc4;
    return;
  }
  if (param_1 == 0xb5) {
    DAT_00131238 = 0xc5;
    return;
  }
  if (param_1 == 0xb6) {
    DAT_00131238 = 0xc6;
    return;
  }
  if (param_1 == 0xb7) {
    DAT_00131238 = 199;
    return;
  }
  if (param_1 == 0xb8) {
    DAT_00131238 = 200;
    return;
  }
  if (param_1 == 0xb9) {
    DAT_00131238 = 0xc9;
  }
  return;
}
