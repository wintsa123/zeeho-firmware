// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024be0、FUN_00027898、FUN_00075780、__ctype_b_loc、tolower，操作全局量 LAB_00076dda，根据条件分支处理，包含循环遍历。
// 名称：FUN_00076c3e
// 地址：0x76c3e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00076c3e(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  ushort **ppuVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int local_18;
  int local_14;
  byte *local_10;
  byte *local_c;

  uVar1 = FUN_00024be0(param_2[1]);
  if ((uVar1 & 0x2956) == 0) {
    param_1[1] = param_2[1];
    iVar2 = FUN_00027898(param_1,param_2[2],*param_2);
    if (iVar2 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    param_1[1] = 0xc;
    iVar2 = FUN_00075780(param_1 + 2,param_2);
    *param_1 = iVar2;
    if (*param_1 == -1) {
      uVar5 = 0;
    }
    else {
      local_10 = (byte *)param_1[2];
      local_14 = *param_1;
      while (((0 < local_14 && (-1 < (char)*local_10)) &&
             (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[*local_10] & 0x2000) != 0))) {
        local_10 = local_10 + 1;
        local_14 = local_14 + -1;
      }
      local_c = local_10 + local_14 + -1;
      while (((0 < local_14 && (-1 < (char)*local_c)) &&
             (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[*local_c] & 0x2000) != 0))) {
        local_c = local_c + -1;
        local_14 = local_14 + -1;
      }
      local_18 = 0;
      local_c = (byte *)param_1[2];
LAB_00076dda:
      if (local_18 < local_14) {
        if ((char)*local_10 < '\0') {
          *local_c = *local_10;
          local_18 = local_18 + 1;
          local_10 = local_10 + 1;
          local_c = local_c + 1;
        }
        else {
          ppuVar3 = __ctype_b_loc();
          if (((*ppuVar3)[*local_10] & 0x2000) == 0) {
            iVar2 = tolower((uint)*local_10);
            *local_c = (byte)iVar2;
            local_10 = local_10 + 1;
            local_18 = local_18 + 1;
            local_c = local_c + 1;
          }
          else {
            pbVar4 = local_c + 1;
            *local_c = 0x20;
            do {
              local_10 = local_10 + 1;
              local_18 = local_18 + 1;
              local_c = pbVar4;
              if ((char)*local_10 < '\0') break;
              ppuVar3 = __ctype_b_loc();
            } while (((*ppuVar3)[*local_10] & 0x2000) != 0);
          }
        }
        goto LAB_00076dda;
      }
      *param_1 = (int)local_c - param_1[2];
      uVar5 = 1;
    }
  }
  return uVar5;
}
