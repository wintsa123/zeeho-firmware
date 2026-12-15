// 功能：功能未能确认；可见对 _dl_find_dso_for_object 的调用。
// rea decompile_all
// name: _dl_addr
// address: 0x1fec98
// body: available
// range: 0x1fec98-0x1fef6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _dl_addr(ulong param_1,undefined8 *param_2,long *param_3,ulong *param_4)

{
  uint uVar1;
  byte bVar2;
  long *plVar3;
  char *pcVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined8 uVar17;
  
  uVar17 = 0;
  (*_DAT_0024df80)(&DAT_0024d988);
  plVar3 = (long *)_dl_find_dso_for_object(param_1);
  if (plVar3 != (long *)0x0) {
    pcVar4 = (char *)plVar3[1];
    lVar7 = plVar3[0x68];
    *param_2 = pcVar4;
    param_2[1] = lVar7;
    if ((*pcVar4 == '\0') && ((*(byte *)((long)plVar3 + 0x314) & 3) == 0)) {
      *param_2 = *__dl_argv;
    }
    puVar9 = *(uint **)(plVar3[0xd] + 8);
    puVar15 = *(uint **)(plVar3[0xe] + 8);
    if (plVar3[0x53] == 0) {
      puVar14 = puVar9;
      if (plVar3[0xc] != 0) {
        puVar14 = puVar15 + (ulong)*(uint *)(*(long *)(plVar3[0xc] + 8) + 4) * 6;
      }
      puVar5 = (uint *)0x0;
      if (puVar15 < puVar14) {
        bVar2 = (byte)puVar15[1];
        do {
          if ((((byte)((bVar2 >> 4) - 1) < 2) && (1 < (*(byte *)((long)puVar15 + 5) & 3) - 1)) &&
             ((bVar2 & 0xf) != 6)) {
            uVar12 = *(ulong *)(puVar15 + 2);
            if (*(short *)((long)puVar15 + 6) == 0) {
              if (uVar12 != 0) {
                uVar8 = uVar12 + *plVar3;
                if (uVar8 <= param_1) {
                  if (param_1 == uVar8) goto joined_r0x001fef44;
                  lVar7 = *(long *)(puVar15 + 4);
                  goto LAB_001feefc;
                }
              }
            }
            else {
              uVar8 = uVar12 + *plVar3;
              if (uVar8 <= param_1) {
                lVar7 = *(long *)(puVar15 + 4);
                if (lVar7 == 0) {
                  if (param_1 == uVar8) goto joined_r0x001fef44;
                }
                else {
LAB_001feefc:
                  if (param_1 < lVar7 + uVar8) {
joined_r0x001fef44:
                    if (((puVar5 == (uint *)0x0) || (*(ulong *)(puVar5 + 2) < uVar12)) &&
                       (*puVar15 < *(uint *)(plVar3[0x12] + 8))) {
                      puVar5 = puVar15;
                    }
                  }
                }
              }
            }
          }
          if (puVar14 <= puVar15 + 6) break;
          bVar2 = (byte)puVar15[7];
          puVar15 = puVar15 + 6;
        } while( true );
      }
    }
    else {
      if (*(int *)((long)plVar3 + 0x2ec) != 0) {
        puVar5 = (uint *)0x0;
        puVar14 = (uint *)plVar3[0x60] + 1;
        puVar10 = (uint *)plVar3[0x60];
        puVar16 = puVar14;
        do {
          uVar13 = *puVar10;
          if (uVar13 != 0) {
            puVar10 = (uint *)(plVar3[0x61] + (ulong)uVar13 * 4);
            do {
              puVar11 = puVar15 + (ulong)uVar13 * 6;
              if (((*(short *)((long)puVar11 + 6) != 0) || (*(long *)(puVar11 + 2) != 0)) &&
                 ((puVar11[1] & 0xf) != 6)) {
                uVar12 = *(ulong *)(puVar11 + 2) + *plVar3;
                if (uVar12 <= param_1) {
                  if (*(short *)((long)puVar11 + 6) == 0) {
                    if (param_1 != uVar12) {
                      lVar7 = *(long *)(puVar11 + 4);
                      goto LAB_001fedb8;
                    }
LAB_001fedc4:
                    if (((puVar5 == (uint *)0x0) ||
                        (*(ulong *)(puVar5 + 2) < *(ulong *)(puVar11 + 2))) &&
                       (*puVar11 < *(uint *)(plVar3[0x12] + 8))) {
                      puVar5 = puVar11;
                    }
                  }
                  else {
                    lVar7 = *(long *)(puVar11 + 4);
                    if (lVar7 == 0) {
                      if (param_1 == uVar12) goto LAB_001fedc4;
                    }
                    else {
LAB_001fedb8:
                      if (param_1 < uVar12 + lVar7) goto LAB_001fedc4;
                    }
                  }
                }
              }
              uVar1 = *puVar10;
              uVar13 = uVar13 + 1;
              puVar10 = puVar10 + 1;
            } while ((uVar1 & 1) == 0);
          }
          if (puVar14 + (*(int *)((long)plVar3 + 0x2ec) - 1) == puVar16) goto LAB_001fede8;
          puVar10 = puVar16;
          puVar16 = puVar16 + 1;
        } while( true );
      }
      puVar5 = (uint *)0x0;
    }
LAB_001fede8:
    if (param_3 != (long *)0x0) {
      *param_3 = (long)plVar3;
    }
    if (param_4 != (ulong *)0x0) {
      *param_4 = (ulong)puVar5;
    }
    if (puVar5 == (uint *)0x0) {
      uVar17 = 1;
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else {
      uVar17 = 1;
      lVar7 = *plVar3;
      lVar6 = *(long *)(puVar5 + 2);
      param_2[2] = (long)puVar9 + (ulong)*puVar5;
      param_2[3] = lVar7 + lVar6;
    }
  }
  (*_DAT_0024df88)(&DAT_0024d988);
  return uVar17;
}

