// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_004108ec
// address: 0x4108ec
// body: available
// range: 0x4108ec-0x4109df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004108ec(uint param_1)

{
  long lVar1;
  char *__format;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_58 [88];
  
  uVar5 = 0;
  printf("\x1b[H\x1b[J");
  lVar2 = DAT_004be038;
  iVar4 = 0;
  lVar7 = *(long *)(DAT_004be038 + 0x38);
  iVar3 = (1 - *(int *)(DAT_004be038 + 0xc)) + (param_1 >> 4);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  lVar1 = *(long *)(DAT_004be038 + 0x18) + (ulong)(uint)(iVar3 * 0x10);
  param_1 = param_1 + iVar3 * -0x10;
  lVar6 = lVar1;
  for (; uVar5 < *(uint *)(lVar2 + 0xc); uVar5 = uVar5 + 1) {
    iVar4 = FUN_004107b0(auStack_58,lVar6,lVar6 + (((ulong)(uint)(iVar3 * 0x10) + lVar7) - lVar1));
    lVar6 = lVar6 + 0x10;
    __format = "%s";
    if (uVar5 != 0) {
      __format = "\r\n%s";
    }
    printf(__format,auStack_58);
  }
  uVar5 = param_1 >> 4;
  *(uint *)(lVar2 + 0x10) = uVar5;
  iVar3 = printf("\x1b[%u;%uH",(ulong)(uVar5 + 1),(ulong)((param_1 & 0xf) * 3 + 1 + iVar4));
  return iVar3;
}

