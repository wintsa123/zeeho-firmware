// 功能：功能未能确认；可见对 strchr、bcmp 的调用。
// rea decompile_all
// name: FUN_0017929c
// address: 0x17929c
// body: available
// range: 0x17929c-0x17929f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0017929c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  bool bVar5;
  int iVar6;
  byte *__n;
  void *pvVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint __c;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  long lStack_8;
  
  uVar10 = (uint)*param_1;
  __c = (uint)*param_2;
  if (*param_1 == 0) {
    if (__c != 0) {
      param_1 = (byte *)0x0;
    }
  }
  else if (__c != 0) {
    bVar3 = true;
    pbVar12 = param_1;
    pbVar13 = param_2;
    uVar11 = __c;
    do {
      bVar5 = uVar11 != uVar10;
      pbVar12 = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
      pbVar13 = pbVar13 + 1;
      uVar11 = (uint)*pbVar13;
      if (bVar5) {
        bVar3 = false;
      }
      if (uVar10 == 0) {
        if (uVar11 != 0) {
          return (byte *)0x0;
        }
        break;
      }
    } while (uVar11 != 0);
    if (!bVar3) {
      pbVar12 = (byte *)strchr((char *)(param_1 + 1),__c);
      if ((pbVar12 == (byte *)0x0) || (pbVar14 = pbVar13 + -(long)param_2, pbVar14 == (byte *)0x1))
      {
        return pbVar12;
      }
      pbVar15 = param_1 + (long)pbVar14 + -(long)pbVar12;
      pbVar13 = pbVar13 + -(long)pbVar14;
      if (param_1 + (long)pbVar14 < pbVar12) {
        pbVar15 = (byte *)0x1;
      }
      if ((byte *)0x1f < pbVar14) {
        pbVar12 = (byte *)FUN_00178ef8(pbVar12,pbVar15,pbVar13,pbVar14);
        return pbVar12;
      }
      __n = (byte *)FUN_00178dd8(pbVar13,pbVar14,&lStack_8);
      iVar6 = bcmp(pbVar13,pbVar13 + lStack_8,(size_t)__n);
      if (iVar6 != 0) {
        pbVar19 = __n + 1;
        bVar2 = pbVar13[(long)__n];
        if (pbVar15 < pbVar19) {
          pvVar7 = memchr(pbVar12 + (long)pbVar15,0,(size_t)(__n + (1 - (long)pbVar15)));
          if (pvVar7 != (void *)0x0) {
            return (byte *)0x0;
          }
          pbVar15 = pbVar19;
        }
        pbVar16 = pbVar14 + -(long)__n;
        if (pbVar14 + -(long)__n < __n) {
          pbVar16 = __n;
        }
        pbVar17 = pbVar12 + (long)__n;
        do {
          pbVar18 = pbVar17 + 1;
          if (bVar2 == *pbVar17) {
            pbVar18 = pbVar18 + (-1 - (long)(pbVar12 + (long)__n));
            if (pbVar19 < pbVar14) {
              bVar1 = pbVar17[1];
              if (pbVar13[(long)pbVar19] == bVar1) {
                pbVar9 = pbVar19;
                do {
                  pbVar8 = pbVar9 + 1;
                  if (pbVar14 <= pbVar8) goto LAB_001795f4;
                  pbVar4 = pbVar9 + 1;
                  bVar1 = pbVar17[(long)pbVar8 - (long)__n];
                  pbVar9 = pbVar8;
                } while (pbVar13[(long)pbVar4] == bVar1);
              }
              else {
                pbVar8 = pbVar19;
              }
              if (bVar1 == 0) {
                return (byte *)0x0;
              }
              pbVar18 = pbVar8 + (long)pbVar18 + (1 - (long)__n);
            }
            else {
LAB_001795f4:
              pbVar17 = __n + -1;
              if (__n == (byte *)0x0) {
LAB_001796c0:
                return pbVar12 + (long)pbVar18;
              }
              pbVar8 = pbVar18 + (long)pbVar17;
              bVar1 = pbVar12[(long)pbVar8];
              if (pbVar13[(long)pbVar17] == bVar1) {
                do {
                  if (pbVar17 == (byte *)0x0) goto LAB_001796c0;
                  pbVar9 = pbVar17 + -1;
                  pbVar17 = pbVar17 + -1;
                  bVar1 = pbVar12[(long)(pbVar8 + (long)(pbVar17 + (1 - (long)__n)))];
                } while (pbVar13[(long)pbVar9] == bVar1);
              }
              if (bVar1 == 0) {
                return (byte *)0x0;
              }
              pbVar18 = pbVar16 + 1 + (long)pbVar18;
            }
            pbVar8 = pbVar14 + (long)pbVar18;
            pvVar7 = memchr(pbVar12 + (long)pbVar15,0,(long)pbVar8 - (long)pbVar15);
            if (pbVar8 == (byte *)0x0 || pvVar7 != (void *)0x0) {
              return (byte *)0x0;
            }
            pbVar18 = pbVar12 + (long)(__n + (long)pbVar18);
          }
          else {
            pbVar8 = pbVar15;
            if (*pbVar17 == 0) {
              return (byte *)0x0;
            }
          }
          pbVar17 = pbVar18;
          pbVar15 = pbVar8;
        } while( true );
      }
      pbVar17 = __n + -1;
      pbVar19 = (byte *)0x0;
      pbVar16 = (byte *)0x0;
      do {
        while( true ) {
          pbVar18 = pbVar14 + (long)pbVar19;
          pvVar7 = memchr(pbVar12 + (long)pbVar15,0,(long)pbVar18 - (long)pbVar15);
          if (pbVar18 == (byte *)0x0 || pvVar7 != (void *)0x0) {
            return (byte *)0x0;
          }
          pbVar8 = __n;
          if (__n < pbVar16) {
            pbVar8 = pbVar16;
          }
          pbVar9 = pbVar8 + (long)pbVar19;
          pbVar15 = pbVar18;
          if (pbVar8 < pbVar14) break;
LAB_00179458:
          if ((pbVar16 < __n) &&
             (pbVar18 = pbVar17, pbVar13[(long)pbVar17] == pbVar12[(long)(pbVar19 + (long)pbVar17)])
             ) {
            for (; (pbVar16 != pbVar18 &&
                   (pbVar13[(long)(pbVar18 + -1)] ==
                    pbVar12[(long)(pbVar19 + (long)pbVar17 + (long)(pbVar18 + -1 + (1 - (long)__n)))
                           ])); pbVar18 = pbVar18 + -1) {
            }
          }
          else {
            pbVar18 = __n;
          }
          if (pbVar18 < pbVar16 + 1) {
            return pbVar12 + (long)pbVar19;
          }
          pbVar19 = pbVar19 + lStack_8;
          pbVar16 = pbVar14 + -lStack_8;
        }
        if (pbVar12[(long)pbVar9] == pbVar13[(long)pbVar8]) {
          do {
            pbVar8 = pbVar8 + 1;
            if (pbVar14 == pbVar8) goto LAB_00179458;
          } while (pbVar13[(long)pbVar8] == pbVar12[(long)(pbVar8 + (long)pbVar19)]);
          pbVar9 = pbVar19 + (long)pbVar8;
        }
        pbVar16 = (byte *)0x0;
        pbVar19 = pbVar9 + (1 - (long)__n);
      } while( true );
    }
  }
  return param_1;
}

