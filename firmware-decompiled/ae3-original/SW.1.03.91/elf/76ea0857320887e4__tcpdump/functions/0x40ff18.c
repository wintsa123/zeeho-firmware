// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0040ff18
// address: 0x40ff18
// body: available
// range: 0x40ff18-0x40ffc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0040ff18(long param_1,undefined1 *param_2)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  
  uVar1 = (uint)CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]);
  pcVar4 = (code *)(ulong)uVar1;
  uVar3 = (ulong)(uint)CONCAT11(param_2[3],param_2[4]);
  piVar6 = (int *)(&DAT_004bea48 + (ulong)((uVar1 ^ CONCAT11(param_2[3],param_2[4])) & 0xfff) * 0x18
                  );
  while( true ) {
    auVar7._8_8_ = uVar3;
    auVar7._0_8_ = param_1;
    piVar5 = *(int **)(piVar6 + 4);
    if (piVar5 == (int *)0x0) {
      *piVar6 = (int)pcVar4;
      *(short *)(piVar6 + 1) = (short)uVar3;
      pvVar2 = calloc(1,0x18);
      *(void **)(piVar6 + 4) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        return piVar6;
      }
      pcVar4 = *(code **)(param_1 + 0xa0);
      auVar7 = (*pcVar4)(param_1,"lookup_protoid: calloc");
    }
    uVar3 = auVar7._8_8_;
    param_1 = auVar7._0_8_;
    if ((*piVar6 == (int)pcVar4) && ((uint)*(ushort *)(piVar6 + 1) == auVar7._8_4_)) break;
    piVar6 = piVar5;
  }
  return piVar6;
}

