// 功能：功能未能确认；可见对 ABS、NEON_ext 的调用。
// rea decompile_all
// name: AudioAACENCTnsEncode
// address: 0x1114d0
// body: available
// range: 0x1114d0-0x1115bb inclusive
// range: 0x1115c0-0x1115eb inclusive
// range: 0x1115f0-0x11160b inclusive
// range: 0x111610-0x111643 inclusive
// range: 0x111648-0x111883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111640 to 0x111118 FUN_00111118 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCTnsEncode
               (undefined4 *param_1,int param_2,int param_3,int param_4,long param_5,long param_6)

{
  int iVar1;
  undefined4 *puVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined4 *__dest;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  double *pdVar12;
  size_t __n;
  undefined4 *puVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  double local_b0 [22];
  
  if (param_4 == 2) {
    *param_1 = 0;
    return;
  }
  iVar5 = param_1[1];
  puVar2 = param_1 + 0x38;
  iVar10 = param_1[3];
  iVar4 = iVar5;
  if (iVar10 < iVar5) {
    iVar4 = iVar10;
  }
  if (param_3 < iVar4) {
    iVar4 = param_3;
  }
  iVar8 = param_2;
  if (param_3 < param_2) {
    iVar8 = param_3;
  }
  iVar7 = param_1[5];
  puVar13 = param_1 + 10;
  *param_1 = 0;
  if (iVar10 < iVar8) {
    iVar8 = iVar10;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  *(undefined8 *)(param_1 + 8) = 0x400000000;
  iVar4 = *(int *)(param_5 + (long)iVar4 * 4);
  param_6 = param_6 + (long)iVar4 * 8;
  iVar4 = *(int *)(param_5 + (long)iVar8 * 4) - iVar4;
  dVar14 = (double)FUN_00110d78(iVar7,iVar4,param_6,puVar2);
  if (dVar14 <= 1.4) {
    return;
  }
  *param_1 = 1;
  param_1[8] = param_1[8] + 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = param_2 - iVar5;
  if (-1 < iVar7) {
    lVar6 = (long)iVar7;
    do {
      iVar5 = (int)lVar6;
      if (0.1 < ABS(*(double *)(puVar2 + lVar6 * 2))) {
        if (*(double *)(puVar2 + lVar6 * 2) != 0.0) {
          param_1[10] = iVar5;
          *(undefined8 *)(param_1 + 0xe) = 0x3ff0000000000000;
          local_b0[0] = 1.0;
          if (iVar5 < 1) goto LAB_0011161c;
          pdVar3 = (double *)(param_1 + 0xe);
          uVar11 = 1;
          __dest = param_1 + 0x10;
          pdVar12 = pdVar3;
          __n = 8;
          goto LAB_00111684;
        }
      }
      else {
        *(undefined8 *)(puVar2 + lVar6 * 2) = 0;
      }
      lVar6 = lVar6 + -1;
    } while (-1 < (int)lVar6);
  }
  param_1[10] = 0;
  *(undefined8 *)(param_1 + 0xe) = 0x3ff0000000000000;
  goto LAB_0011161c;
LAB_00111684:
  do {
    pdVar12[1] = 0.0;
    iVar10 = (int)uVar11;
    if (2 < iVar10) {
      uVar11 = 1;
    }
    dVar14 = *(double *)((long)puVar2 + __n);
    iVar7 = (int)uVar11;
    iVar8 = 2;
    local_b0[1] = *(double *)(param_1 + 0x10) + *pdVar12 * dVar14;
    if (iVar7 == 2) {
      iVar8 = 3;
      local_b0[2] = *(double *)(param_1 + 0x12) + dVar14 * pdVar12[-1];
    }
    if (iVar7 != iVar10) {
      iVar7 = iVar10 - iVar7;
      iVar1 = (iVar7 - 2U >> 1) + 1;
      if (iVar7 != 1) {
        lVar9 = __n + uVar11 * -8;
        lVar6 = uVar11 + 3;
        dVar16 = *(double *)(puVar13 + lVar6 * 2);
        auVar15 = NEON_ext(*(undefined1 (*) [16])((long)puVar13 + lVar9),
                           *(undefined1 (*) [16])((long)puVar13 + lVar9),8,1);
        local_b0[uVar11 + 2] = *(double *)((long)(puVar13 + lVar6 * 2) + 8) + dVar14 * auVar15._8_8_
        ;
        local_b0[uVar11 + 1] = dVar16 + dVar14 * auVar15._0_8_;
        if (iVar1 != 1) {
          auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x10);
          dVar16 = *(double *)(puVar13 + lVar6 * 2 + 4);
          auVar15 = NEON_ext(auVar15,auVar15,8,1);
          local_b0[uVar11 + 4] = *(double *)(puVar13 + lVar6 * 2 + 6) + auVar15._8_8_ * dVar14;
          local_b0[lVar6] = dVar16 + auVar15._0_8_ * dVar14;
          if (iVar1 != 2) {
            auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x20);
            dVar16 = *(double *)(puVar13 + lVar6 * 2 + 8);
            auVar15 = NEON_ext(auVar15,auVar15,8,1);
            local_b0[uVar11 + 6] = *(double *)(puVar13 + lVar6 * 2 + 10) + dVar14 * auVar15._8_8_;
            local_b0[uVar11 + 5] = dVar16 + dVar14 * auVar15._0_8_;
            if (iVar1 != 3) {
              auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x30);
              dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0xc);
              auVar15 = NEON_ext(auVar15,auVar15,8,1);
              local_b0[uVar11 + 8] = *(double *)(puVar13 + lVar6 * 2 + 0xe) + dVar14 * auVar15._8_8_
              ;
              local_b0[uVar11 + 7] = dVar16 + dVar14 * auVar15._0_8_;
              if (iVar1 != 4) {
                auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x40);
                dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x10);
                auVar15 = NEON_ext(auVar15,auVar15,8,1);
                local_b0[uVar11 + 10] =
                     *(double *)(puVar13 + lVar6 * 2 + 0x12) + dVar14 * auVar15._8_8_;
                local_b0[uVar11 + 9] = dVar16 + dVar14 * auVar15._0_8_;
                if (iVar1 != 5) {
                  auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x50);
                  dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x14);
                  auVar15 = NEON_ext(auVar15,auVar15,8,1);
                  local_b0[uVar11 + 0xc] =
                       *(double *)(puVar13 + lVar6 * 2 + 0x16) + dVar14 * auVar15._8_8_;
                  local_b0[uVar11 + 0xb] = dVar16 + dVar14 * auVar15._0_8_;
                  if (iVar1 != 6) {
                    auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x60);
                    dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x18);
                    auVar15 = NEON_ext(auVar15,auVar15,8,1);
                    local_b0[uVar11 + 0xe] =
                         *(double *)(puVar13 + lVar6 * 2 + 0x1a) + dVar14 * auVar15._8_8_;
                    local_b0[uVar11 + 0xd] = dVar16 + dVar14 * auVar15._0_8_;
                    if (iVar1 != 7) {
                      auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x70);
                      dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x1c);
                      auVar15 = NEON_ext(auVar15,auVar15,8,1);
                      local_b0[uVar11 + 0x10] =
                           *(double *)(puVar13 + lVar6 * 2 + 0x1e) + dVar14 * auVar15._8_8_;
                      local_b0[uVar11 + 0xf] = dVar16 + dVar14 * auVar15._0_8_;
                      if (iVar1 != 8) {
                        auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x80);
                        dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x20);
                        auVar15 = NEON_ext(auVar15,auVar15,8,1);
                        local_b0[uVar11 + 0x12] =
                             *(double *)(puVar13 + lVar6 * 2 + 0x22) + dVar14 * auVar15._8_8_;
                        local_b0[uVar11 + 0x11] = dVar16 + dVar14 * auVar15._0_8_;
                        if (iVar1 != 9) {
                          auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0x90);
                          dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x24);
                          auVar15 = NEON_ext(auVar15,auVar15,8,1);
                          local_b0[uVar11 + 0x14] =
                               *(double *)(puVar13 + lVar6 * 2 + 0x26) + dVar14 * auVar15._8_8_;
                          local_b0[uVar11 + 0x13] = dVar16 + dVar14 * auVar15._0_8_;
                          if (iVar1 != 10) {
                            auVar15 = *(undefined1 (*) [16])((long)puVar13 + lVar9 + -0xa0);
                            dVar16 = *(double *)(puVar13 + lVar6 * 2 + 0x28);
                            auVar15 = NEON_ext(auVar15,auVar15,8,1);
                            local_b0[uVar11 + 0x16] =
                                 *(double *)(puVar13 + lVar6 * 2 + 0x2a) + dVar14 * auVar15._8_8_;
                            local_b0[uVar11 + 0x15] = dVar16 + dVar14 * auVar15._0_8_;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar8 = iVar8 + iVar1 * 2;
        if (iVar1 * 2 == iVar7) goto LAB_00111858;
      }
      local_b0[iVar8] = pdVar3[iVar8] + dVar14 * pdVar3[iVar10 - iVar8];
    }
LAB_00111858:
    uVar11 = (ulong)(iVar10 + 1U);
    pdVar12 = pdVar12 + 1;
    __dest = memcpy(__dest,local_b0 + 1,__n);
    __n = __n + 8;
  } while ((int)(iVar10 + 1U) <= iVar5);
LAB_0011161c:
  FUN_00111118(iVar4,param_6,puVar13);
  return;
}

