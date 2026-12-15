// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044c798
// address: 0x44c798
// body: available
// range: 0x44c798-0x44c8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044c798(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  
  lVar3 = FUN_0044d0d8(param_1,0,0x6f);
  if ((lVar3 == 0) || (iVar2 = memcmp((void *)(lVar3 + 3),"EXFAT   ",8), iVar2 != 0)) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar6 = 3;
    lVar5 = (ulong)(uint)(((1 << (ulong)(*(byte *)(lVar3 + 0x6c) & 0x1f)) <<
                          (ulong)(*(byte *)(lVar3 + 0x6d) & 0x1f)) * (*(int *)(lVar3 + 0x60) + -2))
            + (ulong)(uint)(*(int *)(lVar3 + 0x58) << (ulong)(*(byte *)(lVar3 + 0x6c) & 0x1f));
    lVar1 = lVar5 + 0xc80;
    FUN_0044cf48(param_1,lVar3 + 100,0);
    while( true ) {
      pcVar4 = (char *)FUN_0044d0d8(param_1,lVar5,0x20);
      uVar7 = 0;
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) break;
      if (*pcVar4 == -0x7d) {
        uVar6 = uVar6 & 0xfffffffe;
        FUN_0044cf30(param_1,pcVar4 + 2,0,(ulong)(byte)pcVar4[1] << 1);
      }
      if (*pcVar4 == -0x60) {
        uVar6 = uVar6 & 0xfffffffd;
        FUN_0044cf48(param_1,pcVar4 + 6,2);
      }
      if (uVar6 == 0) {
        return 0;
      }
      lVar5 = lVar5 + 0x20;
      if (lVar1 == lVar5) {
        return 0;
      }
    }
  }
  return uVar7;
}

