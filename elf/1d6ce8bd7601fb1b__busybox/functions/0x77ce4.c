// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00097610、FUN_0009d99a、FUN_0009012e，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077ce4
// 地址：0x77ce4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077ce4(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  uint local_34;
  char *local_30;
  uint local_2c;

  puVar3 = DAT_000d9a80;
  uVar9 = 0;
  local_2c = DAT_000d9a80[8];
  uVar12 = 0;
  uVar10 = 0;
  uVar8 = 0;
  iVar2 = -(local_2c + 8 & 0xfffffff8);
  local_30 = (char *)((int)&local_40 + iVar2);
  uVar6 = DAT_000d9a98 << 0x1c;
  uVar7 = uVar6;
  if ((int)uVar6 < 0) {
    uVar7 = local_2c;
  }
  local_34 = 0;
  if ((int)uVar6 < 0) {
    local_2c = uVar7 - 8;
  }
  local_3c = (undefined4 *)DAT_000d9a80[0xe];
  pcVar11 = (char *)*local_3c;
  local_38 = *(int *)(pcVar11 + -4);
  pcVar13 = (char *)((int)&local_40 + iVar2);
  do {
    cVar1 = *pcVar11;
    *pcVar13 = cVar1;
    if (cVar1 == '\0') {
      local_40 = (undefined4 *)(uVar10 << 2);
      FUN_0008603c(local_3c[uVar10] + -4);
      if (*puVar3 == uVar10) {
        local_34 = uVar12;
      }
      uVar10 = uVar10 + 1;
      if ((puVar3[5] < uVar10) ||
         (pcVar11 = *(char **)((int)local_3c + (int)(local_40 + 1)),
         *(int *)(pcVar11 + -4) != local_38)) goto LAB_00077d5c;
      pcVar5 = pcVar13;
    }
    else {
      if (cVar1 == '\t') {
        uVar8 = uVar8 + 8 & 0xfffffff8;
      }
      else {
        uVar8 = uVar8 + 1;
      }
      pcVar11 = pcVar11 + 1;
      pcVar5 = pcVar13 + 1;
      if ((int)local_2c <= (int)uVar8) {
        pcVar13[1] = '\0';
        pcVar13 = pcVar13 + 1;
LAB_00077d5c:
        local_40 = local_3c;
        local_3c = (undefined4 *)((int)pcVar13 - (int)local_30);
        piVar4 = (int *)FUN_00097610(((int)pcVar13 - (int)local_30) + 5);
        *piVar4 = local_38;
        FUN_0009d99a(piVar4 + 1,local_30,(int)local_3c + 1);
        uVar9 = FUN_0009012e(uVar9,0x408,uVar12);
        *(int **)(uVar9 + uVar12 * 4) = piVar4 + 1;
        if ((int)uVar8 < (int)local_2c) {
          if (puVar3[5] < uVar10) {
            local_2c = uVar12;
            FUN_0008603c(local_40);
            *puVar3 = local_34;
            puVar3[0xe] = uVar9;
            puVar3[4] = uVar8;
            puVar3[5] = local_2c;
            puVar3[0x40] = 0;
            return;
          }
          local_38 = *(int *)(pcVar11 + -4);
        }
        uVar8 = 0;
        pcVar5 = local_30;
        local_3c = local_40;
        uVar12 = uVar12 + 1;
      }
    }
    pcVar13 = pcVar5;
  } while( true );
}
