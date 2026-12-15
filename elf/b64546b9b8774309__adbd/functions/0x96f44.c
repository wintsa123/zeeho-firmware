// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000ace00、FUN_0003d720、FUN_0003fb2a、FUN_0003d77c，使用字符串 "%04x -"，并访问全局量 DAT_000cbbd8，根据条件分支处理。
// 名称：FUN_00096f44
// 地址：0x96f44
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00096f44(code *param_1,undefined4 param_2,int param_3,int param_4,size_t param_5)

{
  int iVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int local_1f8;
  undefined1 auStack_1e4 [132];
  undefined1 auStack_160 [20];
  char local_14c [291];
  byte local_29;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_24 = 0;
  for (local_1f8 = param_4;
      (0 < local_1f8 &&
      ((*(char *)(local_1f8 + -1 + param_3) == ' ' || (*(char *)(local_1f8 + -1 + param_3) == '\0'))
      )); local_1f8 = local_1f8 + -1) {
    local_24 = local_24 + 1;
  }
  if ((int)param_5 < 0) {
    param_5 = 0;
  }
  if (param_5 != 0) {
    if (0x80 < (int)param_5) {
      param_5 = 0x80;
    }
    memset(auStack_1e4,0x20,param_5);
  }
  auStack_1e4[param_5] = 0;
  sVar3 = param_5;
  if (5 < (int)param_5) {
    sVar3 = 6;
  }
  iVar4 = (param_5 - sVar3) + 3;
  iVar1 = (param_5 - sVar3) + 6;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  local_28 = 0x10 - (iVar1 >> 2);
  local_20 = FUN_000ace00(local_1f8,local_28);
  if (local_28 * local_20 < local_1f8) {
    local_20 = local_20 + 1;
  }
  for (local_18 = 0; local_18 < local_20; local_18 = local_18 + 1) {
    local_14c[0] = '\0';
    FUN_0003d720(local_14c,auStack_1e4,0x121);
    FUN_0003fb2a(auStack_160,0x14,"%04x - ",local_28 * local_18);
    FUN_0003d77c(local_14c,auStack_160,0x121);
    for (local_1c = 0; local_1c < local_28; local_1c = local_1c + 1) {
      if (local_1c + local_28 * local_18 < local_1f8) {
        local_29 = *(byte *)(local_1c + local_28 * local_18 + param_3);
        if (local_1c == 7) {
          uVar5 = 0x2d;
        }
        else {
          uVar5 = 0x20;
        }
        FUN_0003fb2a(auStack_160,0x14,"%02x%c",local_29,uVar5);
        FUN_0003d77c(local_14c,auStack_160,0x121);
      }
      else {
        FUN_0003d77c(local_14c,&DAT_000cbbd8,0x121);
      }
    }
    FUN_0003d77c(local_14c,&DAT_000cbbe4,0x121);
    for (local_1c = 0; (local_1c < local_28 && (local_1c + local_28 * local_18 < local_1f8));
        local_1c = local_1c + 1) {
      local_29 = *(byte *)(local_1c + local_28 * local_18 + param_3);
      if ((local_29 < 0x20) || (0x7e < local_29)) {
        bVar2 = 0x2e;
      }
      else {
        bVar2 = local_29;
      }
      FUN_0003fb2a(auStack_160,0x14,&DAT_000cbbe8,bVar2);
      FUN_0003d77c(local_14c,auStack_160,0x121);
    }
    FUN_0003d77c(local_14c,&DAT_000cbbec,0x121);
    sVar3 = strlen(local_14c);
    iVar1 = (*param_1)(local_14c,sVar3,param_2);
    local_14 = local_14 + iVar1;
  }
  if (0 < local_24) {
    FUN_0003fb2a(local_14c,0x121,"%s%04x - <SPACES/NULS>\n",auStack_1e4,local_24 + local_1f8);
    sVar3 = strlen(local_14c);
    iVar1 = (*param_1)(local_14c,sVar3,param_2);
    local_14 = local_14 + iVar1;
  }
  return local_14;
}
