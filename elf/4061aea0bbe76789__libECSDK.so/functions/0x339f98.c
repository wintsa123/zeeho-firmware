// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00339f98
// address: 0x339f98
// body: available
// range: 0x339f98-0x33a0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00339f98(long *param_1,undefined8 param_2)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_98 [2];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int iStack_70;
  char acStack_50 [80];
  
  lVar3 = *param_1;
  if (*(int *)(lVar3 + 0xa10) != 0) {
    local_98[0] = param_2;
    iVar1 = FUN_003477f0(*(undefined8 *)(lVar3 + 0xa18),&local_88);
    if (iVar1 != 0) {
      FUN_0033cde0(lVar3,"Invalid TIMEVALUE");
      return iVar1;
    }
    iVar1 = *(int *)(lVar3 + 0xa10);
    if (iVar1 == 2) {
      pcVar4 = "If-Unmodified-Since";
    }
    else if (iVar1 == 3) {
      pcVar4 = "Last-Modified";
    }
    else {
      if (iVar1 != 1) {
        return 0x2b;
      }
      pcVar4 = "If-Modified-Since";
    }
    lVar3 = FUN_00342898(param_1,pcVar4);
    if (lVar3 == 0) {
      iVar1 = iStack_70 + -1;
      if (iStack_70 == 0) {
        iVar1 = 6;
      }
      FUN_00320010(acStack_50,0x50,"%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",pcVar4,
                   (&PTR_DAT_004ab028)[iVar1],local_7c,(&PTR_DAT_004ab098)[local_78],
                   local_74 + 0x76c,local_80,uStack_84,local_88);
      sVar2 = strlen(acStack_50);
      iVar1 = FUN_003395c0(local_98,acStack_50,sVar2);
      return iVar1;
    }
  }
  return 0;
}

