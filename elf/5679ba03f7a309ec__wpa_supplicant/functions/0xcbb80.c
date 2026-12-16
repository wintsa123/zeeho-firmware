// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、strlen、FUN_000208e8、FUN_000d4d9c、free，使用字符串 "CTRL_IFACE: response handle field=%s"，并访问全局量 LAB_00142bc2_1，按多分支选择处理路径。
// 名称：FUN_000cbb80
// 地址：0xcbb80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cbb80(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;

  FUN_000204c8(2,"CTRL_IFACE: response handle field=%s",param_3,param_4,param_4);
  sVar1 = strlen(param_4);
  FUN_000208e8(2,"CTRL_IFACE: response value",param_4,sVar1);
  uVar2 = FUN_000d4d9c(param_3);
  switch(uVar2) {
  case 1:
    free(*(void **)(param_2 + 0xa8));
    pcVar3 = strdup(param_4);
    *(char **)(param_2 + 0xa8) = pcVar3;
    sVar1 = strlen(param_4);
    *(undefined4 *)(param_2 + 0x1cc) = 0;
    *(size_t *)(param_2 + 0xac) = sVar1;
    break;
  case 2:
    FUN_000202fa(*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_2 + 0xcc));
    pcVar3 = strdup(param_4);
    *(char **)(param_2 + 200) = pcVar3;
    sVar1 = strlen(param_4);
    *(undefined4 *)(param_2 + 0x1d0) = 0;
    *(size_t *)(param_2 + 0xcc) = sVar1;
    break;
  case 3:
    FUN_000202fa(*(undefined4 *)(param_2 + 500),*(undefined4 *)(param_2 + 0x1f8));
    pcVar3 = strdup(param_4);
    *(char **)(param_2 + 500) = pcVar3;
    sVar1 = strlen(param_4);
    *(undefined4 *)(param_2 + 0x1d8) = 0;
    *(size_t *)(param_2 + 0x1f8) = sVar1;
    break;
  case 4:
    FUN_000202dc(*(undefined4 *)(param_2 + 0x104));
    pcVar3 = strdup(param_4);
    *(undefined4 *)(param_2 + 0x1d4) = 0;
    *(char **)(param_2 + 0x104) = pcVar3;
    break;
  case 5:
    FUN_000202fa(*(undefined4 *)(param_2 + 0x1c4),*(undefined4 *)(param_2 + 0x1c8));
    pcVar3 = strdup(param_4);
    *(char **)(param_2 + 0x1c4) = pcVar3;
    sVar1 = strlen(param_4);
    *(size_t *)(param_2 + 0x1c8) = sVar1;
    free(*(void **)(param_2 + 0x1e4));
    *(undefined4 *)(param_2 + 0x1e4) = 0;
    *(undefined4 *)(param_2 + 0x1e8) = 0;
    return 0;
  case 6:
    FUN_000202dc(*(undefined4 *)(param_2 + 0xe8));
    pcVar3 = strdup(param_4);
    *(undefined4 *)(param_2 + 0x1dc) = 0;
    *(char **)(param_2 + 0xe8) = pcVar3;
    break;
  case 7:
    FUN_000202dc(*(undefined4 *)(param_2 + 0x204));
    pcVar3 = strdup(param_4);
    *(undefined4 *)(param_2 + 0x1e0) = 0;
    *(char **)(param_2 + 0x204) = pcVar3;
    return 0;
  case 8:
    iVar4 = FUN_0001c9da(param_2,&LAB_00142bc2_1,param_4,0);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x80) = 1;
    if (*(int *)(param_2 + 0x6c) != 0) {
      FUN_0001cc74(param_2);
    }
    if (*(int *)(param_1 + 0x1c0) != 3) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1c8) == 0) {
      FUN_000d5814(param_1,0,0);
      return 0;
    }
    return 0;
  case 9:
    if (*(int *)(param_2 + 0x214) != 1) {
      return 0xffffffff;
    }
    iVar4 = strcmp(param_4,"good");
    if (iVar4 == 0) {
      uVar2 = 2;
    }
    else {
      iVar4 = strcmp(param_4,"bad");
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      uVar2 = 3;
    }
    *(undefined4 *)(param_2 + 0x214) = uVar2;
    return 0;
  default:
    FUN_000204c8(2,"CTRL_IFACE: Unknown field \'%s\'",param_3);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xf4) == param_2) {
    *(undefined4 *)(param_1 + 0xe8) = 1;
  }
  return 0;
}
