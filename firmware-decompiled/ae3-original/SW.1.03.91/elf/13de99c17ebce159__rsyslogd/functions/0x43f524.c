// 功能：功能未能确认；可见对 dbgprintf、MsgSetRcvFrom 的调用。
// rea decompile_all
// name: FUN_0043f524
// address: 0x43f524
// body: available
// range: 0x43f524-0x43f72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043f524(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  piVar5 = *(int **)(param_3 + 0x20);
  lVar4 = 0;
  local_10 = 0;
  local_8 = 0;
LAB_0043f560:
  if ((*(int *)(param_2 + 4) <= (int)lVar4) || (*piVar5 != 0)) goto LAB_0043f688;
  lVar3 = *(long *)(*(long *)(param_2 + 0x18) + lVar4 * 8);
  if ((*(uint *)(lVar3 + 0x58) >> 7 & 1) != 0) {
    if (Debug != 0) {
      dbgprintf("msgConsumer: UDP ACL must be checked for message (hostname-based)\n");
    }
    iVar1 = (*DAT_00488cc0)(*(undefined8 *)(lVar3 + 0xf8),&local_18,&local_20,&local_28);
    if (iVar1 != 0) goto LAB_0043f654;
    if (*(int *)(local_20 + 0x28) < 0x10) {
      lVar2 = local_20 + 0x18;
    }
    else {
      lVar2 = *(long *)(local_20 + 0x18);
    }
    iVar1 = (*DAT_00488d38)(&DAT_00464aae,*(undefined8 *)(lVar3 + 0xf8),lVar2,1);
    if (iVar1 == 0) {
      if (Debug != 0) {
        if (*(int *)(local_20 + 0x28) < 0x10) {
          lVar2 = local_20 + 0x18;
        }
        else {
          lVar2 = *(long *)(local_20 + 0x18);
        }
        dbgprintf("Message from \'%s\' discarded, not a permitted sender host\n",lVar2);
      }
      *(undefined1 *)(*(long *)(param_2 + 0x20) + lVar4) = 4;
      goto LAB_0043f618;
    }
    MsgSetRcvFrom(lVar3,local_18);
    iVar1 = MsgSetRcvFromIP(lVar3,local_28);
    if (iVar1 != 0) {
LAB_0043f688:
      if (local_10 != 0) {
        (*DAT_00488df0)(&local_10);
      }
      if (local_8 != 0) {
        (*DAT_00488df0)(&local_8);
      }
      (*DAT_00488e68)(param_2,param_3);
      lVar4 = 0;
      while (((int)lVar4 < *(int *)(param_2 + 4) && (**(int **)(param_3 + 0x20) == 0))) {
        *(undefined1 *)(*(long *)(param_2 + 0x20) + lVar4) = 3;
        lVar4 = lVar4 + 1;
      }
      return 0;
    }
    *(uint *)(lVar3 + 0x58) = *(uint *)(lVar3 + 0x58) & 0xffffff7f;
  }
LAB_0043f618:
  if (((*(uint *)(lVar3 + 0x58) >> 4 & 1) != 0) && (iVar1 = (*DAT_00488db8)(lVar3), iVar1 != 0)) {
    if (Debug != 0) {
      dbgprintf("Message discarded, parsing error %d\n",iVar1);
    }
    *(undefined1 *)(*(long *)(param_2 + 0x20) + lVar4) = 4;
  }
LAB_0043f654:
  lVar4 = lVar4 + 1;
  goto LAB_0043f560;
}

