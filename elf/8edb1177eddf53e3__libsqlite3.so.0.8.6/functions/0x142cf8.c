// 功能：功能未能确认；可见将 param_1 写入 param_5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00142cf8
// address: 0x142cf8
// body: available
// range: 0x142cf8-0x142e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142d08 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00142cf8(long param_1,uint param_2,int param_3,undefined8 param_4,undefined1 *param_5)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((int)param_2 < 1) {
    uVar4 = FUN_00142210(0x105b9);
    return uVar4;
  }
  FUN_001299f4();
  lVar8 = *(long *)(param_1 + 8);
  if (param_3 == 0) {
    if (param_2 == 1) {
LAB_00142d74:
      iVar1 = *(int *)(lVar8 + 0x3c);
      *(long *)(param_5 + 8) = param_1;
      bVar2 = iVar1 != 0;
      param_2 = (uint)bVar2;
      param_5[0x54] = 0xff;
      param_5[1] = param_3 != 0;
      *(long *)(param_5 + 0x20) = lVar8;
      cVar3 = (param_3 == 0) << 1;
      *(uint *)(param_5 + 0x50) = (uint)bVar2;
      *(undefined8 *)(param_5 + 0x80) = param_4;
    }
    else {
      param_5[1] = 0;
      *(long *)(param_5 + 8) = param_1;
      *(long *)(param_5 + 0x20) = lVar8;
      *(uint *)(param_5 + 0x50) = param_2;
      param_5[0x54] = 0xff;
      cVar3 = '\x02';
      *(undefined8 *)(param_5 + 0x80) = param_4;
    }
  }
  else {
    if (*(long *)(lVar8 + 0x80) == 0) {
      puVar5 = (undefined8 *)FUN_00129594(*(undefined4 *)(lVar8 + 0x30));
      *(undefined8 **)(lVar8 + 0x80) = puVar5;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0;
        lVar6 = *(long *)(lVar8 + 0x80) + 4;
        *(long *)(lVar8 + 0x80) = lVar6;
        if (lVar6 != 0) goto LAB_00142d6c;
      }
      uVar4 = 7;
      goto LAB_00142dd0;
    }
LAB_00142d6c:
    if (param_2 == 1) goto LAB_00142d74;
    param_5[0x54] = 0xff;
    param_5[1] = 1;
    cVar3 = '\0';
    *(long *)(param_5 + 8) = param_1;
    *(long *)(param_5 + 0x20) = lVar8;
    *(uint *)(param_5 + 0x50) = param_2;
    *(undefined8 *)(param_5 + 0x80) = param_4;
  }
  param_5[2] = cVar3;
  lVar7 = *(long *)(lVar8 + 0x10);
  for (lVar6 = lVar7; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x28)) {
    if (*(uint *)(lVar6 + 0x50) == param_2) {
      *(byte *)(lVar6 + 1) = *(byte *)(lVar6 + 1) | 0x20;
      param_5[1] = param_5[1] | 0x20;
    }
  }
  *(long *)(param_5 + 0x28) = lVar7;
  *(undefined1 **)(lVar8 + 0x10) = param_5;
  *param_5 = 1;
  uVar4 = 0;
LAB_00142dd0:
  FUN_0011d968(param_1);
  return uVar4;
}

