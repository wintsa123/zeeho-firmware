// 功能：实现 __android_log_write：设置、写入或发送数据；调用 strcmp、strncmp、snprintf、strlen，使用字符串 "GSM"，并访问全局量 LAB_421a153e，根据条件分支处理。
// 名称：__android_log_write
// 地址：0x421a14fc
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_write(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  char *pcStack_40;
  int local_3c;
  char *pcStack_38;
  int local_34;
  char acStack_30 [32];

  local_4c = param_1;
  if (param_2 == (char *)0x0) {
    param_2 = "";
LAB_421a153e:
    iVar1 = strcmp(param_2,"GSM");
    if (((iVar1 != 0) && (iVar1 = strcmp(param_2,"STK"), iVar1 != 0)) &&
       ((iVar1 = strcmp(param_2,"CDMA"), iVar1 != 0 &&
        ((iVar1 = strcmp(param_2,"PHONE"), iVar1 != 0 && (iVar1 = strcmp(param_2,"SMS"), iVar1 != 0)
         ))))) {
      uVar3 = 0;
      goto LAB_421a158e;
    }
  }
  else {
    iVar1 = strcmp(param_2,"HTC_RIL");
    if ((((iVar1 != 0) && (iVar1 = strncmp(param_2,"RIL",3), iVar1 != 0)) &&
        (iVar1 = strncmp(param_2,"IMS",3), iVar1 != 0)) &&
       (iVar1 = strcmp(param_2,"AT"), iVar1 != 0)) goto LAB_421a153e;
  }
  uVar3 = 1;
  snprintf(acStack_30,0x20,"use-Rlog/RLOG-%s",param_2);
  param_2 = acStack_30;
LAB_421a158e:
  local_48 = &local_4c;
  local_44 = 1;
  pcStack_40 = param_2;
  sVar2 = strlen(param_2);
  local_3c = sVar2 + 1;
  pcStack_38 = param_3;
  sVar2 = strlen(param_3);
  local_34 = sVar2 + 1;
  (*DAT_421b410c)(uVar3,&local_48,3);
  return;
}
