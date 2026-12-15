// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004c96e4
// address: 0x4c96e4
// body: available
// range: 0x4c96e4-0x4c97a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004c96e4(long *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  pbVar4 = (byte *)*param_1;
  bVar1 = *pbVar4;
  if (bVar1 != 0x78) {
    uVar8 = 8;
  }
  else {
    pbVar4 = pbVar4 + 1;
    uVar8 = 0x10;
  }
  uVar6 = (uint)(bVar1 == 0x78);
  uVar7 = 0;
  do {
    uVar2 = *pbVar4 | 0x20;
    uVar3 = uVar2 - 0x30;
    uVar2 = uVar2 - 0x57;
    if (uVar3 < 10) {
      uVar2 = uVar3;
    }
    if (uVar8 <= uVar2) {
      if (uVar8 == 0x10) {
        if (uVar6 == 1) {
          return 0x5c;
        }
      }
      else {
LAB_004c976c:
        if (uVar6 == 0) {
          pbVar5 = &DAT_0050ee97;
          goto LAB_004c9778;
        }
      }
      break;
    }
    uVar2 = uVar2 + uVar7 * uVar8;
    if (0xff < uVar2) goto LAB_004c976c;
    uVar6 = uVar6 + 1;
    pbVar4 = pbVar4 + 1;
    uVar7 = uVar2;
  } while (uVar6 != 3);
  goto LAB_004c9798;
  while (pbVar5 = pbVar5 + 1, *pbVar5 != 0) {
LAB_004c9778:
    if ((uint)*pbVar5 == (uint)*pbVar4) {
      pbVar4 = pbVar4 + 1;
      break;
    }
  }
  uVar7 = (uint)pbVar5[10];
LAB_004c9798:
  *param_1 = (long)pbVar4;
  return (char)uVar7;
}

