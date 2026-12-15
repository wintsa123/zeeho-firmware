// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0001fcb4、FUN_000204c8、memcmp、strdup，使用字符串 "Line %d: invalid %s value with newline"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b5d8
// 地址：0x1b5d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b5d8(undefined4 *param_1,int param_2,undefined4 param_3,char *param_4)

{
  size_t __n;
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;

  puVar8 = param_1;
  iVar7 = param_2;
  __n = strlen(param_4);
  uVar5 = param_1[4];
  if ((uVar5 == 0) || (uVar5 <= __n)) {
    uVar5 = param_1[5];
    if ((uVar5 == 0) || (__n <= uVar5)) {
      iVar1 = FUN_0001fcb4(param_4);
      if (iVar1 != 0) {
        FUN_000204c8(5,"Line %d: invalid %s value with newline",param_3,*param_1,puVar8,iVar7);
        return 0xffffffff;
      }
      iVar7 = param_1[3];
      pcVar4 = *(char **)(param_2 + iVar7);
      if (((pcVar4 != (char *)0x0) && (sVar2 = strlen(pcVar4), __n == sVar2)) &&
         (iVar1 = memcmp(pcVar4,param_4,__n), iVar1 == 0)) {
        return 1;
      }
      pcVar3 = strdup(param_4);
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
      free(pcVar4);
      *(char **)(param_2 + iVar7) = pcVar3;
      FUN_000204c8(2,"%s=\'%s\'",*param_1,pcVar3);
      return 0;
    }
    uVar6 = *param_1;
    pcVar4 = "Line %d: too long %s (len=%lu max_len=%ld)";
  }
  else {
    uVar6 = *param_1;
    pcVar4 = "Line %d: too short %s (len=%lu min_len=%ld)";
  }
  FUN_000204c8(5,pcVar4,param_3,uVar6,__n,uVar5);
  return 0xffffffff;
}
