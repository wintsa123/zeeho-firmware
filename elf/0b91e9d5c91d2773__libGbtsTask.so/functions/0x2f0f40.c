// 功能：实现 sbc_decoder_reconst_normalization_4：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_decoder_reconst_normalization_4
// 地址：0x2f0f40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_reconst_normalization_4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int aiStack_6c [7];
  int iStack_50;
  int local_4c [8];
  int local_2c;

  if (*(char *)(param_3 + 2) == '\x03') {
    iVar14 = 4;
  }
  else {
    iVar14 = 0;
  }
  bVar1 = *(byte *)(param_3 + 3);
  iVar14 = iVar14 + param_2 * 8;
  pbVar3 = (byte *)(param_1 + 0xf);
  local_2c = __stack_chk_guard;
  iVar5 = iVar14;
  piVar7 = aiStack_6c;
  do {
    pbVar3 = pbVar3 + 1;
    bVar2 = *pbVar3;
    *piVar7 = iVar5;
    iVar5 = iVar5 + (uint)bVar2;
    piVar7 = piVar7 + 1;
  } while (pbVar3 != (byte *)(param_1 + 0x13));
  if (1 < bVar1) {
    piVar7 = &iStack_50;
    pbVar3 = (byte *)(param_1 + 0x17);
    do {
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar5;
      iVar5 = iVar5 + (uint)bVar1;
    } while (pbVar3 != (byte *)(param_1 + 0x1b));
  }
  uVar15 = iVar5 - iVar14;
  bVar1 = *(byte *)(param_3 + 1);
  uVar16 = 0;
  iVar14 = *(int *)(param_1 + 0x8c8);
  do {
    uVar6 = uVar16 & 0xf;
    uVar8 = (uint)*(byte *)(param_1 + 0x10 + uVar6);
    if (uVar8 == 0) {
      do {
        *(undefined4 *)(param_1 + 0x20 + uVar16 * 4) = 0;
        uVar16 = uVar16 + 0x10;
      } while (uVar16 >> 4 < (uint)bVar1);
    }
    else {
      uVar15 = (uVar15 & 0x1ff) + aiStack_6c[uVar6] * 0x200 + uVar8 * 0x8000000 +
               (uint)*(byte *)(param_1 + uVar6) * 0x400000;
      uVar13 = *(uint *)(sbc_decoder_levels + uVar8 * 4) & 0xffff;
      uVar6 = *(uint *)(sbc_decoder_levels + uVar8 * 4) >> 0x10;
      do {
        uVar9 = (uVar15 & 0xfff) >> 9;
        uVar4 = (uVar15 & 0x3fffff) >> 0xc;
        iVar5 = 8 - uVar9;
        if (iVar5 < (int)uVar8) {
          uVar11 = 0;
          pbVar3 = (byte *)(iVar14 + uVar4);
          do {
            uVar10 = 0xff >> uVar9;
            uVar8 = uVar8 - iVar5;
            iVar5 = 8;
            uVar4 = uVar4 + 1;
            uVar9 = 0;
            uVar11 = uVar11 | (*pbVar3 & uVar10) << (uVar8 & 0xff);
            pbVar3 = pbVar3 + 1;
          } while (8 < (int)uVar8);
          uVar9 = 0xff;
        }
        else {
          uVar9 = 0xff >> uVar9;
          uVar11 = 0;
        }
        uVar15 = uVar15 + (uVar15 & 0x1ff) * 0x200;
        uVar10 = iVar5 - uVar8;
        uVar8 = uVar15 >> 0x1b;
        uVar9 = (2 - (1 << uVar8)) +
                (uVar11 | (int)(uVar9 & *(byte *)(iVar14 + uVar4)) >> (uVar10 & 0xff)) * 2;
        uVar4 = uVar9 & 0xffff;
        iVar5 = (int)uVar9 >> 0x10;
        uVar9 = uVar13 * uVar4;
        iVar12 = uVar13 * iVar5 + uVar6 * uVar4;
        *(uint *)(param_1 + 0x20 + uVar16 * 4) =
             (uVar9 + iVar12 * 0x10000 >> 0x10 |
             (uVar6 * iVar5 + ((int)(iVar12 + (uVar9 >> 0x10)) >> 0x10)) * 0x10000) <<
             ((uVar15 & 0x7ffffff) >> 0x16);
        uVar16 = uVar16 + 0x10;
      } while (uVar16 >> 4 < (uint)bVar1);
    }
    uVar16 = (uVar16 & 0xf) + 1;
  } while (((uVar16 & 7) < 4) || (uVar16 = (uVar16 & 0xfffffff8) + 8, (uVar16 & 8) != 0));
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
