// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000252ba、snprintf、free，使用字符串 "%sWPA"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a8b0
// 地址：0x1a8b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001a8b0(undefined4 param_1,int param_2)

{
  char *param0;
  char *pcVar1;
  char *pcVar2;
  char *param0_00;

  param0 = (char *)FUN_000252ba(0x14);
  pcVar2 = param0;
  if (param0 != (char *)0x0) {
    if (*(int *)(param_2 + 0x98) << 0x1f < 0) {
      snprintf(param0,0x14,"%sWPA","");
      param0_00 = param0 + 3;
    }
    else {
      param0_00 = param0;
    }
    if (*(int *)(param_2 + 0x98) << 0x1e < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (0x14 - (int)param0_00)),"%sRSN",pcVar1)
      ;
      if ((int)pcVar1 < 0) {
        return param0;
      }
      if (param0 + (0x14 - (int)param0_00) <= pcVar1) {
        return param0;
      }
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (*(int *)(param_2 + 0x98) << 0x1c < 0) {
      pcVar1 = " ";
      if (param0_00 == param0) {
        pcVar1 = "";
      }
      pcVar1 = (char *)snprintf(param0_00,(size_t)(param0 + (0x14 - (int)param0_00)),"%sOSEN",pcVar1
                               );
      if ((int)pcVar1 < 0) {
        return param0;
      }
      if (param0 + (0x14 - (int)param0_00) <= pcVar1) {
        return param0;
      }
      param0_00 = param0_00 + (int)pcVar1;
    }
    if (param0_00 == param0) {
      pcVar2 = (char *)0x0;
      free(param0);
    }
  }
  return pcVar2;
}
