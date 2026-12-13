// 功能：功能未能确认；可见对 QQmlDelegateModelItemMetaType::parseGroups 的调用。
// rea decompile_all
// name: FUN_0034c31c
// address: 0x34c31c
// body: available
// range: 0x34c31c-0x34c473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0034c31c(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  Value *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  lVar4 = param_1 + 0x78;
  lVar3 = FUN_001c2f98(lVar4);
  if (((lVar3 == 0) || (lVar3 = FUN_001c2f98(lVar4), *(long *)(*(long *)(lVar3 + 8) + 0x1e0) == 0))
     || ((int)*(undefined8 *)(*param_2 + 0x28) < 2)) {
    return '\0';
  }
  local_10 = param_2[2];
  local_18 = *(undefined8 *)(*param_2 + 0x30);
  local_8 = *(undefined8 *)(local_10 + 8);
  FUN_00214bc4(&local_20,&local_10);
  cVar1 = FUN_0034c210(param_1,local_20,param_4,param_3);
  if (cVar1 == '\0') {
LAB_0034c3e4:
    cVar1 = '\0';
  }
  else {
    if ((int)*(undefined8 *)(*param_2 + 0x28) < 2) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(ulong *)(*param_2 + 0x38);
    }
    *(ulong *)local_20 = uVar6;
    if (6 < uVar6 >> 0x2f) {
      uVar2 = FUN_001ebd34();
      *param_5 = uVar2;
      iVar5 = (int)*(undefined8 *)(*param_2 + 0x28);
      if (iVar5 == 2) goto LAB_0034c3e4;
      if (iVar5 < 3) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(ulong *)(*param_2 + 0x40);
      }
      *(ulong *)local_20 = uVar6;
    }
    lVar4 = FUN_001c2f98(lVar4);
    uVar2 = QQmlDelegateModelItemMetaType::parseGroups
                      (*(QQmlDelegateModelItemMetaType **)(*(long *)(lVar4 + 8) + 0x1e0),local_20);
    *param_6 = uVar2;
  }
  *(undefined8 *)(local_10 + 8) = local_8;
  return cVar1;
}

