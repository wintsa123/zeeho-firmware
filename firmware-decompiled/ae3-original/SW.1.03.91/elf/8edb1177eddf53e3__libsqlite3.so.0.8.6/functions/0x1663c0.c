// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_001663c0
// address: 0x1663c0
// body: available
// range: 0x1663c0-0x16655f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001663c0(char *param_1,long param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  long extraout_x8;
  long lVar5;
  byte *local_10;
  char local_8;
  undefined7 uStack_7;
  
  local_10 = *(byte **)(param_2 + 0x70);
  if ((*param_1 == '\0') || (*(long *)(param_2 + 0x40) == 0)) {
    iVar1 = *(int *)(param_2 + 0x68);
    lVar5 = *(long *)(param_2 + 0x60);
    do {
      bVar3 = 0;
      for (; *local_10 != 0 || bVar3 != 0; local_10 = local_10 + 1) {
        bVar3 = *local_10 & 0x80;
      }
      if (*(long *)(param_2 + 0x38) == 0) {
LAB_001664c8:
        local_10 = local_10 + 1;
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = *(undefined8 *)(param_2 + 0x70);
          *param_4 = ((int)local_10 - (int)*(undefined8 *)(param_2 + 0x70)) + -1;
        }
        goto LAB_001664f0;
      }
      if (local_10 < (byte *)(*(long *)(param_2 + 0x28) + (long)*(int *)(param_2 + 0x34)))
      goto LAB_001664c8;
      uVar2 = FUN_00166240(param_2);
      uVar4 = uVar2 & 0xffffffff;
    } while ((int)uVar2 == 0);
  }
  else {
    local_8 = '\0';
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = local_10;
      *param_4 = *(int *)(param_2 + 0x78) + -1;
    }
    FUN_00121b9c(0,*(undefined8 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x68),&local_10,
                 param_2 + 0x80,param_2 + 0x78,&local_8);
    if (local_8 == '\0') {
      *(byte **)(param_2 + 0x70) = local_10;
    }
    else {
LAB_0016643c:
      *(undefined8 *)(param_2 + 0x70) = 0;
    }
LAB_0016644c:
    uVar4 = 0;
  }
LAB_001664b0:
  return uVar4 & 0xffffffff;
LAB_001664f0:
  if ((byte *)(lVar5 + iVar1) <= local_10) goto LAB_0016643c;
  if (*local_10 != 0) {
    uVar2 = FUN_001662d0(param_2,local_10,10);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 != 0) goto LAB_0016644c;
    iVar1 = FUN_00116ce8(local_10,&local_8);
    *(long *)(param_2 + 0x70) = extraout_x8 + iVar1;
    lVar5 = -CONCAT71(uStack_7,local_8);
    if (*param_1 == '\0') {
      lVar5 = CONCAT71(uStack_7,local_8);
    }
    *(long *)(param_2 + 0x80) = *(long *)(param_2 + 0x80) + lVar5;
    goto LAB_001664b0;
  }
  local_10 = local_10 + 1;
  goto LAB_001664f0;
}

