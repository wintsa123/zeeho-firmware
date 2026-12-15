// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00155134
// address: 0x155134
// body: available
// range: 0x155134-0x15532b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155134(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long local_8;
  
  lVar7 = *(long *)(param_1 + 0x490);
  lVar1 = *(long *)(param_1 + 0xa8) + 0x310;
  uVar2 = *(uint *)(lVar7 + 0x1c);
  CRYPTO_free(*(void **)(lVar7 + 0x1b8));
  iVar3 = *(int *)(param_1 + 0x38);
  uVar2 = uVar2 & 0x30000;
  *(undefined8 *)(lVar7 + 0x1b8) = 0;
  *(undefined8 *)(lVar7 + 0x1c0) = 0;
  if (((iVar3 == 0) && (*(long *)(lVar7 + 0x1a8) != 0)) && (uVar2 == 0)) {
    uVar8 = *(undefined8 *)(lVar7 + 0x1b0);
    local_8 = *(long *)(lVar7 + 0x1a8);
  }
  else if ((*(long *)(lVar7 + 0x198) == 0) || (uVar2 != 0)) {
    uVar8 = FUN_00153f84(param_1,0,&local_8);
  }
  else {
    uVar8 = *(undefined8 *)(lVar7 + 0x1a0);
    local_8 = *(long *)(lVar7 + 0x198);
  }
  lVar11 = *(long *)(*(long *)(param_1 + 0xa8) + 0x2e8);
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x2f8);
  uVar9 = uVar8;
  lVar6 = local_8;
  if (((*(uint *)(param_1 + 0x5d4) >> 0x16 & 1) == 0) && (uVar2 == 0)) {
    uVar9 = uVar12;
    lVar6 = lVar11;
    lVar11 = local_8;
    uVar12 = uVar8;
  }
  lVar4 = FUN_00154794(param_1,0,lVar6,uVar9,lVar11,uVar12);
  if (lVar4 == 0) {
    pvVar5 = (void *)0x0;
    uVar8 = 0;
  }
  else {
    pvVar5 = CRYPTO_malloc((int)(lVar4 << 3),"ssl/t1_lib.c",0x6d8);
    if (pvVar5 == (void *)0x0) {
      ERR_put_error(0x14,0x277,0x41,"ssl/t1_lib.c",0x6d9);
      return 0;
    }
    uVar8 = FUN_00154794(param_1,pvVar5,lVar6,uVar9,lVar11,uVar12);
  }
  *(void **)(lVar7 + 0x1b8) = pvVar5;
  *(undefined8 *)(lVar7 + 0x1c0) = uVar8;
  lVar6 = 0;
  do {
    *(undefined4 *)(lVar1 + lVar6 * 4) = 0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 9);
  for (uVar10 = 0; uVar10 < *(ulong *)(lVar7 + 0x1c0); uVar10 = uVar10 + 1) {
    lVar6 = *(long *)(*(long *)(lVar7 + 0x1b8) + uVar10 * 8);
    if ((((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
          (iVar3 = **(int **)(param_1 + 8), iVar3 < 0x304)) || (iVar3 == 0x10000)) ||
        (*(int *)(lVar6 + 0x14) != 6)) &&
       ((lVar6 = (long)*(int *)(lVar6 + 0x18) * 4, *(int *)(lVar1 + lVar6) == 0 &&
        (iVar3 = FUN_0012ed24(), iVar3 == 0)))) {
      *(undefined4 *)(lVar1 + lVar6) = 0x102;
    }
  }
  return 1;
}

