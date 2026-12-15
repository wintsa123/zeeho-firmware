// 功能：功能未能确认；可见对 out123_play、out123_errcode 的调用。
// rea decompile_all
// name: FUN_0040414c
// address: 0x40414c
// body: available
// range: 0x40414c-0x404243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040414c(void)

{
  FILE *param0;
  int param3;
  size_t sVar1;
  ulong uVar2;
  char *param4;
  void *__ptr;
  size_t __n;
  undefined8 *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  
  ppuVar4 = &PTR_memcpy_00417000;
  __n = DAT_00417258;
  if (-1 < (long)DAT_00417260) {
    if ((long)DAT_00417260 <= DAT_00417a58) {
      return 0;
    }
    if (DAT_00417260 < DAT_00417a58 + DAT_00417258) {
      __n = DAT_00417260 - DAT_00417a58;
    }
  }
  puVar3 = &DAT_00417a08;
  __ptr = DAT_00417a40;
  if (DAT_00417a48 == 0) goto LAB_00404224;
  sVar1 = FUN_004030ac(DAT_00417a48,DAT_00417a40);
  ppuVar5 = ppuVar4;
  while( true ) {
    if (sVar1 == 0) {
      return 0;
    }
    ppuVar4 = ppuVar5 + 0x141;
    puVar6 = ppuVar5[0x14d];
    __n = sVar1 * (long)puVar6;
    uVar2 = out123_play(ppuVar5[0x146],ppuVar5[0x148]);
    param0 = stderr;
    if ((ulong)(long)(int)(sVar1 * (long)puVar6) <= uVar2) break;
    if (*(int *)((long)ppuVar5 + 0xa14) == 0) {
      param3 = out123_errcode(ppuVar5[0x146]);
      param4 = (char *)out123_strerror(ppuVar5[0x146]);
      __n = 0x26a;
      fprintf(param0,"out123: [src/out123.c:%i] error: out123 error %i: %s\n",0x26a,param3,param4);
    }
    __ptr = (void *)FUN_0040391c(0x85);
LAB_00404224:
    sVar1 = fread(__ptr,puVar3[0xc],__n,(FILE *)puVar3[0xb]);
    ppuVar5 = ppuVar4;
  }
  ppuVar5[0x14b] = ppuVar5[0x14b] + sVar1;
  return 1;
}

