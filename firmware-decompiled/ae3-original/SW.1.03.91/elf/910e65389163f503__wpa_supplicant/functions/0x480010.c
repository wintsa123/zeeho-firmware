// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00480010
// address: 0x480010
// body: available
// range: 0x480010-0x48019b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00480010(long *param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  ulong local_48 [9];
  
  local_48[0] = 0x40;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITPMK",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(undefined4 *)((long)param_1 + 0x1c) = 5;
  if (param_1[0x5e] == 0) {
    pcVar3 = *(code **)(*(long *)(*param_1 + 0xa0) + 0x38);
    if ((pcVar3 == (code *)0x0) ||
       (iVar1 = (*pcVar3)(*(undefined8 *)(*param_1 + 0xa8),param_1 + 2,local_48 + 1,local_48),
       iVar1 != 0)) {
      FUN_004161dc(2,"WPA: Could not get PMK, get_msk: %p",
                   *(undefined8 *)(*(long *)(*param_1 + 0xa0) + 0x38));
    }
    else {
      uVar2 = 0x20;
      if ((*(uint *)(param_1 + 0x5d) & 0x12a0000) != 0) {
        uVar2 = 0x30;
      }
      FUN_004161dc(2,"WPA: PMK from EAPOL state machine (MSK len=%lu PMK len=%u)",local_48[0],uVar2)
      ;
      if (uVar2 <= local_48[0]) {
        memcpy((void *)((long)param_1 + 0xc4),local_48 + 1,(ulong)uVar2);
        *(uint *)((long)param_1 + 0x104) = uVar2;
        goto LAB_004800a4;
      }
      FUN_004161dc(2,"WPA: MSK not long enough (%u) to create PMK (%u)",local_48[0] & 0xffffffff,
                   uVar2);
    }
    *(undefined4 *)((long)param_1 + 0x34) = 1;
  }
  else {
    FUN_004161dc(2,"WPA: PMK from PMKSA cache");
    memcpy((void *)((long)param_1 + 0xc4),(void *)(param_1[0x5e] + 0x20),
           *(size_t *)(param_1[0x5e] + 0x60));
    *(int *)((long)param_1 + 0x104) = (int)*(undefined8 *)(param_1[0x5e] + 0x60);
LAB_004800a4:
    *(undefined4 *)((long)param_1 + 0x2cc) = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0;
    local_48[7] = 0;
    local_48[8] = 0;
    FUN_0047fa98(*param_1,param_1 + 2,4,0);
  }
  return;
}

