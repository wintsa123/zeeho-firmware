// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00318810
// address: 0x318810
// body: available
// range: 0x318810-0x318947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00318810(ulong *param_1,ulong param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  int iVar5;
  
  uVar3 = *param_1;
  if (param_2 <= uVar3 + 1) {
    *param_1 = uVar3 + 1;
    return 0;
  }
  *param_1 = uVar3 + 2;
  bVar1 = *(byte *)(uVar3 + 1);
  if (bVar1 == 0x66) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = (uint)bVar1;
    if (bVar1 < 0x67) {
      if ((((uVar2 == 0x2f) || (uVar2 < 0x30)) || (uVar2 == 0x5c)) || (uVar2 != 0x62))
      goto LAB_00318850;
      uVar2 = 8;
    }
    else if (bVar1 == 0x72) {
      uVar2 = 0xd;
    }
    else if (bVar1 < 0x73) {
      if (uVar2 != 0x6e) {
LAB_00318850:
        *param_3 = uVar2;
        return 1;
      }
      uVar2 = 10;
    }
    else {
      if (bVar1 != 0x74) {
        if (bVar1 == 0x75) {
          *param_3 = 0;
          if (param_2 - 4 < uVar3 + 2) {
            return 0;
          }
          iVar5 = 4;
          do {
            pbVar4 = (byte *)*param_1;
            bVar1 = *pbVar4;
            uVar2 = bVar1 - 0x30;
            if (9 < (uVar2 & 0xff)) {
              uVar2 = (uint)bVar1;
              if ((bVar1 - 0x61 & 0xff) < 6) {
                uVar2 = uVar2 - 0x57;
              }
              else {
                if (5 < (uVar2 - 0x41 & 0xff)) {
                  *param_3 = *param_3 << 4;
                  return 0;
                }
                uVar2 = uVar2 - 0x37;
              }
            }
            *param_3 = uVar2 | *param_3 << 4;
            *param_1 = (ulong)(pbVar4 + 1);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          return 1;
        }
        goto LAB_00318850;
      }
      uVar2 = 9;
    }
  }
  *param_3 = uVar2;
  return 1;
}

