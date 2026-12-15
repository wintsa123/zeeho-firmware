// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf，使用字符串 "FALSE"，并访问全局量 LAB_0001eeaa，根据条件分支处理。
// 名称：FUN_0001ee58
// 地址：0x1ee58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ee58(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;

  if (*(char *)(param_1 + 0x2f) == '\0') {
    pcVar2 = "";
    if (*(char *)(param_1 + 0x2c) != '\0') goto LAB_0001eeaa;
LAB_0001ee6e:
    pcVar4 = *(char **)(param_1 + 0x14);
    if (pcVar4 != (char *)0x0) {
      puVar5 = *(undefined **)(param_1 + 0xc);
      pcVar3 = "";
      pcVar6 = "FALSE";
      goto joined_r0x0001eec0;
    }
    pcVar3 = "";
    pcVar4 = "unknown";
    pcVar6 = "FALSE";
  }
  else {
    pcVar2 = "#HttpOnly_";
    if (*(char *)(param_1 + 0x2c) == '\0') goto LAB_0001ee6e;
LAB_0001eeaa:
    pcVar4 = *(char **)(param_1 + 0x14);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "unknown";
    }
    else if (*pcVar4 != '.') {
      pcVar3 = ".";
      pcVar6 = "TRUE";
      goto LAB_0001eebc;
    }
    pcVar3 = "";
    pcVar6 = "TRUE";
  }
LAB_0001eebc:
  puVar5 = *(undefined **)(param_1 + 0xc);
joined_r0x0001eec0:
  if (puVar5 == (undefined *)0x0) {
    cVar1 = *(char *)(param_1 + 0x2d);
    puVar5 = &DAT_00063248;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x2d);
  }
  if (cVar1 == '\0') {
    pcVar7 = "FALSE";
  }
  else {
    pcVar7 = "TRUE";
  }
  curl_maprintf("%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s",pcVar2,pcVar3,pcVar4,pcVar6,puVar5,pcVar7);
  return;
}
