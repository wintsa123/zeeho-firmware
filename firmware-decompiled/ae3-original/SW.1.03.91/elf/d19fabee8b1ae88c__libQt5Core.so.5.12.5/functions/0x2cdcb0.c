// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_002cdcb0
// address: 0x2cdcb0
// body: available
// range: 0x2cdcb0-0x2cddc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cdcb0(byte *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
    if (bVar1 != 0x20 && bVar1 != 9) {
      uVar4 = 0;
      uVar5 = 0x20;
      goto LAB_002cdcdc;
    }
  }
LAB_002cdd4c:
  *param_2 = 0;
  return;
LAB_002cdcdc:
  while (*param_1 != 0) {
    for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
      if (bVar1 == 0x20 || bVar1 == 9) goto LAB_002cdd30;
      *param_2 = bVar1;
      uVar4 = (ulong)(uint)bVar1;
      param_2 = param_2 + 1;
    }
  }
  goto LAB_002cdd4c;
LAB_002cdd30:
  for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
    if (bVar1 != 0x20 && bVar1 != 9) {
LAB_002cdd5c:
      uVar3 = (uint)bVar1;
      cVar2 = FUN_002cdc74(bVar1);
      if (((cVar2 != '\0') && (cVar2 = FUN_002cdc74(uVar4 & 0xffffffff), cVar2 != '\0')) ||
         ((uVar3 == 0x3a && ((int)uVar4 == 0x3c)))) {
        *param_2 = (byte)uVar5;
        param_2 = param_2 + 1;
        uVar4 = 0x20;
      }
LAB_002cdd98:
      do {
        if (*param_1 == 0) {
          *param_2 = 0;
          return;
        }
        for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
          if (bVar1 == 0x20 || bVar1 == 9) goto LAB_002cdd08;
          *param_2 = bVar1;
          uVar4 = (ulong)(uint)bVar1;
          param_2 = param_2 + 1;
        }
      } while( true );
    }
  }
  goto LAB_002cdcdc;
LAB_002cdd08:
  bVar1 = *param_1;
  if (bVar1 == 0) goto LAB_002cdd98;
  if (bVar1 != 0x20 && bVar1 != 9) goto LAB_002cdd5c;
  param_1 = param_1 + 1;
  goto LAB_002cdd08;
}

