// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtCmDmReturnRequestedMode
// address: 0x3f4120
// body: available
// range: 0x3f4120-0x3f4303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char CsrBtCmDmReturnRequestedMode(long param_1,undefined8 param_2)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  returnAclConnectionElement(param_1,param_2,&local_8);
  if ((local_8 != 0) && (*(short *)(local_8 + 0x3a) == 0)) {
    return '\0';
  }
  plVar5 = *(long **)(param_1 + 0x650);
  cVar3 = '\x03';
  if (plVar5 != (long *)0x0) {
    do {
      if (((plVar5[3] != 0) && (cVar2 = CsrBtBdAddrEq(local_18,plVar5[3] + 0x10), cVar2 != '\0')) &&
         (*(int *)(plVar5[3] + 0x24) == 0xc)) {
        cVar2 = *(char *)(plVar5[3] + 0x29);
        if (cVar2 == '\x02') {
          cVar3 = '\x02';
        }
        if (cVar2 == '\0') {
          return '\0';
        }
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  plVar5 = *(long **)(param_1 + 0x680);
  if (plVar5 != (long *)0x0) {
    do {
      while (((lVar4 = plVar5[3], lVar4 != 0 && (*(int *)(lVar4 + 4) == 0x19)) &&
             (cVar2 = CsrBtBdAddrEq(local_18,lVar4 + 0x50), cVar2 != '\0'))) {
        if (*(char *)(plVar5[3] + 0x65) == '\x02') {
          cVar3 = '\x02';
        }
        if (*(char *)(plVar5[3] + 0x65) == '\0') {
          return '\0';
        }
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) goto LAB_003f4258;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
LAB_003f4258:
  lVar4 = param_1 + 0x6d4;
  do {
    if ((*(int *)(lVar4 + -4) == 0x25) && (cVar2 = CsrBtBdAddrEq(local_18,lVar4), cVar2 != '\0')) {
      if (*(char *)(lVar4 + 0xb) == '\x02') {
        cVar3 = '\x02';
      }
      if (*(char *)(lVar4 + 0xb) == '\0') {
        return '\0';
      }
    }
    lVar4 = lVar4 + 0x30;
  } while (lVar4 != param_1 + 0x854);
  for (lVar4 = *(long *)(param_1 + 0x170); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x40)) {
    cVar2 = CsrBtBdAddrEq(lVar4 + 4,local_18);
    if (cVar2 != '\0') {
      return '\0';
    }
  }
  if (local_8 != 0) {
    if ((*(char *)(local_8 + 0x7a) == '\0') && (cVar3 != '\x02')) {
      uVar1 = *(ushort *)(local_8 + 0x3a) >> 3;
    }
    else {
      cVar3 = '\x02';
      uVar1 = *(ushort *)(local_8 + 0x3a) >> 2;
    }
    if ((uVar1 & 1) == 0) {
      return '\0';
    }
  }
  return cVar3;
}

