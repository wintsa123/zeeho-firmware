// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread、FUN_0000d940，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00009434
// 地址：0x9434
// 组件：speexenc
// 反编译器：Ghidra 12.2

int FUN_00009434(FILE *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,uint *param_8)

{
  int iVar1;
  ushort auStack_fb8 [6];
  undefined1 auStack_fac [3988];
  ushort *local_18;
  size_t local_14;
  size_t local_10;
  int local_c;

  if ((param_8 == (uint *)0x0) || (0 < (int)*param_8)) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    local_14 = param_2 * param_4 * (iVar1 >> 3);
    if (param_8 != (uint *)0x0) {
      if (*param_8 < local_14) {
        local_14 = *param_8;
        *param_8 = 0;
      }
      else {
        *param_8 = *param_8 - local_14;
      }
    }
    if (param_7 == 0) {
      local_10 = fread(auStack_fb8,1,local_14,param_1);
    }
    else {
      for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
        *(undefined1 *)((int)auStack_fb8 + local_c) = *(undefined1 *)(param_7 + local_c);
      }
      local_10 = fread(auStack_fac,1,local_14 - 0xc,param_1);
      local_10 = local_10 + 0xc;
      if (param_8 != (uint *)0x0) {
        *param_8 = *param_8 + 0xc;
      }
    }
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    iVar1 = FUN_0000d940(local_10,param_4 * (iVar1 >> 3));
    local_10 = iVar1;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      local_18 = auStack_fb8;
      if (param_3 == 8) {
        for (local_c = param_4 * param_2 + -1; -1 < local_c; local_c = local_c + -1) {
          auStack_fb8[local_c] = (ushort)*(byte *)((int)auStack_fb8 + local_c) << 8 ^ 0x8000;
        }
      }
      else {
        for (local_c = 0; local_c < param_2 * param_4; local_c = local_c + 1) {
          if (param_5 == 0) {
            auStack_fb8[local_c] = auStack_fb8[local_c] << 8 | auStack_fb8[local_c] >> 8;
          }
          else {
            auStack_fb8[local_c] = auStack_fb8[local_c];
          }
        }
      }
      for (local_c = 0; local_c < param_2 * param_4; local_c = local_c + 1) {
        *(ushort *)(param_6 + local_c * 2) = auStack_fb8[local_c];
      }
      for (local_c = param_4 * iVar1; local_c < param_2 * param_4; local_c = local_c + 1) {
        *(undefined2 *)(param_6 + local_c * 2) = 0;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
