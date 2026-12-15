// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001bae0、FUN_0001bf60、__isoc99_sscanf、direct_snprintf、FUN_0001c028，使用字符串 "%3d%[ ]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c3e4
// 地址：0x1c3e4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001c3e4(int param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  int local_224;
  undefined1 auStack_220 [4];
  char acStack_21c [512];

  *(undefined4 *)(param_1 + 0x30) = 0x15;
  local_224 = 0;
  iVar1 = FUN_0001bae0(param_1,param_2,6);
  if (iVar1 != 0) {
    return iVar1;
  }
  do {
    iVar1 = FUN_0001bf60(param_1 + 0x28,auStack_220,0x200);
    if (iVar1 < 1) break;
    iVar1 = __isoc99_sscanf(auStack_220,"%3d%[ ]",&local_224,auStack_220);
  } while (iVar1 != 2);
  if (local_224 == 0xdc) {
    pcVar3 = *(char **)(param_1 + 0x38);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "anonymous";
    }
    direct_snprintf(auStack_220,0x200,"USER %s",pcVar3);
    iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
    if ((iVar1 == 0xe6) || (iVar1 == 0x14b)) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        direct_snprintf(auStack_220,0x200,"PASS %s");
        iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
        if (iVar1 != 0xe6) {
          return 0x192fa3a9;
        }
      }
      direct_snprintf(auStack_220,0x200,"TYPE I");
      iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
      if (iVar1 == 200) {
        direct_snprintf(auStack_220,0x200,"SIZE %s",*(undefined4 *)(param_1 + 0x44));
        iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
        if (iVar1 == 0xd5) {
          lVar2 = strtol(acStack_21c,(char **)0x0,10);
          *(long *)(param_1 + 0x18) = lVar2;
        }
        iVar1 = FUN_0001c2cc(param_1,auStack_220);
        if (iVar1 != 0) {
          return iVar1;
        }
        direct_snprintf(auStack_220,0x200,"RETR %s",*(undefined4 *)(param_1 + 0x44));
        iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
        if ((iVar1 == 0x7d) || (iVar1 == 0x96)) {
          *(undefined4 *)(param_1 + 0x60) = 0x1c551;
          return 0;
        }
      }
    }
  }
  return 0x192fa3a9;
}
