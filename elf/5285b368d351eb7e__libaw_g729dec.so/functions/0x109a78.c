// 功能：功能未能确认；可见对 Lsp_lsf2、AudioG729norm_l 的调用。
// rea decompile_all
// name: Qua_lsp
// address: 0x109a78
// body: available
// range: 0x109a78-0x10a0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Qua_lsp(long param_1,undefined8 param_2,undefined8 param_3,ushort *param_4)

{
  undefined2 *puVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  undefined8 uVar8;
  ushort uVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  long lVar13;
  short *psVar14;
  ushort *puVar15;
  undefined2 *puVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  long local_d8;
  long local_d0;
  long local_c8;
  int local_c0;
  int local_bc;
  int local_a8;
  int local_a4;
  ushort auStack_98 [4];
  short asStack_90 [4];
  ushort auStack_88 [4];
  int local_80 [2];
  undefined1 local_78 [2];
  short local_76;
  short local_74 [6];
  short local_68;
  short asStack_64 [2];
  undefined1 auStack_60 [24];
  ushort local_48 [12];
  short local_30 [12];
  short local_18 [5];
  short asStack_e [5];
  short asStack_4 [2];
  
  Lsp_lsf2(param_2,local_78,10);
  iVar10 = (int)(short)(local_76 + -0x2405);
  if (iVar10 < 0) {
    local_48[0] = (short)((long)((ulong)(uint)((short)(((ulong)(uint)(iVar10 * iVar10) << 0x23) >>
                                                      0x30) * 5) << 0x2c) >> 0x2d) + 0x800;
  }
  else {
    local_48[0] = 0x800;
  }
  psVar7 = local_74;
  puVar15 = local_48 + 1;
  do {
    while (iVar10 = (int)(short)((*psVar7 + -0x2000) - psVar7[-2]), iVar10 < 0) {
      psVar7 = psVar7 + 1;
      *puVar15 = (short)((long)((ulong)(uint)((short)(((ulong)(uint)(iVar10 * iVar10) << 0x23) >>
                                                     0x30) * 5) << 0x2c) >> 0x2d) + 0x800;
      puVar15 = puVar15 + 1;
      if (asStack_64 == psVar7) goto LAB_00109b4c;
    }
    psVar7 = psVar7 + 1;
    *puVar15 = 0x800;
    puVar15 = puVar15 + 1;
  } while (asStack_64 != psVar7);
LAB_00109b4c:
  iVar10 = (int)(short)(0x3c7d - local_68);
  if (iVar10 < 0) {
    local_48[9] = (short)((long)((ulong)(uint)((short)(((ulong)(uint)(iVar10 * iVar10) << 0x23) >>
                                                      0x30) * 5) << 0x2c) >> 0x2d) + 0x800;
  }
  else {
    local_48[9] = 0x800;
  }
  lVar13 = 0;
  iVar10 = 0;
  local_48[4] = (ushort)((short)local_48[4] * 0x4ccd >> 0xe);
  local_48[5] = (ushort)((short)local_48[5] * 0x4ccd >> 0xe);
  do {
    psVar7 = (short *)((long)local_48 + lVar13);
    lVar13 = lVar13 + 2;
    if (iVar10 <= *psVar7) {
      iVar10 = (int)*psVar7;
    }
    iVar10 = (int)(short)iVar10;
  } while (lVar13 != 0x14);
  sVar4 = AudioG729norm_l(iVar10 << 0x10);
  uVar6 = (uint)sVar4;
  lVar13 = 0;
  do {
    sVar4 = *(short *)((long)local_48 + lVar13);
    uVar12 = (uint)sVar4;
    if ((int)uVar6 < 0) {
      if ((int)uVar12 < 0) {
        uVar9 = ~(ushort)((int)~uVar12 >> (-uVar6 & 0x1f));
        goto LAB_00109bf4;
      }
      *(short *)((long)local_48 + lVar13) = (short)((int)uVar12 >> (-uVar6 & 0x1f));
    }
    else {
      uVar9 = (ushort)((int)sVar4 << (ulong)(uVar6 & 0x1f));
      if (((int)sVar4 != (int)(short)uVar9 >> (uVar6 & 0x1f)) && (uVar9 = 0x7fff, (int)uVar12 < 0))
      {
        uVar9 = 0x8000;
      }
LAB_00109bf4:
      *(ushort *)((long)local_48 + lVar13) = uVar9;
    }
    lVar13 = lVar13 + 2;
    if (lVar13 == 0x14) {
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = 0;
      do {
        Lsp_prev_extract(local_78,local_30,fg + local_d0 * 4,param_1 + 0x606,fg_sum_inv + local_d0);
        iVar19 = 0;
        iVar18 = 0x7fffffff;
        iVar10 = 0;
        puVar16 = &lspcb1;
        do {
          lVar13 = 0;
          iVar20 = 0;
          do {
            psVar7 = (short *)((long)local_30 + lVar13);
            psVar11 = (short *)((long)puVar16 + lVar13);
            lVar13 = lVar13 + 2;
            iVar3 = (int)(short)(*psVar7 - *psVar11);
            iVar20 = iVar20 + iVar3 * iVar3;
          } while (lVar13 != 0x14);
          if (iVar20 * 2 < iVar18) {
            iVar18 = iVar20 * 2;
            iVar19 = iVar10;
          }
          uVar6 = iVar10 + 1;
          puVar16 = puVar16 + 10;
          iVar10 = (int)(short)uVar6;
        } while ((uVar6 & 0xffff) != 0x80);
        *(short *)((long)auStack_98 + local_c8) = (short)iVar19;
        lVar13 = 0;
        do {
          *(short *)((long)local_18 + lVar13) =
               *(short *)((long)local_30 + lVar13) -
               *(short *)((long)(&lspcb1 + (long)iVar19 * 10) + lVar13);
          lVar13 = lVar13 + 2;
        } while (lVar13 != 0x14);
        iVar10 = 0;
        local_c0 = 0;
        local_bc = 0;
        puVar16 = &lspcb2;
        local_a8 = 0x7fffffff;
        local_a4 = 0x7fffffff;
        do {
          iVar20 = 0;
          iVar18 = 0;
          psVar7 = asStack_e;
          puVar15 = local_48 + 5;
          puVar21 = puVar16;
          do {
            puVar1 = puVar21 + 1;
            sVar4 = AudioG729sub(psVar7[-5],*puVar21);
            sVar5 = AudioG729mult(puVar15[-5],(int)sVar4);
            iVar18 = iVar18 + (int)sVar5 * (int)sVar4;
            sVar4 = AudioG729sub(*psVar7,puVar21[5]);
            sVar5 = AudioG729mult(*puVar15,(int)sVar4);
            iVar20 = iVar20 + (int)sVar5 * (int)sVar4;
            psVar7 = psVar7 + 1;
            puVar15 = puVar15 + 1;
            puVar21 = puVar1;
          } while (puVar16 + 5 != puVar1);
          if (iVar18 * 2 < local_a4) {
            local_bc = iVar10;
            local_a4 = iVar18 * 2;
          }
          if (iVar20 * 2 < local_a8) {
            local_c0 = iVar10;
            local_a8 = iVar20 * 2;
          }
          uVar6 = iVar10 + 1;
          puVar16 = puVar16 + 10;
          iVar10 = (int)(short)uVar6;
        } while ((uVar6 & 0xffff) != 0x20);
        *(short *)((long)asStack_90 + local_c8) = (short)local_bc;
        *(short *)((long)auStack_88 + local_c8) = (short)local_c0;
        psVar7 = &lspcb1 + (long)iVar19 * 10;
        psVar11 = &DAT_0011ba92 + (long)local_c0 * 10;
        psVar14 = &lspcb2 + (long)local_bc * 10;
        psVar17 = asStack_e;
        do {
          psVar2 = psVar7 + 1;
          sVar4 = psVar7[5];
          sVar5 = *psVar11;
          psVar17[-5] = *psVar7 + *psVar14;
          *psVar17 = sVar4 + sVar5;
          psVar7 = psVar2;
          psVar11 = psVar11 + 1;
          psVar14 = psVar14 + 1;
          psVar17 = psVar17 + 1;
        } while (psVar2 != (short *)(&DAT_0011bd12 + (long)iVar19 * 0x14));
        lVar13 = 0;
        iVar10 = 10;
        while( true ) {
          psVar7 = local_18 + 1;
          do {
            iVar18 = ((int)psVar7[-1] - (int)*psVar7) + iVar10 >> 1;
            sVar4 = (short)iVar18;
            if (0 < iVar18) {
              psVar7[-1] = psVar7[-1] - sVar4;
              *psVar7 = sVar4 + *psVar7;
            }
            psVar7 = psVar7 + 1;
          } while (psVar7 != asStack_4);
          lVar13 = lVar13 + 1;
          if (lVar13 == 2) break;
          iVar10 = 5;
        }
        lVar13 = 0;
        iVar10 = 0;
        do {
          while( true ) {
            uVar8 = AudioG729sub(*(undefined2 *)((long)local_18 + lVar13),
                                 *(undefined2 *)((long)local_30 + lVar13));
            sVar4 = AudioG729mult(uVar8,*(undefined2 *)(fg_sum + lVar13 + local_d0));
            iVar19 = (int)sVar4;
            iVar18 = *(short *)((long)local_48 + lVar13) * iVar19;
            if (iVar18 != iVar18 * 0x20 >> 5) break;
            lVar13 = lVar13 + 2;
            iVar10 = iVar10 + iVar19 * (iVar18 * 0x20 >> 0x10);
            *(int *)((long)local_80 + local_d8) = iVar10;
            if (lVar13 == 0x14) goto LAB_00109f74;
          }
          lVar13 = lVar13 + 2;
          iVar20 = 0x7fff;
          if (iVar18 < 0) {
            iVar20 = -0x8000;
          }
          iVar10 = iVar10 + iVar19 * iVar20;
          *(int *)((long)local_80 + local_d8) = iVar10;
        } while (lVar13 != 0x14);
LAB_00109f74:
        *(int *)((long)local_80 + local_d8) = iVar10 << 1;
        local_d8 = local_d8 + 4;
        local_d0 = local_d0 + 0x14;
        local_c8 = local_c8 + 2;
        if (local_d0 == 0x28) {
          uVar6 = (uint)(local_80[1] < local_80[0]);
          sVar4 = asStack_90[(int)uVar6];
          *param_4 = auStack_98[(int)uVar6] | (ushort)(local_80[1] < local_80[0]) << 7;
          uVar9 = (ushort)((int)sVar4 << 5);
          if (((int)sVar4 != (int)(short)uVar9 >> 5) && (uVar9 = 0x7fff, sVar4 < 0)) {
            uVar9 = 0x8000;
          }
          param_4[1] = auStack_88[(int)uVar6] | uVar9;
          Lsp_get_quant(&lspcb1,&lspcb2);
          Lsf_lsp2(auStack_60,param_3,10);
          return;
        }
      } while( true );
    }
  } while( true );
}

