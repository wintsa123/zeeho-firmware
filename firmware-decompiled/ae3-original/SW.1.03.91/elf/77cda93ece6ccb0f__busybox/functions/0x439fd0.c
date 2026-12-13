// 功能：功能未能确认；检查条件 param_1 < 0。
// rea decompile_all
// name: FUN_00439fd0
// address: 0x439fd0
// body: available
// range: 0x439fd0-0x43a0db inclusive
// range: 0x43a0e0-0x43a15b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00439fd0(int param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 local_4;
  undefined1 auStack_3 [3];
  
  if (param_1 < 0) {
    uVar4 = FUN_00415540(&DAT_005047d0,"Unknown error ",5);
    uVar5 = FUN_00401240();
    local_4 = 0;
    lVar2 = FUN_0047b208((long)-param_1,&local_4,10,0);
    uVar1 = uVar5;
    if (param_3 < uVar5) {
      uVar1 = param_3;
    }
    puVar3 = (undefined1 *)FUN_0043b060(param_2,uVar4,uVar1);
    if (param_3 <= uVar5) goto LAB_0043a0b8;
    puVar6 = puVar3 + 1;
    uVar5 = uVar5 + 1;
    *puVar3 = 0x2d;
  }
  else {
    if ((param_1 < 0x87) && ((&PTR_s_Success_00506170)[param_1] != (undefined *)0x0)) {
      lVar2 = FUN_00415540(&DAT_005047d0,(&PTR_s_Success_00506170)[param_1],5);
      return lVar2;
    }
    uVar4 = FUN_00415540(&DAT_005047d0,"Unknown error ",5);
    uVar5 = FUN_00401240();
    local_4 = 0;
    lVar2 = FUN_0047b208((long)param_1,&local_4,10,0);
    uVar1 = uVar5;
    if (param_3 < uVar5) {
      uVar1 = param_3;
    }
    puVar6 = (undefined1 *)FUN_0043b060(param_2,uVar4,uVar1);
  }
  if (uVar5 < param_3) {
    puVar3 = (undefined1 *)(param_3 - uVar5);
    if (auStack_3 + -lVar2 < (undefined1 *)(param_3 - uVar5)) {
      puVar3 = auStack_3 + -lVar2;
    }
    FUN_00401d00(puVar6,lVar2,puVar3);
  }
LAB_0043a0b8:
  if (param_3 != 0) {
    *(undefined1 *)(param_2 + param_3 + -1) = 0;
  }
  return param_2;
}

