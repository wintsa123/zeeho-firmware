// 功能：功能未能确认；可见对 AudioATRCget_bits、AudioATRCget_bits1 的调用。
// rea decompile_all
// name: FUN_00103f78
// address: 0x103f78
// body: available
// range: 0x103f78-0x103ff3 inclusive
// range: 0x103ff8-0x10415b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103f78(undefined8 param_1,undefined8 param_2,long param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  size_t __n;
  ulong uVar6;
  long lVar7;
  ushort *puVar8;
  ulong uVar9;
  uint uVar10;
  int local_300 [32];
  int local_280 [32];
  int local_200 [128];
  
  iVar2 = AudioATRCget_bits(param_2,5);
  uVar3 = AudioATRCget_bits1(param_2);
  if (iVar2 < 0) {
    __n = 0x1000;
    lVar7 = 0;
LAB_00104120:
    memset((void *)(param_3 + lVar7),0,__n);
    return iVar2;
  }
  lVar7 = 0;
  do {
    iVar4 = AudioATRCget_bits(param_2,3);
    local_300[lVar7] = iVar4;
    lVar7 = lVar7 + 1;
  } while ((int)lVar7 <= iVar2);
  lVar7 = 0;
  do {
    while (local_300[lVar7] == 0) {
      lVar7 = lVar7 + 1;
      if (iVar2 < (int)lVar7) goto LAB_00104028;
    }
    iVar4 = AudioATRCget_bits(param_2,6);
    local_280[lVar7] = iVar4;
    lVar7 = lVar7 + 1;
  } while ((int)lVar7 <= iVar2);
LAB_00104028:
  lVar7 = 0;
  uVar9 = 8;
  uVar10 = 0;
  puVar8 = &DAT_00116434;
  uVar6 = 8;
  iVar4 = local_300[0];
  if (local_300[0] == 0) goto LAB_001040f4;
  do {
    FUN_00103c08(param_1,param_2,iVar4,uVar3,local_200);
    iVar4 = AudioATRCMULT32(*(undefined4 *)(AudioATRCSFTable_TABLE + (long)local_280[lVar7] * 4),
                            *(undefined4 *)(AudioATRCiMaxQuant_TABLE + (long)iVar4 * 4));
    if (uVar10 < (uint)uVar9) {
      lVar5 = 0;
      do {
        *(int *)(param_3 + (ulong)uVar10 * 4 + lVar5) =
             (int)((long)*(int *)((long)local_200 + lVar5) * (long)iVar4 >> 6);
        lVar5 = lVar5 + 4;
      } while (((ulong)(((uint)uVar9 - 1) - uVar10) + 1) * 4 != lVar5);
    }
    lVar7 = lVar7 + 1;
    iVar4 = (int)lVar7;
    puVar1 = puVar8;
    while( true ) {
      uVar10 = (uint)uVar9;
      if (iVar2 < iVar4) {
        lVar7 = uVar9 << 2;
        __n = -(ulong)(0x400 - uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x400 - uVar10) << 2;
        goto LAB_00104120;
      }
      iVar4 = local_300[lVar7];
      puVar8 = puVar1 + 1;
      uVar9 = (ulong)*puVar1;
      uVar6 = (ulong)(*puVar1 - uVar10);
      if (iVar4 != 0) break;
LAB_001040f4:
      lVar7 = lVar7 + 1;
      memset((void *)(param_3 + (ulong)uVar10 * 4),0,
             -(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2);
      iVar4 = (int)lVar7;
      puVar1 = puVar8;
    }
  } while( true );
}

