// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_0019b24c
// address: 0x19b24c
// body: available
// range: 0x19b24c-0x19b52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019b24c(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  for (uVar7 = 0; uVar7 < 0x81; uVar7 = uVar7 + 1) {
    lVar1 = param_1 + uVar7 * 0x70 + 0xb000;
    iVar2 = *(int *)(param_1 + 0x420);
    if ((iVar2 != *(int *)(param_1 + uVar7 * 0x70 + 0xb400)) ||
       (iVar2 != *(int *)(param_1 + uVar7 * 0x70 + 0xb404))) {
      lVar4 = param_1 + uVar7 * 0x70;
      *(int *)(lVar4 + 0xb400) = iVar2;
      *(int *)(lVar4 + 0xb404) = iVar2;
      FUN_0019f394(lVar1 + 0x3f8);
    }
    FUN_001ce504(*(undefined4 *)(param_1 + (uVar7 + 0x3e20) * 4),param_1 + 0x428,
                 param_1 + uVar7 * 0x70 + 0xb3f8);
    lVar4 = param_1 + uVar7 * 0x70 + 0xb410;
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      FUN_0019e84c(lVar4 + 0x10);
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    puVar3 = (undefined4 *)**(long **)(lVar4 + 0x10);
    uVar11 = 0;
    uVar8 = FUN_001fd58c(0x3f800000,0,*puVar3,puVar3[1]);
    for (uVar6 = 0; uVar6 < (ulong)(*(long *)(lVar1 + 0x410) - *(long *)(lVar1 + 0x408) >> 3);
        uVar6 = uVar6 + 1) {
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        FUN_0019e84c(lVar1 + 0x408);
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      lVar5 = *(long *)(lVar1 + 0x408);
      lVar4 = uVar6 * 8;
      uVar12 = uVar11;
      uVar9 = FUN_001fd2c0(uVar8,uVar11,*(undefined4 *)(lVar5 + lVar4),
                           *(undefined4 *)(lVar5 + lVar4 + 4));
      *(undefined4 *)(lVar5 + lVar4) = uVar9;
      *(undefined4 *)(lVar5 + lVar4 + 4) = uVar12;
    }
    for (uVar6 = 0; uVar6 < (ulong)(*(long *)(lVar1 + 0x410) - *(long *)(lVar1 + 0x408) >> 3);
        uVar6 = uVar6 + 1) {
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 lVar1 + 0x408), lVar4 != 0)) {
          *(undefined1 *)(lVar4 + 0x38) = 0;
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      lVar5 = *(long *)(lVar1 + 0x408);
      lVar4 = uVar6 * 8;
      fVar10 = *(float *)(lVar5 + lVar4 + 4) * _FUN_0019b530;
      *(float *)(lVar5 + lVar4) = *(float *)(lVar5 + lVar4) * _FUN_0019b530;
      *(float *)(lVar5 + lVar4 + 4) = fVar10;
    }
  }
  return;
}

