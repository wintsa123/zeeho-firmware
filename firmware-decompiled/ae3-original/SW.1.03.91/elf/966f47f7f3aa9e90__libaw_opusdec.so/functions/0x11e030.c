// 功能：功能未能确认；可见对 silk_NLSF_stabilize、silk_NLSF_VQ 的调用。
// rea decompile_all
// name: silk_NLSF_encode
// address: 0x11e030
// body: available
// range: 0x11e030-0x11e3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int silk_NLSF_encode(undefined1 *param_1,long param_2,short *param_3,long param_4,uint param_5,
                    uint param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  short sVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  undefined8 uVar19;
  int *piVar20;
  uint auStack_1d0 [2];
  short asStack_1c8 [4];
  int local_130;
  long local_f0;
  int *local_e8;
  int local_d4;
  undefined1 auStack_d0 [16];
  short local_c0 [16];
  undefined2 local_a0 [16];
  short local_80 [16];
  short local_60 [16];
  undefined2 local_40 [16];
  undefined1 auStack_20 [32];
  
  silk_NLSF_stabilize(param_2,*(undefined8 *)(param_3 + 0x1c),(long)param_3[1]);
  uVar17 = (ulong)*param_3;
  lVar11 = -((-(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar17 & 0xffffffff) << 2) + 0x12 &
            0xfffffffffffffff0);
  lVar3 = (long)asStack_1c8 + lVar11 + 8;
  silk_NLSF_VQ(lVar3,param_2,*(undefined8 *)(param_3 + 4),uVar17,(long)param_3[1]);
  uVar17 = (-(ulong)(param_6 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_6 << 2) + 0x12 &
           0xfffffffffffffff0;
  piVar1 = (int *)((long)asStack_1c8 + (lVar11 - uVar17) + 8);
  silk_insertion_sort_increasing(lVar3,piVar1,(long)*param_3);
  piVar2 = (int *)((long)asStack_1c8 + uVar17 * -2 + lVar11 + 8);
  lVar12 = -(long)(int)(param_6 << 4);
  lVar3 = (long)asStack_1c8 + lVar12 + uVar17 * -2 + lVar11 + 8;
  if (0 < (int)param_6) {
    piVar20 = piVar2;
    local_f0 = lVar3;
    local_e8 = piVar1;
    do {
      sVar13 = param_3[1];
      lVar16 = *(long *)(param_3 + 4);
      iVar4 = *local_e8;
      lVar15 = 0;
      if (0 < sVar13) {
        do {
          bVar5 = *(byte *)(lVar16 + iVar4 * sVar13 + lVar15);
          sVar6 = *(short *)(param_2 + lVar15 * 2);
          local_80[lVar15] = (ushort)bVar5 * 0x80;
          local_c0[lVar15] = sVar6 + (ushort)bVar5 * -0x80;
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < (int)sVar13);
      }
      silk_NLSF_VQ_weights_laroia(local_60,local_80);
      if (0 < param_3[1]) {
        lVar15 = 0;
        lVar16 = ((ulong)((int)param_3[1] - 1) + 1) * 2;
        do {
          while( true ) {
            uVar7 = *(short *)((long)local_60 + lVar15) * 0x10000;
            iVar14 = (int)LZCOUNT(uVar7);
            uVar10 = 0x18 - iVar14;
            if (0 < (int)uVar7) break;
            *(undefined2 *)((long)local_a0 + lVar15) = 0;
            lVar15 = lVar15 + 2;
            if (lVar15 == lVar16) goto LAB_0011e294;
          }
          uVar8 = uVar10 & 0x1f;
          uVar8 = uVar7 >> uVar8 | uVar7 << 0x20 - uVar8;
          if (uVar10 == 0) {
            uVar8 = uVar7;
          }
          iVar18 = 0xb486;
          if ((LZCOUNT(uVar7) & 1U) != 0) {
            iVar18 = 0x8000;
          }
          iVar18 = iVar18 >> (iVar14 >> 1);
          *(short *)((long)local_a0 + lVar15) =
               (short)((int)*(short *)((long)local_c0 + lVar15) *
                       (int)(short)((short)iVar18 + (short)((uVar8 & 0x7f) * 0xd5 * iVar18 >> 0x10))
                      >> 0xe);
          lVar15 = lVar15 + 2;
        } while (lVar15 != lVar16);
LAB_0011e294:
        lVar15 = 0;
        do {
          uVar9 = 0;
          iVar14 = (int)*(short *)((long)local_60 + lVar15);
          if (iVar14 != 0) {
            uVar9 = (undefined2)(((int)*(short *)(param_4 + lVar15) << 5) / iVar14);
          }
          *(undefined2 *)((long)local_40 + lVar15) = uVar9;
          lVar15 = lVar15 + 2;
        } while (lVar16 != lVar15);
      }
      silk_NLSF_unpack(auStack_20,auStack_d0,param_3,iVar4);
      sVar13 = param_3[3];
      sVar6 = param_3[2];
      uVar19 = *(undefined8 *)(param_3 + 0x18);
      *(short *)((long)asStack_1c8 + lVar12 + uVar17 * -2 + lVar11) = param_3[1];
      *(uint *)((long)auStack_1d0 + lVar12 + uVar17 * -2 + lVar11) = param_5;
      iVar14 = silk_NLSF_del_dec_quant
                         (local_f0,local_a0,local_40,auStack_d0,auStack_20,uVar19,(long)sVar6,sVar13
                         );
      *piVar20 = iVar14;
      iVar14 = (int)*param_3 * (param_7 >> 1);
      lVar15 = *(long *)(param_3 + 8) + (long)iVar14;
      if (iVar4 == 0) {
        iVar4 = 0x100 - (uint)*(byte *)(*(long *)(param_3 + 8) + (long)iVar14);
      }
      else {
        iVar4 = (uint)*(byte *)(lVar15 + iVar4 + -1) - (uint)*(byte *)(lVar15 + iVar4);
      }
      local_e8 = local_e8 + 1;
      local_f0 = local_f0 + 0x10;
      sVar13 = silk_lin2log(iVar4);
      local_130 = (int)(short)(((ulong)param_5 << 0x2e) >> 0x30);
      *piVar20 = *piVar20 + (short)(0x400 - sVar13) * local_130;
      piVar20 = piVar20 + 1;
    } while (local_e8 != piVar1 + (ulong)(param_6 - 1) + 1);
  }
  silk_insertion_sort_increasing(piVar2,&local_d4,param_6,1);
  *param_1 = (char)piVar1[local_d4];
  memcpy(param_1 + 1,(void *)(lVar3 + (local_d4 << 4)),(long)param_3[1]);
  silk_NLSF_decode(param_2,param_1,param_3);
  return *piVar2;
}

