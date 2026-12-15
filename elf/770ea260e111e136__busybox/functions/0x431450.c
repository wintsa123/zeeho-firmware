// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00431450
// address: 0x431450
// body: available
// range: 0x431450-0x4315fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00431450(char *param_1)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  int param1;
  int iVar4;
  undefined8 uVar5;
  char *__format;
  undefined1 auStack_80 [128];
  
  iVar4 = FUN_004076b0("down",auStack_80);
  param1 = DAT_004be09c;
  if (iVar4 == -1) {
    if (*DAT_004be030 != 2) {
      FUN_0040801c("warning: can\'t stat %s/down",*DAT_004be070);
      return 0;
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  uVar1 = (_DAT_004be090 & 0xff00ff00ff00ff00) >> 8 | (_DAT_004be090 & 0xff00ff00ff00ff) << 8;
  if (DAT_004be0a3 == '\x01') {
    __format = "run: ";
  }
  else if (DAT_004be0a3 == '\0') {
    __format = "down: ";
  }
  else {
    if (DAT_004be0a3 != '\x02') goto LAB_004314e8;
    __format = "finish: ";
  }
  printf(__format);
LAB_004314e8:
  printf("%s: ",param_1);
  if (DAT_004be0a3 != '\0') {
    printf("(pid %d) ",param1);
  }
  uVar2 = (int)DAT_004be088 - ((uint)(ushort)(uVar1 >> 0x30) | (uint)(uVar1 >> 0x10) & 0xffff0000);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  printf("%us",(ulong)uVar2);
  if (param1 == 0) {
    if (bVar3) {
      printf(", normally up");
    }
    if (DAT_004be0a1 == 'u') {
      printf(", want up");
    }
    uVar5 = 2;
  }
  else {
    if (!bVar3) {
      printf(", normally down");
    }
    if (DAT_004be0a0 != '\0') {
      printf(", paused");
    }
    if (DAT_004be0a1 == 'd') {
      printf(", want down");
    }
    if (DAT_004be0a2 != '\0') {
      printf(", got TERM");
    }
    uVar5 = 1;
  }
  return uVar5;
}

