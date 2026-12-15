// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero、returnAclConnectionElement 的调用。
// rea decompile_all
// name: CsrBtCmAclDetachReqHandler
// address: 0x3eb174
// body: available
// range: 0x3eb174-0x3eb32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmAclDetachReqHandler(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long local_18;
  undefined1 local_10 [4];
  undefined8 local_c;
  
  lVar7 = *param_1;
  *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)(lVar7 + 2);
  cVar3 = CsrBtBdAddrEqZero(lVar7 + 4);
  if (cVar3 == '\0') {
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar7 + 4),&local_18);
    if ((local_18 != 0) &&
       (cVar3 = CsrBtCmReturnNumOfConnectionToPeerDeviceFlags
                          (param_1,local_18 + 0x30,*(undefined4 *)(lVar7 + 0xc)), cVar3 == '\0')) {
      *(undefined2 *)((long)param_1 + 0x1a) = 0x43;
      *(undefined8 *)((long)param_1 + 0x14c) = *(undefined8 *)(lVar7 + 4);
      *(undefined1 *)(local_18 + 0x72) = 1;
      local_c = *(undefined8 *)(lVar7 + 4);
      local_10[0] = *(undefined1 *)(lVar7 + 0x10);
      dm_acl_close_req(local_10,4,0x13,0);
      return;
    }
  }
  else {
    plVar6 = param_1 + 0x45;
    uVar2 = *(undefined4 *)(lVar7 + 0xc);
    plVar4 = plVar6;
    do {
      while ((cVar3 = CsrBtBdAddrEqZero(plVar4), cVar3 != '\0' ||
             (cVar3 = CsrBtCmReturnNumOfConnectionToPeerDeviceFlags(param_1,plVar4,uVar2),
             cVar3 != '\0'))) {
        plVar4 = (long *)((long)plVar4 + 0x7c);
        if (plVar4 == param_1 + 0xc1) goto LAB_003eb208;
      }
      *(undefined1 *)((long)plVar4 + 0x42) = 1;
      plVar4 = (long *)((long)plVar4 + 0x7c);
    } while (plVar4 != param_1 + 0xc1);
LAB_003eb208:
    uVar5 = 0;
    do {
      cVar3 = CsrBtBdAddrEqZero(plVar6);
      if ((cVar3 == '\0') && (*(char *)((long)plVar6 + 0x42) != '\0')) {
        *(undefined2 *)((long)param_1 + 0x1a) = 0x43;
        local_10[0] = 0;
        *(undefined8 *)((long)param_1 + 0x14c) =
             *(undefined8 *)((long)param_1 + uVar5 * 0x7c + 0x228);
        local_c = *(undefined8 *)((long)param_1 + uVar5 * 0x7c + 0x228);
        dm_acl_close_req(local_10,4,0x13,0);
        return;
      }
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      plVar6 = (long *)((long)plVar6 + 0x7c);
    } while (uVar1 != 8);
  }
  FUN_003eb0f0(param_1,*(undefined2 *)(lVar7 + 2),4);
  return;
}

