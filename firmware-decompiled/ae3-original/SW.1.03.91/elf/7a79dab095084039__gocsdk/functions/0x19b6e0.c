// 功能：功能未能确认；可见对 csqrtf、memcpy 的调用。
// rea decompile_all
// name: FUN_0019b6e0
// address: 0x19b6e0
// body: available
// range: 0x19b6e0-0x19ba97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019b6e0(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  void *__src;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  for (uVar6 = 0; uVar6 < 0x81; uVar6 = uVar6 + 1) {
    lVar3 = param_1 + uVar6 * 0x70;
    iVar1 = *(int *)(param_1 + 0x420);
    if ((*(int *)(param_1 + uVar6 * 0x70 + 0xab0) != 1) ||
       (iVar1 != *(int *)(param_1 + uVar6 * 0x70 + 0xab4))) {
      lVar7 = param_1 + uVar6 * 0x70;
      *(undefined4 *)(lVar7 + 0xab0) = 1;
      *(int *)(lVar7 + 0xab4) = iVar1;
      FUN_0019f394(lVar3 + 0xaa8);
    }
    lVar7 = param_1 + uVar6 * 0x70 + 0xaa8;
    uVar11 = *(undefined4 *)(param_1 + 0xa84);
    FUN_001ce8d8(0x43ab8000,uVar11,uVar6,0x100,*(undefined4 *)(param_1 + 0x424),param_1 + 0x428,
                 lVar7);
    fVar8 = (float)FUN_0019af94(lVar7,lVar7);
    fVar8 = csqrtf(fVar8);
    uVar12 = 0;
    uVar11 = FUN_001fd58c(0x3f800000,0,fVar8,uVar11);
    for (uVar5 = 0; uVar5 < (ulong)(*(long *)(lVar3 + 0xac0) - *(long *)(lVar3 + 0xab8) >> 3);
        uVar5 = uVar5 + 1) {
      lVar7 = tpidr_el0;
      if (*(char *)(lVar7 + 0x40) == '\0') {
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 1;
        FUN_0019e84c(lVar3 + 0xab8);
        lVar7 = tpidr_el0;
        *(undefined1 *)(lVar7 + 0x40) = 0;
      }
      lVar4 = *(long *)(lVar3 + 0xab8);
      lVar7 = uVar5 * 8;
      uVar13 = uVar12;
      uVar9 = FUN_001fd2c0(uVar11,uVar12,*(undefined4 *)(lVar4 + lVar7),
                           *(undefined4 *)(lVar4 + lVar7 + 4));
      *(undefined4 *)(lVar4 + lVar7) = uVar9;
      *(undefined4 *)(lVar4 + lVar7 + 4) = uVar13;
    }
    lVar7 = param_1 + uVar6 * 0x70 + 0x4000;
    lVar4 = tpidr_el0;
    if (*(char *)(lVar4 + 0x40) == '\0') {
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 1;
      FUN_0019e84c(lVar3 + 0xab8);
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    __src = *(void **)(lVar3 + 0xab8);
    iVar1 = *(int *)(lVar3 + 0xab4);
    if ((*(int *)(lVar3 + 0xab0) != *(int *)(lVar7 + 800)) || (iVar1 != *(int *)(lVar7 + 0x324))) {
      *(int *)(lVar7 + 800) = *(int *)(lVar3 + 0xab0);
      *(int *)(lVar7 + 0x324) = iVar1;
      FUN_0019f394(lVar7 + 0x318);
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      FUN_0019e84c(lVar7 + 0x328);
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    uVar2 = *(int *)(lVar7 + 800) * *(int *)(lVar7 + 0x324);
    memcpy(*(void **)(lVar7 + 0x328),__src,
           -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    fVar8 = (float)FUN_0019a768(param_1 + uVar6 * 0x70 + 0x4318);
    for (uVar5 = 0; uVar5 < (ulong)(*(long *)(lVar7 + 0x330) - *(long *)(lVar7 + 0x328) >> 3);
        uVar5 = uVar5 + 1) {
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 lVar7 + 0x328), lVar3 != 0)) {
          *(undefined1 *)(lVar3 + 0x38) = 0;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      lVar4 = *(long *)(lVar7 + 0x328);
      lVar3 = uVar5 * 8;
      fVar10 = *(float *)(lVar4 + lVar3 + 4);
      *(float *)(lVar4 + lVar3) = (1.0 / fVar8) * *(float *)(lVar4 + lVar3);
      *(float *)(lVar4 + lVar3 + 4) = (1.0 / fVar8) * fVar10;
    }
  }
  return;
}

