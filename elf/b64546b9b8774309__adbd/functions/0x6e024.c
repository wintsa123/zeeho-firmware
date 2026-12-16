// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006df58、FUN_00020326、FUN_0006df82、FUN_0006dfd8、strlen，使用字符串 "eng_ctrl.c"，并访问全局量 DAT_000c5684，按多分支选择处理路径。
// 名称：FUN_0006e024
// 地址：0x6e024
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0006e024(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;

  if (param_2 == 0xb) {
    if ((*(int *)(param_1 + 0x50) == 0) ||
       (iVar1 = FUN_0006df58(*(undefined4 *)(param_1 + 0x50)), iVar1 != 0)) {
      sVar3 = 0;
    }
    else {
      sVar3 = **(size_t **)(param_1 + 0x50);
    }
  }
  else if ((((param_2 == 0xd) || (param_2 == 0xf)) || (param_2 == 0x11)) && (param_4 == 0)) {
    FUN_00020326(0x26,0xac,0x43,"eng_ctrl.c",0x7a);
    sVar3 = 0xffffffff;
  }
  else if (param_2 == 0xd) {
    if ((*(int *)(param_1 + 0x50) == 0) ||
       (iVar1 = FUN_0006df82(*(undefined4 *)(param_1 + 0x50),param_4), iVar1 < 0)) {
      FUN_00020326(0x26,0xac,0x89,"eng_ctrl.c",0x85);
      sVar3 = 0xffffffff;
    }
    else {
      sVar3 = *(size_t *)(iVar1 * 0x10 + *(int *)(param_1 + 0x50));
    }
  }
  else if ((*(int *)(param_1 + 0x50) == 0) ||
          (iVar1 = FUN_0006dfd8(*(undefined4 *)(param_1 + 0x50),param_3), iVar1 < 0)) {
    FUN_00020326(0x26,0xac,0x8a,"eng_ctrl.c",0x90);
    sVar3 = 0xffffffff;
  }
  else {
    switch(param_2) {
    case 0xc:
      iVar2 = FUN_0006df58((iVar1 + 1) * 0x10 + *(int *)(param_1 + 0x50));
      if (iVar2 == 0) {
        sVar3 = *(size_t *)((iVar1 + 1) * 0x10 + *(int *)(param_1 + 0x50));
      }
      else {
        sVar3 = 0;
      }
      break;
    default:
      FUN_00020326(0x26,0xac,0x6e,"eng_ctrl.c",0xb2);
      sVar3 = 0xffffffff;
      break;
    case 0xe:
      sVar3 = strlen(*(char **)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 4));
      break;
    case 0xf:
      sVar3 = strlen(*(char **)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 4));
      sVar3 = FUN_0003fb2a(param_4,sVar3 + 1,&DAT_000c5684,
                           *(undefined4 *)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 4));
      break;
    case 0x10:
      if (*(int *)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 8) == 0) {
        sVar3 = strlen(DAT_000e29d8);
      }
      else {
        sVar3 = strlen(*(char **)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 8));
      }
      break;
    case 0x11:
      if (*(int *)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 8) == 0) {
        sVar3 = strlen(DAT_000e29d8);
        sVar3 = FUN_0003fb2a(param_4,sVar3 + 1,&DAT_000c5684,DAT_000e29d8);
      }
      else {
        sVar3 = strlen(*(char **)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 8));
        sVar3 = FUN_0003fb2a(param_4,sVar3 + 1,&DAT_000c5684,
                             *(undefined4 *)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 8));
      }
      break;
    case 0x12:
      sVar3 = *(size_t *)(iVar1 * 0x10 + *(int *)(param_1 + 0x50) + 0xc);
    }
  }
  return sVar3;
}
