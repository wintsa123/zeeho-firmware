// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d3a6、FUN_00020326、FUN_0002043e、FUN_0003d528、FUN_0003db06，使用字符串 "a_d2i_fp.c"，并访问全局量 LAB_00043392，根据条件分支处理。
// 名称：FUN_0004315a
// 地址：0x4315a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004315a(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_60 [3];
  uint local_54;
  int local_50;
  undefined1 auStack_4c [4];
  int local_48 [5];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_24 = -1;
  local_14 = 8;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_28 = FUN_0003d3a6();
  if (local_28 == 0) {
    FUN_00020326(0xd,0x6b,0x41,"a_d2i_fp.c",0xa1);
    return -1;
  }
  FUN_0002043e();
  do {
    while( true ) {
      if (local_20 - local_1c <= local_14) {
        local_14 = local_14 - (local_20 - local_1c);
        iVar1 = FUN_0003d528(local_28,local_14 + local_20);
        if (iVar1 == 0) {
          FUN_00020326(0xd,0x6b,0x41,"a_d2i_fp.c",0xae);
          goto LAB_00043392;
        }
        local_2c = FUN_0003db06(param_1,local_20 + *(int *)(local_28 + 4),local_14);
        if ((local_2c < 0) && (local_20 == local_1c)) {
          FUN_00020326(0xd,0x6b,0x8e,"a_d2i_fp.c",0xb4);
          goto LAB_00043392;
        }
        if (0 < local_2c) {
          local_20 = local_2c + local_20;
        }
      }
      local_60[0] = local_1c + *(int *)(local_28 + 4);
      local_30 = local_60[0];
      local_54 = FUN_0002724c(local_60,local_48,&local_50,auStack_4c,local_20 - local_1c);
      if ((local_54 & 0x80) != 0) {
        local_34 = FUN_00020568();
        local_34 = local_34 & 0xfff;
        if (local_34 != 0x9b) goto LAB_00043392;
        FUN_0002043e();
      }
      local_2c = local_60[0] - local_30;
      local_1c = local_2c + local_1c;
      if ((local_54 & 1) == 0) break;
      local_18 = local_18 + 1;
      local_14 = 8;
    }
    if (((local_18 == 0) || (local_48[0] != 0)) || (local_50 != 0)) {
      if (local_20 - local_1c < local_48[0]) {
        local_14 = local_48[0] - (local_20 - local_1c);
        iVar1 = FUN_0003d528(local_28,local_14 + local_20);
        if (iVar1 == 0) {
          FUN_00020326(0xd,0x6b,0x41,"a_d2i_fp.c",0xe5);
LAB_00043392:
          if (local_28 != 0) {
            FUN_0003d3fa(local_28);
          }
          return local_24;
        }
        for (; 0 < local_14; local_14 = local_14 - local_2c) {
          local_2c = FUN_0003db06(param_1,local_20 + *(int *)(local_28 + 4),local_14);
          if (local_2c < 1) {
            FUN_00020326(0xd,0x6b,0x8e,"a_d2i_fp.c",0xed);
            goto LAB_00043392;
          }
          local_20 = local_2c + local_20;
        }
      }
      local_1c = local_48[0] + local_1c;
    }
    else {
      local_18 = local_18 + -1;
    }
    if (local_18 < 1) {
      *param_2 = local_28;
      return local_1c;
    }
    local_14 = 8;
  } while( true );
}
