// 功能：功能未能确认；可见对 mDNSv4AddrIsRFC1918、mDNSPlatformSendUDP 的调用。
// rea decompile_all
// name: FUN_00280598
// address: 0x280598
// body: available
// range: 0x280598-0x280673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00280598(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined8 local_10;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  if (*(int *)(param_1 + 0x307c) == 0) {
    return 0;
  }
  iVar2 = mDNSv4AddrIsRFC1918(param_1 + 0x307c);
  if (iVar2 == 0) {
    return 0;
  }
  local_10 = 0;
  local_8 = 0;
  if (param_2 == 0) {
    puVar4 = (undefined1 *)((long)&local_10 + 2);
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x38);
    puVar4 = auStack_4;
    local_10 = (ulong)CONCAT25(*(undefined2 *)(param_2 + 0x34),
                               CONCAT23(*(undefined2 *)(param_2 + 0x32),
                                        (uint3)*(byte *)(param_2 + 0x30))) << 8;
    local_8 = CONCAT13((char)uVar1,
                       CONCAT12((char)((uint)uVar1 >> 8),
                                CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  }
  uVar3 = mDNSPlatformSendUDP(param_1,&local_10,puVar4,0,0,param_1 + 0x3078,0xe714);
  return uVar3;
}

