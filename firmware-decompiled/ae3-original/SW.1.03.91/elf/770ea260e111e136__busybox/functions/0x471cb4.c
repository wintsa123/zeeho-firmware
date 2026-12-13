// 功能：功能未能确认；可见对 strcpy、strlen 的调用。
// rea decompile_all
// name: FUN_00471cb4
// address: 0x471cb4
// body: available
// range: 0x471cb4-0x471d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00471cb4(char *param_1)

{
  char *__dest;
  long lVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  ulong uVar5;
  
  lVar1 = DAT_004be038;
  __dest = (char *)(DAT_004be038 + 0x580);
  strcpy(__dest,param_1);
  *(undefined4 *)(lVar1 + 0x58) = 0;
  FUN_004714c0();
  FUN_00471450(param_1);
  sVar3 = strlen(__dest);
  uVar5 = sVar3 & 0xffffffff;
  do {
    while( true ) {
      iVar4 = (int)uVar5;
      if (0x7f < iVar4) goto LAB_00471d58;
      sVar3 = FUN_004715ac(sVar3);
      uVar2 = (uint)sVar3;
      if ((uVar2 < 0x1c) && ((0x8002400UL >> (sVar3 & 0x3f) & 1) != 0)) goto LAB_00471d58;
      if ((*(byte *)(lVar1 + 0x84) == uVar2) || (uVar2 == 0x7f || uVar2 == 8)) break;
      if (uVar2 - 1 < 0xff) {
        uVar5 = (ulong)(iVar4 + 1U);
        *(char *)(lVar1 + iVar4 + 0x580) = (char)sVar3;
        *(undefined1 *)(lVar1 + (int)(iVar4 + 1U) + 0x580) = 0;
        uVar2 = putchar_unlocked(uVar2);
        sVar3 = (size_t)uVar2;
      }
    }
    uVar2 = iVar4 - 1;
    uVar5 = (ulong)uVar2;
    *(undefined1 *)(lVar1 + (int)uVar2 + 0x580) = 0;
    sVar3 = FUN_00471450(&DAT_0049a81a);
  } while (0 < (int)uVar2);
LAB_00471d58:
  FUN_00471968(0);
  return __dest;
}

