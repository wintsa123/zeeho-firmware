// 功能：功能未能确认；函数体调用了 FUN_00428a48、FUN_0041f4c8。
// rea decompile_all
// name: FUN_00418b14
// address: 0x418b14
// body: available
// range: 0x418b14-0x418cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00418b14(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  
  lVar3 = *(long *)(param_1 + 0x10);
  iVar2 = *(int *)(param_2 + 0xd0);
  iVar1 = *(int *)(param_2 + 0xe0);
  lVar6 = lVar3 + 0x131;
  if (*(char *)(lVar3 + 0x131) == '\0') {
    lVar6 = lVar3;
  }
  if (iVar2 < 1) {
    if (iVar2 == iVar1) goto LAB_00418bec;
  }
  else {
    for (plVar4 = *(long **)(lVar3 + 0x3c8); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if (iVar2 == *(int *)(plVar4 + 1)) {
        lVar6 = (long)plVar4 + 0x94;
        break;
      }
    }
    if (iVar2 == iVar1) goto LAB_00418bec;
    if (plVar4 == (long *)0x0) {
      FUN_00428a48(param_1,param_2 + 0x10,1,1,
                   "could not find VLAN for binding station to (vlan_id=%d)");
      return -1;
    }
    if (0 < *(int *)((long)plVar4 + 0xac)) {
      *(int *)((long)plVar4 + 0xac) = *(int *)((long)plVar4 + 0xac) + 1;
      FUN_00428a48(param_1,param_2 + 0x10,1,1,"updated existing dynamic VLAN interface \'%s\'",lVar6
                  );
    }
  }
  *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_2 + 0xd0);
LAB_00418bec:
  lVar3 = param_2 + 0x10;
  FUN_00428a48(param_1,lVar3,1,1,"binding station to interface \'%s\'",lVar6);
  iVar2 = FUN_0041f4c8(*(undefined8 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xd0));
  if (iVar2 < 0) {
    FUN_00427ff0(3,"Failed to update VLAN-ID for WPA");
  }
  if ((*(long *)(param_1 + 0x930) == 0) ||
     (pcVar5 = *(code **)(*(long *)(param_1 + 0x930) + 0x1e0), pcVar5 == (code *)0x0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*pcVar5)(*(undefined8 *)(param_1 + 0x938),lVar3,lVar6,*(undefined4 *)(param_2 + 0xd0));
    if (iVar2 < 0) {
      FUN_00428a48(param_1,lVar3,1,1,"could not bind the STA entry to vlan_id=%d",
                   *(undefined4 *)(param_2 + 0xd0));
    }
  }
  if ((0 < iVar1) && (*(int *)(param_2 + 0xd0) != iVar1)) {
    FUN_00431d94(param_1,iVar1);
  }
  return iVar2;
}

