// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0049a8c8
// address: 0x49a8c8
// body: available
// range: 0x49a8c8-0x49aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049a8c8(long param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  long lVar5;
  undefined1 auStack_138 [8];
  undefined2 local_130;
  undefined4 local_118;
  
  if (*(uint *)(param_1 + 0x268) < 10) {
    pcVar3 = *(char **)(&DAT_004fa7f8 + (ulong)*(uint *)(param_1 + 0x268) * 8);
  }
  else {
    pcVar3 = "UNKNOWN";
  }
  lVar5 = param_1 + 0x106;
  FUN_0041654c(param_1,2,
               "Request to deauthenticate - bssid=%02x:%02x:%02x:%02x:%02x:%02x pending_bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d state=%s"
               ,*(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
               *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
               *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105),
               *(undefined1 *)(param_1 + 0x106),*(undefined1 *)(param_1 + 0x107),
               *(undefined1 *)(param_1 + 0x108),*(undefined1 *)(param_1 + 0x109),
               *(undefined1 *)(param_1 + 0x10a),*(undefined1 *)(param_1 + 0x10b),param_2,pcVar3);
  iVar2 = FUN_00498244(lVar5);
  if ((iVar2 == 0) && (bVar1 = false, *(int *)(param_1 + 0x268) - 4U < 2)) {
LAB_0049a9ac:
    pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x48);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(*(undefined8 *)(param_1 + 0x160),lVar5,param_2);
    }
    memset(auStack_138,0,0x138);
    local_130 = (undefined2)param_2;
    local_118 = 1;
    FUN_004a26a4(param_1,0xb,auStack_138);
    if (!bVar1) goto LAB_0049a9fc;
  }
  else {
    lVar5 = param_1 + 0x100;
    iVar2 = FUN_00498244(lVar5);
    bVar1 = false;
    if (iVar2 == 0) goto LAB_0049a9ac;
    if (*(int *)(param_1 + 0x268) == 5) {
      bVar1 = true;
      goto LAB_0049a9ac;
    }
  }
  lVar5 = 0;
LAB_0049a9fc:
  FUN_0049a888(param_1);
  FUN_00499258(param_1,lVar5);
  lVar5 = *(long *)(param_1 + 0x118);
  FUN_004a02ec(param_1);
  FUN_004220e0(*(undefined8 *)(param_1 + 0x250),0);
  FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
  if (lVar5 != *(long *)(param_1 + 0x118)) {
    FUN_004128f8(param_1);
  }
  FUN_0041bce8(&LAB_0049aa80,param_1,0);
  return;
}

