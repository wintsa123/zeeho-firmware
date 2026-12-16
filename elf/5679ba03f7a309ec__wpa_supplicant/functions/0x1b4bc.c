// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_000204c8、FUN_0001fd50、FUN_000208cc、FUN_000208e8，使用字符串 "NULL"，并访问全局量 LAB_0001b556，根据条件分支处理。
// 名称：FUN_0001b4bc
// 地址：0x1b4bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b4bc(undefined4 *param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  undefined4 uVar3;
  size_t __n;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  size_t local_24 [2];

  iVar1 = strcmp(param_4,"NULL");
  if (iVar1 == 0) {
    FUN_000204c8(2,"Unset configuration string \'%s\'",*param_1);
    __ptr = (void *)0x0;
    local_24[0] = 0;
  }
  else {
    __ptr = (void *)FUN_0001fd50(param_4,local_24);
    uVar3 = *param_1;
    if (__ptr == (void *)0x0) {
      if (param_1[7] != 0) {
        param_4 = "[KEY DATA REMOVED]";
      }
      FUN_000204c8(5,"Line %d: failed to parse %s \'%s\'.",param_3,uVar3,param_4);
      return 0xffffffff;
    }
    if (param_1[7] == 0) {
      FUN_000208cc(1,uVar3,__ptr,local_24[0]);
    }
    else {
      FUN_000208e8(1,uVar3,__ptr);
    }
    uVar4 = param_1[5];
    if ((uVar4 != 0) && (local_24[0] < uVar4)) {
      uVar3 = *param_1;
      pcVar5 = "Line %d: too short %s (len=%lu min_len=%ld)";
LAB_0001b556:
      FUN_000204c8(5,pcVar5,param_3,uVar3,local_24[0],uVar4);
      free(__ptr);
      return 0xffffffff;
    }
    uVar4 = param_1[6];
    if ((uVar4 != 0) && (uVar4 < local_24[0])) {
      uVar3 = *param_1;
      pcVar5 = "Line %d: too long %s (len=%lu max_len=%ld)";
      goto LAB_0001b556;
    }
  }
  iVar6 = param_1[3];
  iVar1 = param_1[4];
  pcVar5 = *(char **)(param_2 + iVar6);
  pvVar2 = __ptr;
  if (iVar1 == 0) {
    if (pcVar5 != (char *)0x0) {
      __n = strlen(pcVar5);
      goto LAB_0001b592;
    }
  }
  else {
    __n = *(size_t *)(param_2 + iVar1);
    if (pcVar5 != (char *)0x0) {
LAB_0001b592:
      if ((__ptr == (void *)0x0) || (local_24[0] != __n)) goto LAB_0001b5a6;
      pvVar2 = (void *)memcmp(pcVar5,__ptr,__n);
    }
  }
  if (pvVar2 == (void *)0x0) {
    free(__ptr);
    return 1;
  }
LAB_0001b5a6:
  free(pcVar5);
  *(void **)(param_2 + iVar6) = __ptr;
  if (param_1[4] != 0) {
    *(size_t *)(param_2 + iVar1) = local_24[0];
  }
  return 0;
}
