// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_00455b50
// address: 0x455b50
// body: available
// range: 0x455b50-0x455c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455b50(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int local_8;
  undefined1 local_4;
  char local_3;
  char local_2;
  char local_1;
  
  uVar1 = read(*(int *)(param_2 + 1),&local_8,8);
  if ((long)uVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_00427ff0(5,"rfkill: Event read failed: %s",pcVar3);
    return;
  }
  if (uVar1 != 8) {
    FUN_00427ff0(2,"rfkill: Unexpected event size %d (expected %d)",uVar1 & 0xffffffff,8);
    return;
  }
  if (local_3 != '\x02') {
    return;
  }
  if (local_8 != *(int *)(param_2 + 2)) {
    return;
  }
  FUN_00427ff0(2,"rfkill: event: idx=%u type=%d op=%u soft=%u hard=%u",local_8,local_4,2,local_2,
               local_1);
  if (local_1 == '\0') {
    if (local_2 == '\0') {
      FUN_00427ff0(3,"rfkill: WLAN unblocked");
      iVar5 = 0;
      goto LAB_00455c18;
    }
    pcVar3 = "rfkill: WLAN soft blocked";
  }
  else {
    pcVar3 = "rfkill: WLAN hard blocked";
  }
  FUN_00427ff0(3,pcVar3);
  iVar5 = 1;
LAB_00455c18:
  if (*(int *)((long)param_2 + 0xc) != iVar5) {
    puVar7 = (undefined8 *)*param_2;
    uVar4 = *puVar7;
    *(int *)((long)param_2 + 0xc) = iVar5;
    if (iVar5 == 0) {
      pcVar6 = (code *)puVar7[4];
    }
    else {
      pcVar6 = (code *)puVar7[3];
    }
    (*pcVar6)(uVar4);
  }
  return;
}

