// 功能：实现 __android_log_buf_write：设置、写入或发送数据；调用 strcmp、strncmp、snprintf、strlen，使用字符串 "GSM"，并访问全局量 LAB_421a1694，根据条件分支处理。
// 名称：__android_log_buf_write
// 地址：0x421a15fc
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_buf_write(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *param3;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  char *pcStack_40;
  int local_3c;
  char *pcStack_38;
  int local_34;
  char acStack_30 [32];

  local_4c = param_2;
  if (param_3 == (char *)0x0) {
    if (param_1 == 1) {
      param_3 = "";
      goto LAB_421a1694;
    }
    param_3 = "";
LAB_421a1644:
    iVar1 = strcmp(param_3,"GSM");
    param3 = param_3;
    if (((iVar1 != 0) && (iVar1 = strcmp(param_3,"STK"), iVar1 != 0)) &&
       ((iVar1 = strcmp(param_3,"CDMA"), iVar1 != 0 &&
        ((iVar1 = strcmp(param_3,"PHONE"), iVar1 != 0 && (iVar1 = strcmp(param_3,"SMS"), iVar1 != 0)
         ))))) goto LAB_421a1694;
  }
  else {
    if (param_1 == 1) goto LAB_421a1694;
    iVar1 = strcmp(param_3,"HTC_RIL");
    param3 = param_3;
    if ((((iVar1 != 0) && (iVar1 = strncmp(param_3,"RIL",3), iVar1 != 0)) &&
        (iVar1 = strncmp(param_3,"IMS",3), iVar1 != 0)) &&
       (iVar1 = strcmp(param_3,"AT"), iVar1 != 0)) goto LAB_421a1644;
  }
  param_3 = acStack_30;
  param_1 = 1;
  snprintf(param_3,0x20,"use-Rlog/RLOG-%s",param3);
LAB_421a1694:
  local_48 = &local_4c;
  local_44 = 1;
  pcStack_40 = param_3;
  sVar2 = strlen(param_3);
  local_3c = sVar2 + 1;
  pcStack_38 = param_4;
  sVar2 = strlen(param_4);
  local_34 = sVar2 + 1;
  (*DAT_421b410c)(param_1,&local_48,3);
  return;
}
