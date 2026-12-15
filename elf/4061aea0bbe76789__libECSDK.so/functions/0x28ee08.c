// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSPlatformUnlock 的调用。
// rea decompile_all
// name: mDNS_Unlock_
// address: 0x28ee08
// body: available
// range: 0x28ee08-0x28efdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28ee40 to 0x1e52f0 mDNSPlatformUnlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28eea8 to 0x1e52f0 mDNSPlatformUnlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_Unlock_(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x38) + -1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != iVar3) {
    LogMsgWithLevel(0,"%s: mDNS_Unlock: Locking failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    param_2);
    iVar3 = *(int *)(param_1 + 0x38);
  }
  if (iVar3 != 0) {
    mDNSPlatformUnlock(param_1);
    return;
  }
  iVar2 = *(int *)(param_1 + 0xe8);
  iVar3 = iVar2 + 0x78000000;
  if (*(int *)(param_1 + 0x18) == 0) {
    if (((*(long *)(param_1 + 0x148) == 0) ||
        (iVar3 = *(int *)(*(long *)(param_1 + 0x148) + 0xc), iVar3 != 0)) &&
       (*(long *)(param_1 + 0x160) == 0)) {
      for (plVar5 = *(long **)(param_1 + 0x3030); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        if (*(char *)(plVar5 + 1) != '\x02') goto LAB_0028ee8c;
      }
      if (((*(int *)(param_1 + 0x3040) == 0) && (*(long *)(param_1 + 0x3b20) == 0)) &&
         (*(char *)(param_1 + 0x120) == '\0')) {
        iVar1 = *(int *)(param_1 + 0x3060);
        iVar4 = *(int *)(param_1 + 0x305c);
        if (iVar3 - *(int *)(param_1 + 0x305c) < 1) {
          iVar4 = iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x10c);
        if (iVar4 - *(int *)(param_1 + 0x10c) < 1) {
          iVar3 = iVar4;
        }
        if ((iVar1 != 0) && (0 < iVar3 - iVar1)) {
          iVar3 = iVar1;
        }
        iVar1 = *(int *)(param_1 + 300);
        iVar4 = *(int *)(param_1 + 0xfc);
        if (iVar3 - *(int *)(param_1 + 0xfc) < 1) {
          iVar4 = iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x110);
        if (iVar4 - *(int *)(param_1 + 0x110) < 1) {
          iVar3 = iVar4;
        }
        if (iVar1 == 0) {
          if (*(int *)(param_1 + 0x130) != 0) {
            if (0 < iVar3 - *(int *)(param_1 + 0x134)) {
              iVar3 = *(int *)(param_1 + 0x134);
            }
          }
        }
        else if (0 < iVar3 - iVar1) {
          iVar3 = iVar1;
        }
        iVar4 = *(int *)(param_1 + 0xf8);
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 0x100);
          if (iVar3 - *(int *)(param_1 + 0x100) < 1) {
            iVar4 = iVar3;
          }
          iVar3 = *(int *)(param_1 + 0x104);
          if (iVar4 - *(int *)(param_1 + 0x104) < 1) {
            iVar3 = iVar4;
          }
          iVar4 = *(int *)(param_1 + 0x108);
          if (iVar3 - *(int *)(param_1 + 0x108) < 1) {
            iVar4 = iVar3;
          }
        }
        else if (iVar3 - iVar4 < 1) {
          iVar4 = iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x138);
        if (iVar4 - *(int *)(param_1 + 0x138) < 1) {
          iVar3 = iVar4;
        }
        goto LAB_0028ee90;
      }
    }
LAB_0028ee8c:
    iVar3 = iVar2;
  }
LAB_0028ee90:
  *(int *)(param_1 + 0xf0) = iVar3;
  if (iVar2 == 0) {
    LogMsgWithLevel(0,"%s: mDNS_Unlock: ERROR! m->timenow aready zero",param_2);
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  mDNSPlatformUnlock(param_1);
  return;
}

