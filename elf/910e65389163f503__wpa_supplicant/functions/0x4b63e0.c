// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_004b63e0
// address: 0x4b63e0
// body: available
// range: 0x4b63e0-0x4b64c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b63e0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 local_98;
  undefined1 auStack_94 [4];
  long local_90;
  long local_88;
  long lStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60 [4];
  long local_40 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar4 = *(undefined8 *)(param_1 + 0x3d8);
  FUN_004161dc(2,"nl80211: Try to authenticate again");
  memset(auStack_94,0,0x94);
  local_98 = *(undefined4 *)(param_1 + 0x484);
  lVar2 = param_1 + 0x488;
  local_78 = *(undefined4 *)(param_1 + 0x4b8);
  local_20 = *(undefined4 *)(param_1 + 0x530);
  local_1c = *(undefined4 *)(param_1 + 0x534);
  local_18 = *(undefined4 *)(param_1 + 0x538);
  iVar1 = FUN_004aa8d4(lVar2);
  if (iVar1 == 0) {
    local_90 = lVar2;
  }
  if (*(long *)(param_1 + 0x4b0) != 0) {
    local_88 = param_1 + 0x48e;
    lStack_80 = *(long *)(param_1 + 0x4b0);
  }
  local_70 = *(undefined8 *)(param_1 + 0x4c0);
  local_68 = *(undefined8 *)(param_1 + 0x4c8);
  lVar2 = 0;
  do {
    lVar3 = *(long *)(param_1 + lVar2 + 0x510);
    if (lVar3 != 0) {
      *(long *)((long)local_60 + lVar2) = param_1 + 0x4d0 + lVar2 * 2;
      *(long *)((long)local_40 + lVar2) = lVar3;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x20);
  *(byte *)(param_1 + 0x300) = *(byte *)(param_1 + 0x300) | 0x80;
  FUN_004b5da8(uVar4,&local_98);
  return;
}

