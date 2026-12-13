// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// rea decompile_all
// name: FUN_0027f9ec
// address: 0x27f9ec
// body: available
// range: 0x27f9ec-0x27fb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f9ec(ushort *param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(byte *)param_1 = (byte)*param_1 & 0xfc;
  *param_1 = *param_1 & 0xfc00 | *param_1 & 3 | 200;
  *(byte *)((long)param_1 + 1) = 0;
  *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xc0;
  uVar3 = FUN_0027f264(param_2);
  *param_1 = *param_1 & 0xfc00 | *param_1 & 3 | (uVar3 & 0xff) << 2;
  if (*(int *)(*param_2 + 4) == 0) {
    return;
  }
  FUN_0021e650(&local_10,"Italic");
  cVar2 = FUN_00284c60(param_2,local_10,uStack_8,1);
  if (cVar2 == '\0') {
    FUN_0021e650(&local_10,"Oblique");
    cVar2 = FUN_00284c60(param_2,local_10,uStack_8,1);
    if (cVar2 == '\0') {
      QCoreApplication::translate("QFontDatabase","Italic",(char *)0x0,-1);
      cVar2 = FUN_00284c3c(param_2,&local_10,1);
      FUN_001f37ac(&local_10);
      if (cVar2 != '\0') goto LAB_0027fa88;
      QCoreApplication::translate("QFontDatabase","Oblique",(char *)0x0,-1);
      cVar2 = FUN_00284c3c(param_2,&local_10,1);
      FUN_001f37ac(&local_10);
      if (cVar2 == '\0') {
        return;
      }
    }
    bVar1 = (byte)*param_1;
    bVar4 = 2;
  }
  else {
LAB_0027fa88:
    bVar1 = (byte)*param_1;
    bVar4 = 1;
  }
  *(byte *)param_1 = bVar1 & 0xfc | bVar4;
  return;
}

