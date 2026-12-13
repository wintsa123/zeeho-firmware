// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00446e5c
// address: 0x446e5c
// body: available
// range: 0x446e5c-0x446fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00446e5c(long param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  
  uVar6 = *(ulong *)(param_1 + 0x80);
  if ((uVar6 < 2) || ((uint *)(uVar6 - 2) < param_2 + 1)) {
    return -1;
  }
  uVar1 = (long)param_2 + 6;
  uVar2 = (uint)CONCAT11((char)param_2[1],*(undefined1 *)((long)param_2 + 5));
  if ((uVar6 < uVar2) || (uVar6 - uVar2 < uVar1)) {
LAB_00446fa0:
    iVar4 = -1;
  }
  else {
    uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    iVar8 = (int)param_2;
    if (uVar3 == 1) {
      if (uVar2 < 4) goto LAB_00446fa0;
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_00410814(param_1,uVar1);
      (*pcVar7)(param_1,&DAT_00475c00,uVar5);
      iVar4 = iVar8 + 10;
    }
    else if (uVar3 == 2) {
      if (uVar2 < 0x10) goto LAB_00446fa0;
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_00411038(param_1,uVar1);
      (*pcVar7)(param_1,&DAT_00475c00,uVar5);
      iVar4 = iVar8 + 0x16;
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00493bc8);
      for (lVar9 = 0; (int)lVar9 < (int)uVar2; lVar9 = lVar9 + 1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*(undefined1 *)(uVar1 + lVar9));
      }
      iVar4 = (int)uVar1 + uVar2;
    }
    iVar4 = iVar4 - iVar8;
  }
  return iVar4;
}

