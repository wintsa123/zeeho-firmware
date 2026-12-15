// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00097ab8、DAT_000cbc4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097898
// 地址：0x97898
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00097898(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_10;
  int local_c;

  if (param_1[1] != 0x17) {
    return false;
  }
  iVar1 = *param_1;
  iVar2 = param_1[2];
  local_10 = 0;
  if (iVar1 < 0xb) {
LAB_00097ab8:
    bVar4 = false;
  }
  else {
    local_c = 0;
    while ((local_c < 6 &&
           ((local_c != 5 ||
            (((*(char *)(local_10 + iVar2) != 'Z' && (*(char *)(local_10 + iVar2) != '+')) &&
             (*(char *)(local_10 + iVar2) != '-'))))))) {
      if ((*(byte *)(local_10 + iVar2) < 0x30) || (0x39 < *(byte *)(local_10 + iVar2)))
      goto LAB_00097ab8;
      iVar3 = local_10 + 1;
      if ((iVar1 < iVar3) ||
         ((*(byte *)(iVar3 + iVar2) < 0x30 || (0x39 < *(byte *)(iVar3 + iVar2)))))
      goto LAB_00097ab8;
      iVar3 = (*(byte *)(local_10 + iVar2) - 0x30) * 10 + (uint)*(byte *)(iVar3 + iVar2) + -0x30;
      local_10 = local_10 + 2;
      if ((iVar1 < local_10) ||
         ((iVar3 < *(int *)(&DAT_000cbc4c + local_c * 4) ||
          (*(int *)(&DAT_000cbc6c + local_c * 4) < iVar3)))) goto LAB_00097ab8;
      local_c = local_c + 1;
    }
    if (*(char *)(local_10 + iVar2) == 'Z') {
      local_10 = local_10 + 1;
    }
    else if ((*(char *)(local_10 + iVar2) == '+') || (*(char *)(local_10 + iVar2) == '-')) {
      if (iVar1 <= local_10 + 4) goto LAB_00097ab8;
      local_10 = local_10 + 1;
      for (local_c = 6; local_c < 8; local_c = local_c + 1) {
        if ((*(byte *)(local_10 + iVar2) < 0x30) || (0x39 < *(byte *)(local_10 + iVar2)))
        goto LAB_00097ab8;
        iVar3 = local_10 + 1;
        if ((*(byte *)(iVar3 + iVar2) < 0x30) ||
           (((0x39 < *(byte *)(iVar3 + iVar2) ||
             (iVar3 = (*(byte *)(local_10 + iVar2) - 0x30) * 10 + (uint)*(byte *)(iVar3 + iVar2) +
                      -0x30, iVar3 < *(int *)(&DAT_000cbc4c + local_c * 4))) ||
            (*(int *)(&DAT_000cbc6c + local_c * 4) < iVar3)))) goto LAB_00097ab8;
        local_10 = local_10 + 2;
      }
    }
    bVar4 = local_10 == iVar1;
  }
  return bVar4;
}
