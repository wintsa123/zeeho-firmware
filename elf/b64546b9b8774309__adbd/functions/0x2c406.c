// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_0002c126、FUN_0002c056、FUN_0003d720、strlen，操作全局量 LAB_0002c6de、DAT_000c017c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c406
// 地址：0x2c406
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0002c406(char *param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  int local_60;
  char *local_5c;
  char acStack_54 [28];
  char *local_38;
  byte local_31;
  int local_30;
  char *local_2c;
  byte *local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  size_t local_10;
  size_t local_c;

  local_10 = 0;
  if ((param_3 == 0) || (*(int *)(param_3 + 0x10) == 0)) {
    *param_1 = '\0';
    local_10 = 0;
  }
  else {
    if ((param_4 == 0) && (local_30 = FUN_0002c2a0(param_3), local_30 != 0)) {
      local_2c = (char *)FUN_0002c126(local_30);
      if (local_2c == (char *)0x0) {
        local_2c = (char *)FUN_0002c056(local_30);
      }
      if (local_2c != (char *)0x0) {
        if (param_1 != (char *)0x0) {
          FUN_0003d720(param_1,local_2c,param_2);
        }
        sVar1 = strlen(local_2c);
        return sVar1;
      }
    }
    local_14 = *(int *)(param_3 + 0xc);
    local_28 = *(byte **)(param_3 + 0x10);
    local_18 = 1;
    local_20 = 0;
    local_60 = param_2;
    local_5c = param_1;
    while (0 < local_14) {
      local_24 = 0;
      local_1c = 0;
      while( true ) {
        pbVar3 = local_28 + 1;
        local_31 = *local_28;
        local_14 = local_14 + -1;
        local_28 = pbVar3;
        if ((local_14 == 0) && ((char)local_31 < '\0')) goto LAB_0002c6de;
        if (local_1c == 0) {
          local_24 = local_31 & 0x7f | local_24;
        }
        else {
          iVar2 = FUN_0002f970(local_20,local_31 & 0x7f);
          if (iVar2 == 0) goto LAB_0002c6de;
        }
        if (-1 < (char)local_31) break;
        if ((local_1c == 0) && (0x1ffffff < local_24)) {
          if (((local_20 == 0) && (local_20 = FUN_0002de4a(), local_20 == 0)) ||
             (iVar2 = FUN_0002e2f2(local_20,local_24), iVar2 == 0)) goto LAB_0002c6de;
          local_1c = 1;
        }
        if (local_1c == 0) {
          local_24 = local_24 << 7;
        }
        else {
          iVar2 = FUN_0002f4d6(local_20,local_20,7);
          if (iVar2 == 0) goto LAB_0002c6de;
        }
      }
      if (local_18 != 0) {
        local_18 = 0;
        if (local_24 < 0x50) {
          local_c = local_24 / 0x28;
          local_24 = local_24 % 0x28;
        }
        else {
          local_c = 2;
          if (local_1c == 0) {
            local_24 = local_24 - 0x50;
          }
          else {
            iVar2 = FUN_0002fa8e(local_20,0x50);
            if (iVar2 == 0) goto LAB_0002c6de;
          }
        }
        if ((local_5c != (char *)0x0) && (0 < local_60)) {
          *local_5c = (char)local_c + '0';
          local_60 = local_60 + -1;
          local_5c = local_5c + 1;
        }
        local_10 = local_10 + 1;
      }
      if (local_1c == 0) {
        FUN_0003fb2a(acStack_54,0x1a,&DAT_000c017c,local_24);
        local_c = strlen(acStack_54);
        if ((local_5c != (char *)0x0) && (0 < local_60)) {
          FUN_0003d720(local_5c,acStack_54,local_60);
          if (local_60 < (int)local_c) {
            local_5c = local_5c + local_60;
            local_60 = 0;
          }
          else {
            local_5c = local_5c + local_c;
            local_60 = local_60 - local_c;
          }
        }
        local_10 = local_c + local_10;
        local_24 = 0;
      }
      else {
        local_38 = (char *)FUN_0002eb7c(local_20);
        if (local_38 == (char *)0x0) {
LAB_0002c6de:
          if (local_20 != 0) {
            FUN_0002ddd4(local_20);
          }
          return 0xffffffff;
        }
        local_c = strlen(local_38);
        if (local_5c != (char *)0x0) {
          if (0 < local_60) {
            *local_5c = '.';
            local_60 = local_60 + -1;
            local_5c = local_5c + 1;
          }
          FUN_0003d720(local_5c,local_38,local_60);
          if (local_60 < (int)local_c) {
            local_5c = local_5c + local_60;
            local_60 = 0;
          }
          else {
            local_5c = local_5c + local_c;
            local_60 = local_60 - local_c;
          }
        }
        local_10 = local_c + local_10 + 1;
        FUN_0002a054(local_38);
      }
    }
    if (local_20 != 0) {
      FUN_0002ddd4(local_20);
    }
  }
  return local_10;
}
