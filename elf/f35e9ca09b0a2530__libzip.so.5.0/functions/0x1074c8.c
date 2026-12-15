// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_001074c8
// address: 0x1074c8
// body: available
// range: 0x1074c8-0x1075bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001074c8(long param_1,long *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_8 [8];
  
  lVar3 = FUN_0010409c(auStack_8,4);
  if (lVar3 == 0) {
LAB_00107580:
    uVar4 = 0xffffffff;
  }
  else {
    for (; param_2 != (long *)0x0; param_2 = (long *)*param_2) {
      if ((param_3 & 0x300 & *(uint *)(param_2 + 1)) != 0) {
        FUN_001044d0(lVar3,0);
        FUN_001043b8(lVar3,*(undefined2 *)((long)param_2 + 0xc));
        FUN_001043b8(lVar3,*(undefined2 *)((long)param_2 + 0xe));
        cVar1 = FUN_001041b4(lVar3);
        if (cVar1 == '\0') {
          zip_error_set(param_1 + 0x10,0x14,0);
        }
        else {
          iVar2 = FUN_001099c4(param_1,auStack_8,4);
          if ((-1 < iVar2) &&
             ((*(short *)((long)param_2 + 0xe) == 0 ||
              (iVar2 = FUN_001099c4(param_1,param_2[2],*(short *)((long)param_2 + 0xe)), -1 < iVar2)
              ))) goto LAB_001075b8;
        }
        FUN_00104024(lVar3);
        goto LAB_00107580;
      }
LAB_001075b8:
    }
    FUN_00104024(lVar3);
    uVar4 = 0;
  }
  return uVar4;
}

