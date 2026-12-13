// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004ae800
// address: 0x4ae800
// body: available
// range: 0x4ae800-0x4ae91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ae800(long *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 local_4;
  undefined1 local_3;
  
  auVar4 = FUN_004ae7e0();
  lVar3 = auVar4._0_8_;
  if (lVar3 != 0) {
    lVar1 = lVar3 + 0x20;
    iVar2 = FUN_004bf6e8(*(undefined4 *)(*param_1 + 0x4c),lVar1,&local_8);
    if (iVar2 < 0) {
      FUN_004161dc(2,"nl80211: %s: failed to re-read MAC address",lVar1);
    }
    else {
      iVar2 = memcmp(&local_8,(void *)(lVar3 + 0x43),6);
      if (iVar2 != 0) {
        FUN_004161dc(2,
                     "nl80211: Own MAC address on ifindex %d (%s) changed from %02x:%02x:%02x:%02x:%02x:%02x to %02x:%02x:%02x:%02x:%02x:%02x"
                     ,auVar4._8_8_ & 0xffffffff,lVar1,*(undefined1 *)(lVar3 + 0x43),
                     *(undefined1 *)(lVar3 + 0x44),*(undefined1 *)(lVar3 + 0x45),
                     *(undefined1 *)(lVar3 + 0x46),*(undefined1 *)(lVar3 + 0x47),
                     *(undefined1 *)(lVar3 + 0x48),local_8,uStack_7,uStack_6,uStack_5,local_4,
                     local_3);
        *(uint *)(lVar3 + 0x43) = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)));
        *(uint *)(lVar3 + 0x45) = CONCAT13(local_3,CONCAT12(local_4,CONCAT11(uStack_5,uStack_6)));
        if (param_3 != 0) {
          FUN_004a26a4(param_1[0xb],0x39,0);
        }
      }
    }
  }
  return;
}

