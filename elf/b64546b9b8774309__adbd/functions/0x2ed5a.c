// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、FUN_0002de4a、FUN_0002e2f2、FUN_0002e05a、FUN_0002ddd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ed5a
// 地址：0x2ed5a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002ed5a(int *param_1,char *param_2)

{
  ushort **ppuVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *local_40;
  int local_30;
  int *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int *local_c;

  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar3 = 0;
  }
  else {
    local_40 = param_2;
    if (*param_2 == '-') {
      local_40 = param_2 + 1;
    }
    local_14 = (uint)(*param_2 == '-');
    local_20 = 0;
    while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[(byte)local_40[local_20]] & 0x1000) != 0) {
      local_20 = local_20 + 1;
    }
    iVar3 = local_14 + local_20;
    if (param_1 != (int *)0x0) {
      if (*param_1 == 0) {
        local_c = (int *)FUN_0002de4a();
        if (local_c == (int *)0x0) {
          return 0;
        }
      }
      else {
        local_c = (int *)*param_1;
        FUN_0002e2f2(local_c,0);
      }
      iVar4 = (local_20 + 8) * 4;
      iVar5 = iVar4 + -1;
      iVar4 = iVar4 + 0x1e;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      piVar2 = local_c;
      if (local_c[2] < iVar4 >> 5) {
        iVar4 = (local_20 + 8) * 4;
        iVar5 = iVar4 + -1;
        iVar4 = iVar4 + 0x1e;
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        piVar2 = (int *)FUN_0002e05a(local_c,iVar4 >> 5);
      }
      if (piVar2 == (int *)0x0) {
        if (*param_1 == 0) {
          FUN_0002ddd4(local_c);
        }
        iVar3 = 0;
      }
      else {
        local_18 = 0;
        for (local_24 = local_20; 0 < local_24; local_24 = local_24 + -8) {
          local_1c = local_24;
          if (7 < local_24) {
            local_1c = 8;
          }
          local_10 = 0;
          do {
            local_28 = (uint)(byte)local_40[local_24 - local_1c];
            if ((local_28 < 0x30) || (0x39 < local_28)) {
              if ((local_28 < 0x61) || (0x66 < local_28)) {
                if ((local_28 < 0x41) || (0x46 < local_28)) {
                  local_28 = 0;
                }
                else {
                  local_28 = local_28 - 0x37;
                }
              }
              else {
                local_28 = local_28 - 0x57;
              }
            }
            else {
              local_28 = local_28 - 0x30;
            }
            local_10 = local_28 | local_10 << 4;
            local_1c = local_1c + -1;
          } while (0 < local_1c);
          *(uint *)(local_18 * 4 + *local_c) = local_10;
          local_18 = local_18 + 1;
        }
        local_c[1] = local_18;
        local_30 = local_c[1];
        if (0 < local_30) {
          for (local_2c = (int *)((local_30 + 0x3fffffff) * 4 + *local_c);
              (0 < local_30 && (*local_2c == 0)); local_2c = local_2c + -1) {
            local_30 = local_30 + -1;
          }
          local_c[1] = local_30;
        }
        local_c[3] = local_14;
        *param_1 = (int)local_c;
      }
    }
  }
  return iVar3;
}
