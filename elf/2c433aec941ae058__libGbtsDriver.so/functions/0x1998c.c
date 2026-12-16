// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、get_enc_pwdtype、driver_get_log_level、fprintf，使用字符串 "pwdserver.goodocom.com"，并访问全局量 DAT_00131244，根据条件分支处理。
// 名称：FUN_0001998c
// 地址：0x1998c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001998c(int param_1)

{
  char *__s1;
  int iVar1;

  __s1 = DAT_00131244;
  if (param_1 + 5U < 4) {
    DAT_00131474 = DAT_00131474 + 1;
    if (DAT_00131474 == 4) {
      if ((DAT_00131244 == (char *)0x0) ||
         (iVar1 = strcmp(DAT_00131244,"pwdserver.goodocom.com"), iVar1 != 0)) {
        if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"47.92.37.111"), iVar1 != 0)) {
          iVar1 = get_enc_pwdtype();
          if ((iVar1 == 0xae) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xaa)) {
            DAT_00131244 = "pwdserver.goodocom.com";
            iVar1 = driver_get_log_level();
            if (1 < iVar1) {
              fprintf(stdout,"[GOC-D] chang to domain1%s","\n");
            }
            DAT_00131474 = 0;
            return;
          }
        }
        else {
          iVar1 = get_enc_pwdtype();
          if ((iVar1 == 0xae) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xaa)) {
            DAT_00131244 = "120.77.203.18";
            iVar1 = driver_get_log_level();
            if (1 < iVar1) {
              fprintf(stdout,"[GOC-D] chang to ip1%s","\n");
            }
            DAT_00131474 = 0;
            return;
          }
        }
      }
      else {
        iVar1 = get_enc_pwdtype();
        if ((iVar1 == 0xae) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xaa)) {
          DAT_00131244 = "47.92.37.111";
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] chang to ip2%s","\n");
          }
          DAT_00131474 = 0;
          return;
        }
      }
    }
  }
  else {
    DAT_00131474 = 0;
  }
  return;
}
