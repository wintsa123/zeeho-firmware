// 功能：功能未能确认；可见对 returnNumOfAclConnection、CsrBtBdAddrEqZero 的调用。
// rea decompile_all
// name: CsrBtCmDmHciQosSetupDirect
// address: 0x3f08d8
// body: available
// range: 0x3f08d8-0x3f0a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char CsrBtCmDmHciQosSetupDirect(long param_1,short param_2,undefined8 *param_3,char param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long local_10;
  undefined8 local_8;
  
  cVar3 = returnNumOfAclConnection();
  if (cVar3 == '\0') {
    return '\0';
  }
  local_10 = 0;
  cVar4 = CsrBtBdAddrEqZero(param_3);
  if (((cVar4 != '\0') || (returnAclConnectionElement(param_1,*param_3,&local_10), cVar3 != '\x01'))
     || (local_10 == 0)) {
    puVar6 = (undefined8 *)(param_1 + 0x228);
    uVar7 = 0;
    if (param_4 == '\x01') {
      while( true ) {
        local_8 = *puVar6;
        cVar3 = CsrBtBdAddrEqZero(&local_8);
        if (((cVar3 == '\0') &&
            (lVar5 = CsrCmnListSearch(param_1 + 0x680,CsrBtCmL2caFindL2caPriorityDataChannel,
                                      &local_8), lVar5 != 0)) &&
           (*(int *)((long)puVar6 + 0x24) == 0x2bf2)) {
          bVar2 = true;
          goto LAB_003f09b8;
        }
        uVar1 = (int)uVar7 + 1;
        puVar6 = (undefined8 *)((long)puVar6 + 0x7c);
        if (uVar1 == 8) break;
        uVar7 = (ulong)uVar1;
      }
    }
    else {
      while( true ) {
        local_8 = *puVar6;
        cVar3 = CsrBtBdAddrEqZero(&local_8);
        if (((cVar3 == '\0') &&
            (lVar5 = CsrCmnListSearch(param_1 + 0x680,CsrBtCmL2caFindL2caPriorityDataChannel,
                                      &local_8), lVar5 != 0)) &&
           (*(char *)((long)puVar6 + 0x3e) == '\0')) {
          bVar2 = true;
          goto LAB_003f09b8;
        }
        uVar1 = (int)uVar7 + 1;
        puVar6 = (undefined8 *)((long)puVar6 + 0x7c);
        if (uVar1 == 8) break;
        uVar7 = (ulong)uVar1;
      }
    }
    bVar2 = false;
LAB_003f09b8:
    local_10 = param_1 + uVar7 * 0x7c + 0x1f8;
    if (bVar2) {
      cVar3 = FUN_003f06e0(local_10,param_4);
      if (cVar3 == '\0') {
        return '\0';
      }
      if (param_2 == -1) {
        return cVar3;
      }
      *(short *)(local_10 + 0x6a) = param_2;
      return cVar3;
    }
  }
  return '\0';
}

