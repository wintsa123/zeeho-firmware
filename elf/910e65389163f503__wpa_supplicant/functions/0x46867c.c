// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0046867c
// address: 0x46867c
// body: available
// range: 0x46867c-0x468793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046867c(void)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 in_w3;
  void *in_x4;
  
  lVar4 = FUN_00470320();
  if (lVar4 == 0) {
LAB_00468774:
    FUN_004161dc(2,"%s: Failed to find user","ieee802_1x_get_eap_user");
    uVar6 = 0xffffffff;
  }
  else {
    memset(in_x4,0,0x88);
    *(undefined4 *)((long)in_x4 + 0x68) = in_w3;
    lVar5 = 0;
    do {
      *(undefined4 *)((long)in_x4 + lVar5) = *(undefined4 *)(lVar4 + lVar5 + 0x18);
      lVar1 = lVar5 + 8;
      *(undefined4 *)((long)in_x4 + lVar5 + 4) = *(undefined4 *)(lVar4 + lVar5 + 0x1c);
      lVar5 = lVar1;
    } while (lVar1 != 0x40);
    if (*(long *)(lVar4 + 0x58) != 0) {
      lVar5 = FUN_0041b4cc(*(long *)(lVar4 + 0x58),*(undefined8 *)(lVar4 + 0x60));
      *(long *)((long)in_x4 + 0x40) = lVar5;
      if (lVar5 == 0) goto LAB_00468774;
      *(undefined8 *)((long)in_x4 + 0x48) = *(undefined8 *)(lVar4 + 0x60);
      *(uint *)((long)in_x4 + 0x50) = *(byte *)(lVar4 + 0x80) >> 1 & 1;
      if ((*(long *)(lVar4 + 0x68) != 0) && (*(long *)(lVar4 + 0x70) != 0)) {
        lVar5 = FUN_0041b4cc();
        *(long *)((long)in_x4 + 0x58) = lVar5;
        if (lVar5 == 0) goto LAB_00468774;
        *(undefined8 *)((long)in_x4 + 0x60) = *(undefined8 *)(lVar4 + 0x70);
      }
    }
    bVar3 = *(byte *)(lVar4 + 0x80);
    *(undefined4 *)((long)in_x4 + 0x6c) = *(undefined4 *)(lVar4 + 0x7c);
    bVar3 = (bVar3 >> 3 & 1) << 1;
    bVar2 = *(byte *)((long)in_x4 + 0x70) & 0xfc;
    *(byte *)((long)in_x4 + 0x70) = bVar2 | *(byte *)((long)in_x4 + 0x70) & 1 | bVar3;
    *(undefined4 *)((long)in_x4 + 0x74) = *(undefined4 *)(lVar4 + 0x84);
    *(byte *)((long)in_x4 + 0x70) = bVar2 | bVar3 | *(byte *)(lVar4 + 0x80) >> 2 & 1;
    uVar6 = 0;
  }
  return uVar6;
}

