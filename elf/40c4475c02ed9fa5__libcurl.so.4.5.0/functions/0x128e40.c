// 功能：功能未能确认；可见对 inflate、inflateEnd 的调用。
// rea decompile_all
// name: FUN_00128e40
// address: 0x128e40
// body: available
// range: 0x128e40-0x12905f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128ea8 to 0x128b08 FUN_00128b08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00128e40(undefined8 *param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  puVar1 = (undefined8 *)(param_2 + 0x18);
  piVar2 = (int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 0x20);
  if ((*(uint *)(param_2 + 0x10) & 0xfffffffb) - 1 < 2) {
    lVar9 = (*(code *)PTR_malloc_00161b18)(0x4000);
    if (lVar9 != 0) {
switchD_00128fcc_caseD_0:
      *(long *)(param_2 + 0x30) = lVar9;
      *(undefined4 *)(param_2 + 0x38) = 0x4000;
      uVar4 = inflate(puVar1,5);
      if ((*(int *)(param_2 + 0x38) != 0x4000) && (uVar4 < 2)) {
        *piVar2 = param_3;
        uVar5 = FUN_00128e28(param_1,*(undefined8 *)(param_2 + 8),lVar9,
                             0x4000 - *(int *)(param_2 + 0x38));
        uVar8 = (ulong)uVar5;
        if (uVar5 != 0) {
          FUN_00128b08(param_1,puVar1,piVar2,uVar5);
          goto LAB_00128f54;
        }
      }
      switch(uVar4) {
      case 0:
        goto switchD_00128fcc_caseD_0;
      case 1:
        uVar8 = FUN_00128b8c(param_1,piVar2);
        goto LAB_00128fdc;
      case 0xfffffffb:
        uVar8 = 0;
LAB_00128f54:
        (*(code *)PTR_free_00161b20)(lVar9);
        if ((iVar3 != 0) && (*(int *)(param_2 + 0x10) == 1)) {
          *(int *)(param_2 + 0x10) = param_3;
        }
        return uVar8;
      case 0xfffffffd:
        if (*piVar2 == 1) {
          inflateEnd(puVar1);
          iVar6 = inflateInit2_(puVar1,0xfffffff1,"1.2.11",0x70);
          if (iVar6 == 0) {
            *puVar1 = uVar10;
            *(int *)(param_2 + 0x20) = iVar3;
            *piVar2 = 2;
            *(undefined4 *)(param_2 + 0x14) = 4;
            goto switchD_00128fcc_caseD_0;
          }
          *piVar2 = 0;
        }
      default:
        uVar7 = FUN_00128a04(*param_1,*(undefined8 *)(param_2 + 0x48));
        uVar8 = FUN_00128b08(param_1,puVar1,piVar2,uVar7);
LAB_00128fdc:
        uVar8 = uVar8 & 0xffffffff;
        goto LAB_00128f54;
      }
    }
    uVar10 = 0x1b;
  }
  else {
    uVar10 = 0x17;
  }
  uVar8 = FUN_00128b08(param_1,puVar1,piVar2,uVar10);
  return uVar8;
}

