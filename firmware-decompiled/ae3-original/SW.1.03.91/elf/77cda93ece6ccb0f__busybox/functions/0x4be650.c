// 功能：功能未能确认；函数体调用了 FUN_004a5224、FUN_0042eea8。
// rea decompile_all
// name: FUN_004be650
// address: 0x4be650
// body: available
// range: 0x4be650-0x4be747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004be650(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [8];
  long local_150;
  undefined1 auStack_148 [104];
  undefined1 auStack_e0 [104];
  char acStack_78 [120];
  
  uVar2 = FUN_004a5224("/proc/partitions","r");
LAB_004be670:
  do {
    do {
      lVar3 = FUN_0042eea8(auStack_148,100,uVar2);
      if (lVar3 == 0) {
        return;
      }
      iVar1 = FUN_00429850(auStack_148," %u %u %u %[^\n ]",auStack_164,auStack_160,auStack_15c,
                           auStack_e0);
    } while (iVar1 != 4);
    FUN_00429700(acStack_78,"/dev/%s",auStack_e0);
    uVar4 = FUN_0045eb20(acStack_78,0);
    if ((int)uVar4 == -1) goto LAB_004be70c;
    iVar1 = FUN_00402610(uVar4,0x301,auStack_158);
    FUN_004024f0(uVar4 & 0xffffffff);
    if (iVar1 != 0) goto LAB_004be70c;
  } while (local_150 != 0);
  goto LAB_004be6fc;
LAB_004be70c:
  iVar1 = FUN_00401240(acStack_78);
  if ((iVar1 == 0) || (9 < (byte)(acStack_78[iVar1 - 1] - 0x30U))) {
LAB_004be6fc:
    FUN_004bda4c(acStack_78,0);
  }
  goto LAB_004be670;
}

