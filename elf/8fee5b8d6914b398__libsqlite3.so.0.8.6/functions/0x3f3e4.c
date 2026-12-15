// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、strlen、FUN_0001a690、FUN_00019b68、FUN_00021ea8，使用字符串 "%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f3e4
// 地址：0x3f3e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003f3e4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_2c [2];

  iVar6 = 0;
  local_2c[0] = 0;
  __s = (char *)sqlite3_mprintf("%s");
  if (__s == (char *)0x0) {
    return 7;
  }
  sVar1 = strlen(__s);
  pcVar2 = (char *)FUN_0001a690(__s,local_2c);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = __s;
  }
  else {
  }
  pcVar2[local_2c[0]] = '\0';
  FUN_00019b68(pcVar2);
  sVar3 = strlen(pcVar2);
  iVar4 = FUN_00021ea8(param_1,pcVar2,sVar3 + 1);
  if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 8), iVar4 == 0)) {
    iVar6 = 1;
    FUN_0003e7ac(param_4,"unknown tokenizer: %s",pcVar2);
  }
  else {
    pcVar2 = pcVar2 + local_2c[0] + 1;
    iVar7 = 0;
    if (pcVar2 < __s + sVar1) {
      iVar8 = iVar7;
      do {
        iVar5 = FUN_0001a690(pcVar2,local_2c);
        iVar7 = iVar8;
        if (iVar5 == 0) break;
        iVar6 = iVar6 + 1;
        iVar7 = sqlite3_realloc(iVar8,iVar6 * 4);
        if (iVar7 == 0) {
          sqlite3_free(__s);
          sqlite3_free(iVar8);
          return 7;
        }
        *(int *)(iVar6 * 4 + iVar7 + -4) = iVar5;
        *(undefined1 *)(iVar5 + local_2c[0]) = 0;
        FUN_00019b68(iVar5);
        pcVar2 = (char *)(local_2c[0] + 1 + iVar5);
        iVar8 = iVar7;
      } while (pcVar2 < __s + sVar1);
    }
    iVar6 = (**(code **)(iVar4 + 4))(iVar6,iVar7,param_3);
    if (iVar6 == 0) {
      *(int *)*param_3 = iVar4;
    }
    else {
      FUN_0003e7ac(param_4,"unknown tokenizer");
    }
    sqlite3_free(iVar7);
  }
  sqlite3_free(__s);
  return iVar6;
}
