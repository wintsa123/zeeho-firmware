// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0033d5a4
// address: 0x33d5a4
// body: available
// range: 0x33d5a4-0x33d5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033d5a4(undefined4 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  undefined1 *puStack_100;
  undefined1 *puStack_f8;
  undefined1 *puStack_f0;
  undefined8 uStack_e8;
  size_t sStack_d8;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  puStack_f0 = auStack_30;
  lVar4 = *param_2;
  uStack_e8 = 0xffffff80ffffffd8;
  puStack_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  uStack_28 = param_4;
  uStack_20 = param_5;
  uStack_18 = param_6;
  uStack_10 = param_7;
  uStack_8 = param_8;
  __s = (char *)FUN_003215b8(param_3,&puStack_100);
  if (__s == (char *)0x0) {
    return 0x1b;
  }
  sStack_d8 = 0;
  sVar2 = strlen(__s);
  pcVar3 = __s;
  while( true ) {
    iVar1 = FUN_0033ca40(param_2,param_1,pcVar3,sVar2,&sStack_d8);
    if (iVar1 != 0) break;
    if ((*(byte *)(lVar4 + 0xeeb) >> 1 & 1) != 0) {
      FUN_0033cbc0(lVar4,4,pcVar3);
    }
    if (sVar2 == sStack_d8) break;
    sVar2 = sVar2 - sStack_d8;
    pcVar3 = pcVar3 + sStack_d8;
  }
  (*(code *)PTR_free_004f1838)(__s);
  return iVar1;
}

