// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ed290、FUN_002ed310、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ee828
// 地址：0x2ee828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ee828(undefined1 *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint *puVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  bool bVar15;
  uint local_f8 [16];
  uint local_b8 [16];
  int local_78 [16];
  byte local_38 [12];
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar8 = 0;
  puVar7 = param_1 + 4;
  puVar10 = (uint *)(param_2 + 0x1c);
  local_38[2] = 0;
  local_38[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0xad;
  local_38[1] = 0;
  bVar15 = *(int *)(param_2 + 4) == 3;
  local_38[3] = 0;
  if (bVar15) {
    iVar3 = 0x18;
  }
  else {
    iVar3 = 0x10;
    param_4 = param_1;
  }
  local_38[4] = 0;
  local_38[5] = 0;
  iVar5 = iVar3 >> 3;
  local_38[6] = 0;
  if (!bVar15) {
    param_4 = (undefined1 *)0x0;
  }
  local_38[7] = 0;
  iVar4 = iVar3 + 0x20;
  local_38[8] = 0;
  bVar11 = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  puVar14 = puVar10;
  if (bVar15) {
    uVar8 = 8;
    local_38[2] = (char)param_4;
  }
  while( true ) {
    puVar14 = puVar14 + 1;
    uVar6 = uVar8 + 4;
    uVar13 = *puVar14 & 0xf;
    param_4 = (undefined1 *)(uVar13 | (int)param_4 << 4);
    puVar9 = puVar7;
    if (0xf < uVar6) {
      uVar6 = uVar8 - 0xc;
      puVar9 = puVar7 + 2;
      *puVar7 = (char)((uint)param_4 >> (uVar8 - 4 & 0xff));
      puVar7[1] = (char)((uint)param_4 >> (uVar6 & 0xff));
      uVar13 = *puVar14 & 0xf;
    }
    iVar3 = iVar3 + 4;
    local_38[iVar5] = (byte)uVar13 | bVar11 << 4;
    if (iVar3 == iVar4) break;
    iVar5 = iVar3 >> 3;
    bVar11 = local_38[iVar5];
    puVar7 = puVar9;
    uVar8 = uVar6;
  }
  uVar1 = FUN_002ed290(local_38);
  param_1[3] = uVar1;
  FUN_002ed310(param_2,local_f8);
  iVar3 = 0;
  do {
    puVar10 = puVar10 + 1;
    uVar8 = *puVar10;
    local_78[iVar3] = 1 << (uVar8 + 0x10 & 0xff);
    local_b8[iVar3] = (1 << (local_f8[iVar3] & 0xff)) + -1 << (0xf - uVar8 & 0xff);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  piVar12 = (int *)(param_2 + 0x60);
  iVar3 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    do {
      iVar5 = 0;
      piVar2 = piVar12;
      puVar7 = puVar9;
      do {
        uVar8 = local_f8[iVar5];
        puVar9 = puVar7;
        if (uVar8 != 0) {
          uVar6 = uVar6 + uVar8;
          param_4 = (undefined1 *)
                    ((int)param_4 << (uVar8 & 0xff) |
                    (uint)((ulonglong)(uint)(*piVar2 + local_78[iVar5]) * (ulonglong)local_b8[iVar5]
                          >> 0x20));
          if (0xf < uVar6) {
            uVar8 = uVar6 - 8;
            uVar6 = uVar6 - 0x10;
            puVar9 = puVar7 + 2;
            *puVar7 = (char)((uint)param_4 >> (uVar8 & 0xff));
            puVar7[1] = (char)((uint)param_4 >> (uVar6 & 0xff));
          }
        }
        iVar5 = iVar5 + 1;
        piVar2 = piVar2 + 1;
        puVar7 = puVar9;
      } while (iVar5 != 8);
      iVar3 = iVar3 + 1;
      piVar12 = piVar12 + 0x10;
    } while (iVar3 < (int)(uint)*(byte *)(param_2 + 2));
  }
  if (7 < uVar6) {
    puVar7 = puVar9 + -1;
    uVar8 = uVar6;
    do {
      uVar8 = uVar8 - 8;
      puVar7 = puVar7 + 1;
      *puVar7 = (char)((uint)param_4 >> (uVar8 & 0xff));
    } while (7 < uVar8);
    uVar8 = uVar6 - 8;
    uVar6 = uVar6 & 7;
    puVar9 = puVar9 + (uVar8 >> 3) + 1;
  }
  puVar7 = puVar9;
  if (uVar6 != 0) {
    puVar7 = puVar9 + 1;
    *puVar9 = (char)((int)param_4 << (8 - uVar6 & 0xff));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)puVar7 - (int)param_1);
  }
  return;
}
