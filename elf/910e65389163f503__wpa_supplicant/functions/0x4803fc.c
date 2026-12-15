// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0xd0 处的操作。
// rea decompile_all
// name: FUN_004803fc
// address: 0x4803fc
// body: available
// range: 0x4803fc-0x480543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004803fc(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state AUTHENTICATION2",
               *(undefined1 *)(param_1 + 2),*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  lVar2 = param_1[1];
  *(undefined4 *)((long)param_1 + 0x1c) = 4;
  if (*(int *)(lVar2 + 0xd0) == 0) {
    uVar3 = *param_1;
    FUN_004161dc(2,"WPA: Re-initialize GMK/Counter on first station");
    iVar1 = FUN_004884d0();
    if (iVar1 == 1) {
      *(undefined4 *)(lVar2 + 0xd0) = 1;
      *(undefined4 *)(lVar2 + 0xd4) = 0;
    }
    else {
      FUN_004161dc(3,
                   "WPA: Not enough entropy in random pool to proceed - reject first 4-way handshake"
                  );
      *(undefined4 *)(lVar2 + 0xd4) = 1;
    }
    iVar1 = FUN_0047fae4(uVar3,lVar2);
    if (((iVar1 < 0) || (iVar1 = FUN_00480214(uVar3,lVar2), iVar1 < 0)) ||
       (iVar1 = FUN_00480380(uVar3,lVar2), iVar1 < 0)) {
      FUN_004161dc(3,"WPA: GMK/GTK setup failed");
      *(undefined4 *)(lVar2 + 0xd0) = 0;
      *(undefined4 *)(lVar2 + 0xd4) = 1;
    }
  }
  *(undefined4 *)(param_1 + 6) = 0;
  iVar1 = FUN_00488158((long)param_1 + 0x5c,0x20);
  if (iVar1 == 0) {
    FUN_004162a8(2,"WPA: Assign ANonce",(long)param_1 + 0x5c,0x20);
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
  }
  else {
    FUN_004161dc(5,"WPA: Failed to get random data for ANonce.");
    *(undefined4 *)((long)param_1 + 0x34) = 1;
  }
  return;
}

