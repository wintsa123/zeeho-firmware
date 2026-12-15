// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00417f40
// address: 0x417f40
// body: available
// range: 0x417f40-0x4181bb inclusive
// range: 0x4181c0-0x418203 inclusive
// range: 0x418208-0x41830b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

long FUN_00417f40(undefined8 param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  uint *puVar12;
  long lVar13;
  ushort *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  byte *pbVar21;
  ulong uVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined1 auStack_2b0 [128];
  long local_198;
  byte local_190;
  byte local_18f [399];
  
  lVar8 = -((long)param_2 + 0x2cU & 0xfffffffffffffff0);
  pcVar11 = (char *)FUN_0043b060(auStack_2b0 + lVar8 + 0x80,param_1);
  builtin_strncpy(pcVar11,"/locale.alias",0xe);
  puVar12 = (uint *)FUN_0042a8d8(auStack_2b0 + lVar8 + 0x80,&DAT_004eca28);
  if (puVar12 != (uint *)0x0) {
    uVar5 = *puVar12;
    *puVar12 = uVar5 | 0x8000;
    if ((uVar5 >> 4 & 1) == 0) {
      lVar8 = tpidr_el0;
      local_198 = 0;
      do {
        lVar13 = FUN_0042eea8(&local_190,400,puVar12);
        if (lVar13 == 0) break;
        pbVar23 = &local_190;
        lVar13 = FUN_00401f70(&local_190,10);
        uVar9 = DAT_005273f0;
        uVar20 = (ulong)local_190;
        puVar14 = *(ushort **)((undefined *)0x60 + lVar8);
        uVar7 = puVar14[uVar20];
        while ((uVar7 >> 0xd & 1) != 0) {
          pbVar23 = pbVar23 + 1;
          uVar20 = (ulong)*pbVar23;
          uVar7 = puVar14[uVar20];
        }
        if ((int)uVar20 != 0 && (int)uVar20 != 0x23) {
          pbVar24 = pbVar23 + 1;
          if (pbVar23[1] == 0) {
LAB_00418060:
            if ((*puVar14 >> 0xd & 1) != 0) goto LAB_00418068;
          }
          else {
            uVar7 = puVar14[pbVar23[1]];
            while ((uVar7 >> 0xd & 1) == 0) {
              pbVar24 = pbVar24 + 1;
              if (*pbVar24 == 0) goto LAB_00418060;
              uVar7 = puVar14[*pbVar24];
            }
            uVar20 = (ulong)pbVar24[1];
            *pbVar24 = 0;
            uVar7 = puVar14[uVar20];
            pbVar24 = pbVar24 + 1;
            while ((uVar7 >> 0xd & 1) != 0) {
LAB_00418068:
              pbVar24 = pbVar24 + 1;
              uVar20 = (ulong)*pbVar24;
              uVar7 = puVar14[uVar20];
            }
            if ((int)uVar20 != 0) {
              bVar6 = pbVar24[1];
              uVar20 = (ulong)bVar6;
              pbVar21 = pbVar24 + 1;
              if (bVar6 != 0) {
                uVar22 = (ulong)(uint)bVar6;
                do {
                  if ((puVar14[uVar22] >> 0xd & 1) != 0) {
                    if ((int)uVar20 == 10) {
                      *pbVar21 = 0;
                      pbVar21[1] = (byte)uVar20;
                    }
                    else {
                      *pbVar21 = 0;
                    }
                    break;
                  }
                  pbVar21 = pbVar21 + 1;
                  uVar20 = (ulong)*pbVar21;
                  uVar22 = uVar20;
                } while (*pbVar21 != 0);
              }
              if (DAT_005273f8 <= DAT_005273f0) {
                if (DAT_005273f8 == 0) {
                  lVar15 = 0x640;
                  uVar20 = 100;
                }
                else {
                  uVar20 = DAT_005273f8 << 1;
                  lVar15 = DAT_005273f8 << 5;
                }
                plVar18 = (long *)FUN_00438090(DAT_00529f28,lVar15);
                if (plVar18 == (long *)0x0) break;
                DAT_005273f8 = uVar20;
                DAT_00529f28 = plVar18;
              }
              lVar15 = FUN_00401240(pbVar23);
              lVar15 = lVar15 + 1;
              lVar16 = FUN_00401240(pbVar24);
              lVar10 = DAT_00529f30;
              uVar22 = DAT_00527400;
              lVar16 = lVar16 + 1;
              lVar2 = lVar15 + DAT_00527400;
              uVar20 = lVar16 + lVar2;
              if (DAT_00527408 < uVar20) {
                uVar3 = lVar15 + lVar16;
                if (uVar3 < 0x400) {
                  uVar3 = 0x400;
                }
                uVar3 = uVar3 + DAT_00527408;
                lVar17 = FUN_00438090(DAT_00529f30,uVar3);
                plVar18 = DAT_00529f28;
                if (lVar17 == 0) break;
                DAT_00527408 = uVar3;
                DAT_00529f30 = lVar17;
                if ((lVar10 != lVar17) && (uVar9 != 0)) {
                  lVar17 = lVar17 - lVar10;
                  plVar4 = DAT_00529f28 + uVar9 * 2;
                  plVar19 = DAT_00529f28;
                  do {
                    plVar1 = plVar19 + 2;
                    *plVar19 = *plVar19 + lVar17;
                    plVar19[1] = plVar19[1] + lVar17;
                    plVar19 = plVar1;
                  } while (plVar1 != plVar4);
                }
              }
              else {
                plVar18 = DAT_00529f28;
              }
              lVar10 = DAT_00529f30;
              local_198 = local_198 + 1;
              lVar15 = FUN_00401d00(DAT_00529f30 + uVar22,pbVar23,lVar15);
              plVar18[uVar9 * 2] = lVar15;
              lVar15 = FUN_00401d00(lVar10 + lVar2,pbVar24,lVar16);
              DAT_005273f0 = uVar9 + 1;
              plVar18[uVar9 * 2 + 1] = lVar15;
              DAT_00527400 = uVar20;
            }
          }
        }
        while ((lVar13 == 0 && (lVar13 = FUN_0042eea8(&local_190,400,puVar12), lVar13 != 0))) {
          lVar13 = FUN_00401f70(&local_190,10);
        }
      } while ((*puVar12 >> 4 & 1) == 0);
      FUN_0042a198(puVar12);
      if (local_198 == 0) {
        return 0;
      }
      FUN_0041a7f8(DAT_00529f28,DAT_005273f0,0x10,&LAB_00417f28);
      return local_198;
    }
    FUN_0042a198();
  }
  return 0;
}

