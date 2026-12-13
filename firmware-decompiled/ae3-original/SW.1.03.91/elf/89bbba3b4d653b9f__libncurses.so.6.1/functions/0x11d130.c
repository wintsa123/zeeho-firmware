// 功能：功能未能确认；可见对 __ctype_b_loc、strlen 的调用。
// rea decompile_all
// name: FUN_0011d130
// address: 0x11d130
// body: available
// range: 0x11d130-0x11d2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0011d130(byte *param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  ushort **ppuVar5;
  size_t sVar6;
  byte *pbVar7;
  long lVar8;
  undefined1 uVar9;
  
  bVar2 = false;
LAB_0011d16c:
  do {
    while( true ) {
      bVar1 = *param_1;
      if (bVar1 == 0) {
        return param_1;
      }
      if (bVar1 != 0x5c) break;
      if (param_1[1] != 0x7b) {
        if (!bVar2) {
          return param_1;
        }
        goto LAB_0011d294;
      }
      param_1 = param_1 + 2;
LAB_0011d1ac:
      bVar2 = true;
    }
    if (bVar1 != 0x7d) {
      if (!bVar2) {
        return param_1;
      }
      if (bVar1 == 0x7c) {
        param_1 = param_1 + 1;
      }
      else {
        ppuVar5 = __ctype_b_loc();
        if (bVar1 != 0x43) {
LAB_0011d294:
          ppuVar5 = __ctype_b_loc();
          pbVar7 = param_1;
          while (((*ppuVar5)[*pbVar7] >> 3 & 1) != 0) {
            pbVar7 = pbVar7 + 1;
          }
          sVar6 = (long)pbVar7 - (long)param_1;
          lVar8 = 0;
          do {
            sVar4 = strlen("NORMAL" + lVar8 * 0x10);
            param_1 = pbVar7;
            if (sVar6 == sVar4) {
              if ((&DAT_0012d45c)[lVar8 * 4] == 0) {
                *param_2 = 0;
              }
              else {
                *param_2 = *param_2 | (&DAT_0012d45c)[lVar8 * 4];
              }
              break;
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x11);
          goto LAB_0011d1ac;
        }
        iVar3 = 0;
        while( true ) {
          param_1 = param_1 + 1;
          if (((*ppuVar5)[*param_1] >> 0xb & 1) == 0) break;
          iVar3 = (*param_1 - 0x30) + iVar3 * 10;
        }
        uVar9 = (undefined1)iVar3;
        if (0x100 < iVar3) {
          uVar9 = 0xff;
        }
        *(undefined1 *)((long)param_2 + 1) = uVar9;
        *param_3 = iVar3;
      }
      goto LAB_0011d16c;
    }
    param_1 = param_1 + 1;
    bVar2 = false;
  } while( true );
}

