// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0010a57c
// address: 0x10a57c
// body: available
// range: 0x10a57c-0x10a723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a5bc to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10a700 to 0x10a2b4 FUN_0010a2b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a57c(long param_1,long param_2)

{
  char *__assertion;
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  uint __line;
  int iVar6;
  char *__function;
  long lVar7;
  
  if (*(int *)(param_2 + 0x1c) < 1) {
    __assertion = "node->refctr > 0";
    __function = "unref_node";
    __line = 0x325;
  }
  else {
    iVar6 = *(int *)(param_2 + 0x1c) + -1;
    *(int *)(param_2 + 0x1c) = iVar6;
    if (iVar6 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0xd4) != 0) {
      fprintf(_stderr,"DELETE: %llu\n",*(ulonglong *)(param_2 + 0x10));
    }
    if (*(int *)(param_2 + 0x74) == 0) {
      FUN_0010a724(param_1,param_2);
      if (0 < *(int *)(param_1 + 0xcc)) {
        lVar1 = *(long *)(param_2 + 0x98);
        plVar3 = *(long **)(param_2 + 0xa0);
        *(long **)(lVar1 + 8) = plVar3;
        *plVar3 = lVar1;
        *(long *)(param_2 + 0x98) = param_2 + 0x98;
        *(long *)(param_2 + 0xa0) = param_2 + 0x98;
      }
      lVar1 = FUN_00108924(param_1,*(undefined8 *)(param_2 + 0x10));
      plVar3 = (long *)(*(long *)(param_1 + 0x28) + lVar1 * 8);
      while (lVar1 = *plVar3, lVar1 != 0) {
        if (param_2 == lVar1) {
          *plVar3 = *(long *)(param_2 + 8);
          uVar2 = *(long *)(param_1 + 0x30) - 1;
          *(ulong *)(param_1 + 0x30) = uVar2;
          if (uVar2 < *(ulong *)(param_1 + 0x38) >> 2) {
            if (*(long *)(param_1 + 0x40) == 0) {
              FUN_00108e34((long *)(param_1 + 0x28));
            }
            iVar6 = 9;
            goto LAB_0010a6a4;
          }
          break;
        }
        plVar3 = (long *)(lVar1 + 8);
      }
      goto LAB_0010a6ec;
    }
    __assertion = "node->treelock == 0";
    __function = "delete_node";
    __line = 0x31b;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"fuse.c",__line,__function);
  while( true ) {
    lVar1 = *(long *)(param_1 + 0x40) + -1;
    lVar7 = *(long *)(param_1 + 0x28);
    lVar4 = (lVar1 + (*(ulong *)(param_1 + 0x38) >> 1)) * 8;
    lVar5 = *(long *)(lVar7 + lVar4);
    *(long *)(param_1 + 0x40) = lVar1;
    if (lVar5 != 0) break;
LAB_0010a6a4:
    if ((*(long *)(param_1 + 0x40) == 0) || (iVar6 = iVar6 + -1, iVar6 == 0)) goto LAB_0010a6ec;
  }
  for (plVar3 = (long *)(lVar7 + lVar1 * 8); *plVar3 != 0; plVar3 = (long *)(*plVar3 + 8)) {
  }
  *plVar3 = lVar5;
  *(undefined8 *)(lVar7 + lVar4) = 0;
LAB_0010a6ec:
  FUN_0010a2b4(param_1,param_2);
  return;
}

