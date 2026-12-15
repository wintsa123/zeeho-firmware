// 功能：功能未能确认；可见对 mmap64 的调用。
// rea decompile_all
// name: _ULaarch64_dwarf_find_debug_frame
// address: 0x10802c
// body: available
// range: 0x10802c-0x108193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
_ULaarch64_dwarf_find_debug_frame
          (undefined4 param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 uVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  
  puVar5 = (undefined8 *)
           FUN_00107a88(_ULaarch64_local_addr_space,param_3,param_4,param_5,param_6,param_7);
  if (puVar5 == (undefined8 *)0x0) {
    return param_1;
  }
  if (puVar5[4] == 0) {
    return param_1;
  }
  if (puVar5[5] == 0) {
    lVar6 = FUN_00107978();
    if (lVar6 == 0) {
      return param_1;
    }
    puVar5[6] = lVar6 << 3;
    pvVar7 = mmap64((void *)0x0,lVar6 << 3,3,0x22,-1,0);
    if (pvVar7 == (void *)0xffffffffffffffff) {
      pvVar7 = (void *)0x0;
    }
    puVar5[5] = pvVar7;
    if (pvVar7 == (void *)0x0) {
      puVar5[6] = 0;
      return param_1;
    }
    FUN_00107978(puVar5);
    lVar6 = puVar5[5];
    uVar4 = puVar5[6];
    for (uVar8 = uVar4 >> 4; uVar8 != 0; uVar8 = uVar8 >> 1) {
      piVar11 = (int *)(lVar6 + uVar8 * 8);
      for (uVar12 = uVar8; uVar12 < uVar4 >> 3; uVar12 = uVar12 + 1) {
        iVar2 = *piVar11;
        iVar3 = piVar11[1];
        piVar10 = piVar11;
        uVar13 = uVar12;
        while (uVar8 <= uVar13) {
          piVar1 = piVar10 + uVar8 * -2;
          uVar13 = uVar13 - uVar8;
          if (*piVar1 <= iVar2) break;
          *(undefined8 *)(piVar1 + uVar8 * 2) = *(undefined8 *)piVar1;
          piVar10 = piVar1;
        }
        piVar11 = piVar11 + 2;
        *piVar10 = iVar2;
        piVar10[1] = iVar3;
      }
    }
  }
  *(undefined8 *)(param_2 + 0x10) = *puVar5;
  *(undefined8 *)(param_2 + 0x18) = puVar5[1];
  uVar9 = puVar5[2];
  *(undefined4 *)(param_2 + 0x28) = 1;
  *(undefined8 *)(param_2 + 0x30) = uVar9;
  *(undefined8 *)(param_2 + 0x38) = param_5;
  *(undefined8 *)(param_2 + 0x40) = param_4;
  *(undefined8 *)(param_2 + 0x48) = 8;
  *(undefined8 **)(param_2 + 0x50) = puVar5;
  return 1;
}

