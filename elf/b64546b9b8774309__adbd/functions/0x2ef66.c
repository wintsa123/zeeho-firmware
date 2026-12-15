// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、FUN_0002de4a、FUN_0002e2f2、FUN_0002e05a、FUN_0002ddd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ef66
// 地址：0x2ef66
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002ef66(int *param_1,byte *param_2)

{
  ushort **ppuVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *local_30;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int *local_c;

  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    iVar3 = 0;
  }
  else {
    local_30 = param_2;
    if (*param_2 == 0x2d) {
      local_30 = param_2 + 1;
    }
    local_14 = (uint)(*param_2 == 0x2d);
    local_18 = 0;
    while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[local_30[local_18]] & 0x800) != 0) {
      local_18 = local_18 + 1;
    }
    iVar3 = local_14 + local_18;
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
      iVar4 = (local_18 + 8) * 4;
      iVar5 = iVar4 + -1;
      iVar4 = iVar4 + 0x1e;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      piVar2 = local_c;
      if (local_c[2] < iVar4 >> 5) {
        iVar4 = (local_18 + 8) * 4;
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
        local_1c = 9 - local_18 % 9;
        if (local_1c == 9) {
          local_1c = 0;
        }
        local_10 = 0;
        while (*local_30 != 0) {
          local_10 = local_10 * 10 + (uint)*local_30 + -0x30;
          local_30 = local_30 + 1;
          local_1c = local_1c + 1;
          if (local_1c == 9) {
            FUN_0002fba4(local_c,1000000000);
            FUN_0002f970(local_c,local_10);
            local_10 = 0;
            local_1c = 0;
          }
        }
        local_c[3] = local_14;
        local_24 = local_c[1];
        if (0 < local_24) {
          for (local_20 = (int *)((local_24 + 0x3fffffff) * 4 + *local_c);
              (0 < local_24 && (*local_20 == 0)); local_20 = local_20 + -1) {
            local_24 = local_24 + -1;
          }
          local_c[1] = local_24;
        }
        *param_1 = (int)local_c;
      }
    }
  }
  return iVar3;
}
