// 功能：功能未能确认；可见对 es_newStr、es_newStrFromBuf 的调用。
// rea decompile_all
// name: FUN_00120604
// address: 0x120604
// body: available
// range: 0x120604-0x1208b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120604(long param_1,uint param_2,long *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  undefined auStack_8 [3];
  undefined1 local_5 [5];
  
  uVar10 = 0;
  do {
    if (param_2 <= uVar10) {
      return 0;
    }
    bVar3 = *(byte *)(param_1 + (ulong)uVar10);
    uVar9 = (ulong)bVar3;
    uVar1 = ~(uint)(0xfffffffffff7ffb >> ((ulong)(uint)(byte)(bVar3 - 0x20) & 0x3f)) & 1;
    if (0x3b < (byte)(bVar3 - 0x20)) {
      uVar1 = 1;
    }
    uVar11 = uVar10;
    if (bVar3 < 0x5d && uVar1 == 1) {
      if (*param_3 == 0) {
        if (uVar10 == 0) {
          lVar5 = es_newStr(param_2 + 10);
        }
        else {
          lVar5 = es_newStrFromBuf(param_1,uVar10);
        }
        *param_3 = lVar5;
        if (*param_3 == 0) {
          return 0xfffffffa;
        }
      }
      if (bVar3 == 0xc) {
        uVar7 = 2;
        puVar6 = &DAT_0014aa2d;
      }
      else if (bVar3 < 0xd) {
        if (bVar3 == 8) {
          puVar6 = &DAT_0014aa2a;
          uVar7 = 2;
        }
        else if (bVar3 < 9) {
          if (bVar3 == 0) {
            puVar6 = &DAT_0014aa1a;
            uVar7 = 6;
          }
          else {
LAB_001206ec:
            lVar5 = 0;
            do {
              uVar8 = uVar9 & 0xf;
              uVar9 = uVar9 >> 4;
              bVar4 = lVar5 != -3;
              local_5[lVar5] = (&DAT_0014a94a)[uVar8];
              lVar5 = lVar5 + -1;
            } while (bVar4);
            es_addBuf(param_3,&DAT_0014aa39,2);
            uVar7 = 4;
            puVar6 = auStack_8;
          }
        }
        else if (bVar3 == 9) {
          puVar6 = &DAT_0014aa36;
          uVar7 = 2;
        }
        else {
          if (bVar3 != 10) goto LAB_001206ec;
          puVar6 = &DAT_0014aa30;
          uVar7 = 2;
        }
      }
      else if (bVar3 == 0x22) {
        puVar6 = &DAT_0014aa21;
        uVar7 = 2;
      }
      else if (bVar3 < 0x23) {
        if (bVar3 != 0xd) goto LAB_001206ec;
        puVar6 = &DAT_0014aa33;
        uVar7 = 2;
      }
      else if (bVar3 == 0x2f) {
        puVar6 = &DAT_0014aa24;
        uVar7 = 2;
      }
      else {
        if (bVar3 != 0x5c) goto LAB_001206ec;
        if (param_4 == 0) {
          uVar11 = uVar10 + 1;
          if (uVar11 <= param_2) {
            bVar3 = *(byte *)(param_1 + (ulong)uVar11);
            uVar1 = bVar3 - 0x2f & 0xff;
            uVar2 = ~(uint)(0x8080200000000001 >> ((ulong)uVar1 & 0x3f)) & 1;
            if (0x3f < uVar1) {
              uVar2 = 1;
            }
            if (((bVar3 & 0xffffffbf) == 0x22 || uVar2 != 1) ||
               ((bVar3 == 0x72 || bVar3 == 0x74) || bVar3 == 0x75)) {
              es_addChar(param_3,0x5c);
              es_addChar(param_3,bVar3);
              goto LAB_001206c4;
            }
          }
        }
        puVar6 = &DAT_0014aa27;
        uVar7 = 2;
      }
      es_addBuf(param_3,puVar6,uVar7);
      uVar11 = uVar10;
    }
    else if (*param_3 != 0) {
      es_addChar(param_3,bVar3);
    }
LAB_001206c4:
    uVar10 = uVar11 + 1;
  } while( true );
}

