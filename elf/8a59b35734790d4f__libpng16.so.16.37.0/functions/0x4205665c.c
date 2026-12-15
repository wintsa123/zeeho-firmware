// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420564a0、png_error，使用字符串 "internal error handling cHRM->XYZ"，并访问全局量 LAB_42056740，根据条件分支处理。
// 名称：FUN_4205665c
// 地址：0x4205665c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4205665c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (*(char *)(param_1 + 0x391) != '\0') {
    return;
  }
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x45a) << 0x1e)) {
    return;
  }
  local_1c = *(uint *)(param_1 + 0x438);
  local_18 = *(uint *)(param_1 + 0x444);
  local_14 = *(uint *)(param_1 + 0x450);
  uVar3 = local_1c + local_18 + local_14;
  uVar1 = local_1c;
  if ((int)local_1c >= 0) {
    uVar1 = uVar3;
  }
  if ((((((uVar1 == 0 || ((int)local_1c < 0 || (int)uVar3 < 0)) ||
         (iVar2 = FUN_420564a0(&local_1c,local_1c,0x8000,uVar3), iVar2 == 0)) || (0x8000 < local_1c)
        ) || (((int)local_18 < 0 ||
              (iVar2 = FUN_420564a0(&local_18,local_18,0x8000,uVar3), iVar2 == 0)))) ||
      ((0x8000 < local_18 ||
       (((int)local_14 < 0 || (iVar2 = FUN_420564a0(&local_14,local_14,0x8000,uVar3), iVar2 == 0))))
      )) || (0x8000 < local_14)) {
LAB_42056740:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error handling cHRM->XYZ");
  }
  iVar2 = local_1c + local_18;
  iVar4 = local_14 + iVar2;
  if (0x8001 < iVar4) goto LAB_42056740;
  if (iVar4 == 0x8001) {
    iVar4 = -1;
  }
  else {
    if (iVar4 == 0x8000) goto LAB_42056712;
    iVar4 = 1;
  }
  if ((int)local_18 < (int)local_1c) {
LAB_42056702:
    if ((int)local_1c < (int)local_14) {
LAB_42056706:
      local_14 = local_14 + iVar4;
    }
    else {
      local_1c = local_1c + iVar4;
      iVar2 = local_18 + local_1c;
    }
  }
  else {
    if ((int)local_18 < (int)local_14) {
      if (local_1c == local_18) goto LAB_42056702;
      goto LAB_42056706;
    }
    local_18 = local_18 + iVar4;
    iVar2 = local_1c + local_18;
  }
  if (local_14 + iVar2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error handling cHRM coefficients");
  }
LAB_42056712:
  *(short *)(param_1 + 0x392) = (short)local_1c;
  *(short *)(param_1 + 0x394) = (short)local_18;
  return;
}
