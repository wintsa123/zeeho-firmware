// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0011188c
// address: 0x11188c
// body: available
// range: 0x11188c-0x111a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011188c(undefined8 *param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  
  iVar2 = *(int *)(param_2 + 0x34);
  uVar10 = *param_1;
  if (param_4 != 0 && iVar2 != (int)param_5) {
    uVar7 = param_1[2];
    if ((*(uint *)(param_3 + 0x40) >> 5 & 1) == 0) {
      uVar5 = FUN_001154cc();
      FUN_0013a0f4(uVar7,0x88,param_5 & 0xffffffff,uVar5);
      FUN_0013a098(uVar7,0x1e,iVar2,0,uVar5);
      FUN_0011e894(param_1,uVar5);
    }
    else {
      lVar9 = 0;
      lVar6 = FUN_0011ea28(*(undefined8 *)(param_3 + 0x10));
      uVar3 = *(ushort *)(lVar6 + 0x5e);
      iVar1 = *(int *)(param_1 + 7) + 1;
      *(uint *)(param_1 + 7) = *(int *)(param_1 + 7) + (uint)uVar3;
      while( true ) {
        uVar8 = (uint)lVar9;
        if (uVar3 == uVar8 || (int)(uint)uVar3 < (int)uVar8) break;
        sVar4 = FUN_0011590c(param_4,*(undefined2 *)(*(long *)(lVar6 + 8) + lVar9 * 2));
        FUN_0013a098(uVar7,0x5a,param_5 & 0xffffffff,(int)sVar4,iVar1 + uVar8);
        lVar9 = lVar9 + 1;
      }
      uVar5 = FUN_0013a1cc(uVar7,0x1d,iVar2,0,iVar1,(uint)uVar3);
      FUN_0013a214(uVar7,0x45,0xb,2,0,"corrupt database",0xffffffff);
      FUN_00124204(uVar7,uVar5);
    }
  }
  uVar10 = FUN_0012a77c(uVar10,*(undefined8 *)(param_2 + 0x28),0);
  FUN_0017c9f8(param_1,uVar10,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),2,
               param_2);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

