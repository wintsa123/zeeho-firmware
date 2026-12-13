// 功能：功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。
// rea decompile_all
// name: FUN_00143da0
// address: 0x143da0
// body: available
// range: 0x143da0-0x143f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00143da0(undefined8 *param_1,undefined8 param_2,int param_3)

{
  byte bVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  ushort **ppuVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  long *local_8;
  
  pbVar8 = (byte *)*param_1;
  uVar3 = cstrConstruct(&local_8);
  if ((int)uVar3 == 0) {
    while( true ) {
      plVar2 = local_8;
      bVar1 = *pbVar8;
      uVar6 = (uint)bVar1;
      if (bVar1 == 0x25 || bVar1 == 0) break;
      if (param_3 == 0) {
LAB_00143ef4:
        pbVar7 = pbVar8 + 1;
LAB_00143e88:
        cstrAppendChar(plVar2,uVar6);
      }
      else {
        if (bVar1 == 0x22) break;
        if (bVar1 != 0x5c) goto LAB_00143ef4;
        bVar1 = pbVar8[1];
        uVar6 = (uint)bVar1;
        pbVar7 = pbVar8 + 1;
        if (0x39 < bVar1) {
          pbVar7 = pbVar8 + 2;
          if (bVar1 == 0x6e) {
            uVar6 = 10;
          }
          else if (bVar1 == 0x72) {
            uVar6 = 0xd;
          }
          else if (bVar1 != 0x5c) goto LAB_00143e60;
          goto LAB_00143e88;
        }
        if (0x2f < bVar1) {
          uVar6 = 0;
          while( true ) {
            bVar1 = *pbVar7;
            if ((bVar1 == 0) || (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xb & 1) == 0))
            break;
            pbVar7 = pbVar7 + 1;
            uVar6 = ((uint)bVar1 + uVar6 * 10) - 0x30;
          }
          goto LAB_00143e88;
        }
        if (bVar1 == 0) {
          uVar6 = 0;
          goto LAB_00143e88;
        }
        if (bVar1 != 0x25) {
LAB_00143e60:
          pbVar7 = pbVar8 + 2;
          goto LAB_00143e88;
        }
        pbVar7 = pbVar8 + 2;
        cstrAppendChar(local_8);
      }
      pbVar8 = pbVar7;
    }
    lVar4 = FUN_00143d50(param_2);
    if (lVar4 == 0) {
      rsCStrDestruct(&local_8);
      uVar3 = 0xfffffffa;
    }
    else {
      *(undefined4 *)(lVar4 + 8) = 1;
      if (local_8[2] != 0) {
        *(undefined1 *)(*local_8 + local_8[2]) = 0;
      }
      *(int *)(lVar4 + 0x28) = (int)local_8[2];
      uVar3 = cstrConvSzStrAndDestruct(&local_8,lVar4 + 0x20,0);
      if ((int)uVar3 == 0) {
        *param_1 = pbVar8;
      }
    }
  }
  return uVar3;
}

