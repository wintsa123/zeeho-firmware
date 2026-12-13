// 功能：功能未能确认；可见对 strncasecmp、memchr 的调用。
// rea decompile_all
// name: FUN_0017ad84
// address: 0x17ad84
// body: available
// range: 0x17ad84-0x17ad87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0017ad84(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  byte *pbVar6;
  int iVar7;
  byte *__n;
  void *pvVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  long lStack_8;
  
  bVar2 = *param_1;
  bVar3 = *param_2;
  if (bVar2 == 0) {
    if (bVar3 != 0) {
      param_1 = (byte *)0x0;
    }
  }
  else if (bVar3 != 0) {
    lVar17 = tpidr_el0;
    puVar5 = PTR_00246f08;
    bVar4 = true;
    pbVar15 = param_2;
    pbVar16 = param_1;
    do {
      uVar13 = (ulong)bVar3;
      uVar12 = (ulong)bVar2;
      pbVar16 = pbVar16 + 1;
      bVar2 = *pbVar16;
      pbVar15 = pbVar15 + 1;
      bVar3 = *pbVar15;
      if (*(int *)(*(long *)(puVar5 + lVar17) + uVar13 * 4) !=
          *(int *)(*(long *)(puVar5 + lVar17) + uVar12 * 4)) {
        bVar4 = false;
      }
      if (bVar2 == 0) {
        if (bVar3 != 0) {
          return (byte *)0x0;
        }
        break;
      }
    } while (bVar3 != 0);
    if (bVar4) {
      return param_1;
    }
    pbVar15 = pbVar15 + -(long)param_2;
    pbVar14 = pbVar15 + -1;
    pbVar16 = param_1 + 1;
    if (pbVar15 < (byte *)0x20) {
      __n = (byte *)FUN_0017a810(param_2,pbVar15,&lStack_8);
      iVar7 = strncasecmp((char *)param_2,(char *)(param_2 + lStack_8),(size_t)__n);
      if (iVar7 == 0) {
        lVar17 = *(long *)(puVar5 + lVar17);
        pbVar19 = __n + -1;
        pbVar21 = (byte *)0x0;
        pbVar20 = (byte *)0x0;
        while( true ) {
          pbVar18 = pbVar15 + (long)pbVar21;
          pvVar8 = memchr(pbVar16 + (long)pbVar14,0,(long)pbVar18 - (long)pbVar14);
          if (pbVar18 == (byte *)0x0 || pvVar8 != (void *)0x0) break;
          pbVar9 = __n;
          if (__n < pbVar20) {
            pbVar9 = pbVar20;
          }
          pbVar10 = pbVar9 + (long)pbVar21;
          pbVar14 = pbVar18;
          if (pbVar9 < pbVar15) {
            if (*(int *)(lVar17 + (ulong)pbVar16[(long)pbVar10] * 4) ==
                *(int *)(lVar17 + (ulong)param_2[(long)pbVar9] * 4)) {
              do {
                pbVar9 = pbVar9 + 1;
                if (pbVar15 == pbVar9) goto LAB_0017af48;
              } while (*(int *)(lVar17 + (ulong)param_2[(long)pbVar9] * 4) ==
                       *(int *)(lVar17 + (ulong)pbVar16[(long)(pbVar9 + (long)pbVar21)] * 4));
              pbVar10 = pbVar21 + (long)pbVar9;
            }
            pbVar20 = (byte *)0x0;
            pbVar21 = pbVar10 + (1 - (long)__n);
          }
          else {
LAB_0017af48:
            if ((pbVar20 < __n) &&
               (*(int *)(lVar17 + (ulong)pbVar16[(long)(pbVar21 + (long)pbVar19)] * 4) ==
                *(int *)(lVar17 + (ulong)param_2[(long)pbVar19] * 4))) {
              for (pbVar18 = pbVar19; pbVar20 != pbVar18; pbVar18 = pbVar18 + -1) {
                if (*(int *)(lVar17 + (ulong)param_2[(long)(pbVar18 + -1)] * 4) !=
                    *(int *)(lVar17 + (ulong)pbVar16[(long)(pbVar18 +
                                                           ((long)(pbVar21 + (long)pbVar19) -
                                                           (long)__n))] * 4)) break;
              }
            }
            else {
              pbVar18 = __n;
            }
            if (pbVar18 < pbVar20 + 1) {
              return pbVar16 + (long)pbVar21;
            }
            pbVar21 = pbVar21 + lStack_8;
            pbVar20 = pbVar15 + -lStack_8;
          }
        }
      }
      else {
        lVar17 = *(long *)(puVar5 + lVar17);
        pbVar21 = __n + 1;
        uVar1 = *(uint *)(lVar17 + (ulong)param_2[(long)__n] * 4) & 0xff;
        if (pbVar14 < pbVar21) {
          pvVar8 = memchr(param_1 + (long)pbVar15,0,(size_t)(__n + (1 - (long)pbVar14)));
          if (pvVar8 != (void *)0x0) {
            return (byte *)0x0;
          }
          pbVar14 = pbVar21;
        }
        pbVar20 = pbVar16 + (long)__n;
        pbVar19 = pbVar15 + -(long)__n;
        if (pbVar15 + -(long)__n < __n) {
          pbVar19 = __n;
        }
        pbVar18 = pbVar20 + 1;
        uVar11 = *(uint *)(lVar17 + (ulong)*pbVar20 * 4) & 0xff;
        pbVar9 = pbVar14;
        if (uVar1 == uVar11) goto LAB_0017b060;
        while (uVar11 != 0) {
          pbVar20 = pbVar18;
          while( true ) {
            pbVar18 = pbVar20 + 1;
            uVar11 = *(uint *)(lVar17 + (ulong)*pbVar20 * 4) & 0xff;
            pbVar9 = pbVar14;
            if (uVar1 != uVar11) break;
LAB_0017b060:
            pbVar18 = pbVar18 + (-1 - (long)(pbVar16 + (long)__n));
            if (pbVar21 < pbVar15) {
              uVar11 = *(uint *)(lVar17 + (ulong)pbVar20[1] * 4);
              if (*(uint *)(lVar17 + (ulong)param_2[(long)pbVar21] * 4) == (uVar11 & 0xff)) {
                pbVar10 = pbVar21;
                do {
                  pbVar14 = pbVar10 + 1;
                  if (pbVar15 <= pbVar14) goto LAB_0017b0cc;
                  pbVar6 = pbVar10 + 1;
                  uVar11 = *(uint *)(lVar17 + (ulong)pbVar20[(long)pbVar14 - (long)__n] * 4);
                  pbVar10 = pbVar14;
                } while (*(uint *)(lVar17 + (ulong)param_2[(long)pbVar6] * 4) == (uVar11 & 0xff));
              }
              else {
                pbVar14 = pbVar21;
              }
              if ((uVar11 & 0xff) == 0) {
                return (byte *)0x0;
              }
              pbVar18 = pbVar14 + (long)pbVar18 + (1 - (long)__n);
            }
            else {
LAB_0017b0cc:
              pbVar14 = __n + -1;
              if (__n == (byte *)0x0) {
LAB_0017b1d0:
                return pbVar16 + (long)pbVar18;
              }
              pbVar20 = pbVar18 + (long)pbVar14;
              uVar11 = *(uint *)(lVar17 + (ulong)pbVar16[(long)pbVar20] * 4);
              if (*(uint *)(lVar17 + (ulong)param_2[(long)pbVar14] * 4) == (uVar11 & 0xff)) {
                do {
                  if (pbVar14 == (byte *)0x0) goto LAB_0017b1d0;
                  pbVar10 = pbVar14 + -1;
                  pbVar6 = pbVar14 + ((long)pbVar20 - (long)__n);
                  pbVar14 = pbVar14 + -1;
                  uVar11 = *(uint *)(lVar17 + (ulong)pbVar16[(long)pbVar6] * 4);
                } while (*(uint *)(lVar17 + (ulong)param_2[(long)pbVar10] * 4) == (uVar11 & 0xff));
              }
              if ((uVar11 & 0xff) == 0) {
                return (byte *)0x0;
              }
              pbVar18 = pbVar19 + 1 + (long)pbVar18;
            }
            pbVar14 = pbVar15 + (long)pbVar18;
            pvVar8 = memchr(pbVar16 + (long)pbVar9,0,(long)pbVar14 - (long)pbVar9);
            if (pbVar14 == (byte *)0x0 || pvVar8 != (void *)0x0) {
              return (byte *)0x0;
            }
            pbVar20 = pbVar16 + (long)(__n + (long)pbVar18);
          }
        }
      }
      return (byte *)0x0;
    }
    param_1 = (byte *)FUN_0017a960(pbVar16,pbVar14,param_2,pbVar15);
  }
  return param_1;
}

