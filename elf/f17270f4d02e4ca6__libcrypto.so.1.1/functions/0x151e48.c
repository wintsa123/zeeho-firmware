// 功能：实现 TS_CONF_set_clock_precision_digits：设置、写入或发送数据；调用 NCONF_get_number_e、ERR_put_error、ERR_add_error_data、TS_RESP_CTX_set_clock_precision_digits，使用字符串 "clock_precision_digits"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_clock_precision_digits
// 地址：0x151e48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_CONF_set_clock_precision_digits(CONF *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint local_1c [2];

  local_1c[0] = 0;
  iVar1 = NCONF_get_number_e(param_1,param_2,"clock_precision_digits",(long *)local_1c);
  if (iVar1 == 0) {
    local_1c[0] = 0;
  }
  else if (6 < local_1c[0]) {
    ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"clock_precision_digits");
    return false;
  }
  iVar1 = TS_RESP_CTX_set_clock_precision_digits(param_3,local_1c[0]);
  return iVar1 != 0;
}
