// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// rea decompile_all
// name: FUN_003f3c58
// address: 0x3f3c58
// body: available
// range: 0x3f3c58-0x3f3edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f3c58(long param_1,undefined8 param_2,char param_3,undefined2 param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice();
  bVar2 = param_3 != '\x02';
  if ((cVar3 == '\0') || (bVar2)) {
    bVar1 = false;
  }
  else {
    bVar1 = 3 < *(byte *)(param_1 + 100);
  }
  plVar5 = *(long **)(param_1 + 0x650);
  if (plVar5 != (long *)0x0) {
    do {
      lVar4 = plVar5[3];
      if (((lVar4 != 0) && ((*(uint *)(lVar4 + 0x24) & 0xfffffffb) == 8)) &&
         (cVar3 = CsrBtBdAddrEq(local_18,lVar4 + 0x10), cVar3 != '\0')) {
        lVar4 = plVar5[3];
        *(char *)(lVar4 + 0x28) = param_3;
        if (((*(int *)(lVar4 + 0x24) == 0xc) &&
            (CsrBtCmRfcModeChangeIndMsgSend(lVar4,param_4,param_3,0), !bVar2)) &&
           (*(int *)(lVar4 + 0x24) == 0xc)) {
          if (*(short *)(lVar4 + 0x15c) == 0) {
            bVar1 = false;
          }
          else if (*(char *)(lVar4 + 0x162) != '\x01') {
            bVar1 = false;
          }
        }
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  plVar5 = *(long **)(param_1 + 0x680);
  if (plVar5 != (long *)0x0) {
    do {
      lVar4 = plVar5[3];
      if (((lVar4 != 0) && ((*(int *)(lVar4 + 4) == 0x14 || (*(int *)(lVar4 + 4) == 0x19)))) &&
         ((cVar3 = CsrBtBdAddrEq(local_18,lVar4 + 0x50), cVar3 != '\0' &&
          ((*(char *)(lVar4 + 100) = param_3, *(int *)(lVar4 + 4) == 0x19 &&
           (CsrBtCmL2caModeChangeIndMsgSend(lVar4,param_4,param_3,0,0xc), !bVar2)))))) {
        if (*(short *)(lVar4 + 0x78) == 0) {
          bVar1 = false;
        }
        else if (*(char *)(lVar4 + 0x7e) != '\x01') {
          bVar1 = false;
        }
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  lVar4 = param_1 + 0x6d4;
  do {
    if (((((*(int *)(lVar4 + -4) == 0x22) || (*(int *)(lVar4 + -4) == 0x25)) &&
         (cVar3 = CsrBtBdAddrEq(local_18,lVar4), cVar3 != '\0')) &&
        ((*(char *)(lVar4 + 10) = param_3, *(int *)(lVar4 + -4) == 0x25 &&
         (FUN_003f3ae8(*(undefined2 *)(param_1 + 0x862),lVar4 + 8,param_4,param_3,0,0xc), !bVar2))))
       && (*(int *)(lVar4 + -4) == 0x25)) {
      if (*(short *)(lVar4 + 0x20) == 0) {
        bVar1 = false;
      }
      else if (*(char *)(lVar4 + 0x26) != '\x01') {
        bVar1 = false;
      }
    }
    lVar4 = lVar4 + 0x30;
  } while (lVar4 != param_1 + 0x854);
  if ((bVar1) &&
     ((returnAclConnectionElement(param_1,local_18[0],&local_8), local_8 == 0 ||
      (*(char *)(local_8 + 0x75) != '\x01')))) {
    CsrBtCmDmCheckSsrReqSend(local_18[0]);
    return;
  }
  return;
}

