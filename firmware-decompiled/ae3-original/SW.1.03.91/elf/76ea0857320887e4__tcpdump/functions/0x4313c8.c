// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004313c8
// address: 0x4313c8
// body: available
// range: 0x4313c8-0x4314ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004313c8(long param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined *puVar4;
  code *pcVar5;
  
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f1);
  do {
    if (param_3 <= param_2) {
LAB_004314c8:
                    /* WARNING: Could not recover jumptable at 0x004314ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
      return;
    }
    bVar3 = *param_2;
    pbVar1 = param_2 + 1;
    if (bVar3 == 0) {
      pcVar5 = *(code **)(param_1 + 0x98);
      if (param_3 == pbVar1) {
        puVar4 = &DAT_0048d0bf;
LAB_004314a8:
        (*pcVar5)(param_1,puVar4);
      }
      else if ((param_3 != param_2 + 2) || (param_2[1] != 0)) goto LAB_00431474;
      goto LAB_004314c8;
    }
    if ((long)param_3 - (long)pbVar1 < (long)(ulong)bVar3) {
      pcVar5 = *(code **)(param_1 + 0x98);
LAB_00431474:
      puVar4 = &DAT_0046f827;
      goto LAB_004314a8;
    }
    pbVar2 = param_2 + (ulong)bVar3 + 2;
    param_2 = pbVar1;
    while ((pbVar1 = param_2 + 1, pbVar1 != pbVar2 && (pbVar1 != param_3 + 1))) {
      FUN_0046c9c0(param_1,*param_2);
      param_2 = pbVar1;
    }
    if ((pbVar1 < param_3) && (*param_2 != 0)) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bf);
    }
  } while( true );
}

