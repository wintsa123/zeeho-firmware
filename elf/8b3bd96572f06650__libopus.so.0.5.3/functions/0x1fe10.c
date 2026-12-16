// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d1c、FUN_00025128、FUN_0001efd0，操作全局量 DAT_0003b8ec、DAT_0003b9a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fe10
// 地址：0x1fe10
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001fe10(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint *local_ec;
  int local_dc;
  uint local_d8 [19];
  int aiStack_8c [26];

  local_dc = param_4;
  iVar3 = FUN_00019d1c(param_1,&DAT_0003b8ec + (param_3 >> 1) * 9,8);
  iVar13 = (int)param_5 >> 4;
  if ((int)(param_5 & 0xfffffff0) < (int)param_5) {
    iVar13 = iVar13 + 1;
  }
  if (0 < iVar13) {
    piVar9 = aiStack_8c;
    piVar7 = piVar9 + iVar13;
    piVar10 = &local_dc;
    do {
      piVar9 = piVar9 + 1;
      *piVar9 = 0;
      iVar4 = FUN_00019d1c(param_1,&DAT_0003b9a4 + iVar3 * 0x12,8);
      piVar10 = piVar10 + 1;
      *piVar10 = iVar4;
      if (iVar4 == 0x11) {
        iVar4 = 1;
        do {
          *piVar9 = iVar4;
          if (iVar4 == 10) {
            puVar6 = &DAT_0003ba47;
          }
          else {
            puVar6 = &DAT_0003ba46;
          }
          iVar5 = FUN_00019d1c(param_1,puVar6,8);
          iVar4 = iVar4 + 1;
          *piVar10 = iVar5;
        } while (iVar5 == 0x11);
      }
    } while (piVar9 != piVar7);
    uVar14 = 0;
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    while( true ) {
      if ((int)local_d8[iVar3] < 1) {
        puVar8 = (undefined4 *)(param_2 + (short)iVar3 * 0x20);
        *puVar8 = uVar14;
        puVar8[1] = uVar15;
        puVar8[2] = uVar16;
        puVar8[3] = uVar17;
        puVar8[4] = uVar14;
        puVar8[5] = uVar15;
        puVar8[6] = uVar16;
        puVar8[7] = uVar17;
      }
      else {
        FUN_00025128(param_2 + (short)iVar3 * 0x20,param_1);
      }
      if (iVar13 == iVar3 + 1) break;
      iVar3 = iVar3 + 1;
    }
    iVar13 = 0;
    while( true ) {
      iVar4 = aiStack_8c[iVar13 + 1];
      if (0 < iVar4) {
        iVar5 = ((short)iVar13 * 0x10 + 0x7fffffff) * 2;
        psVar11 = (short *)(iVar5 + param_2);
        do {
          psVar11 = psVar11 + 1;
          sVar2 = *psVar11;
          iVar12 = 0;
          do {
            sVar1 = FUN_00019d1c(param_1,&DAT_0003b500,8);
            iVar12 = iVar12 + 1;
            sVar2 = sVar1 + sVar2 * 2;
          } while (iVar4 != iVar12);
          *psVar11 = sVar2;
        } while ((short *)(iVar5 + param_2 + 0x20) != psVar11);
        local_d8[iVar13] = local_d8[iVar13] | iVar4 << 5;
      }
      if (iVar13 == iVar3) break;
      iVar13 = iVar13 + 1;
    }
  }
  local_ec = local_d8;
  FUN_0001efd0(param_1,param_2,param_5,param_3,local_dc,local_ec);
  return;
}
