// 功能：功能未能确认；函数体调用了 FUN_001823b4、FUN_00171a04。
// rea decompile_all
// name: FUN_001824f8
// address: 0x1824f8
// body: available
// range: 0x1824f8-0x1827bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x182674 to 0x171a04 FUN_00171a04 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182758 to 0x1822f4 FUN_001822f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001824f8(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  FUN_001823b4();
  if ((*(uint *)(param_2 + 8) >> 3 & 1) == 0) {
    if (*(char *)(param_2 + 0x25) == '\x03') {
                    /* WARNING: Subroutine does not return */
      FUN_00171a04(param_1,"Valid palette required for paletted images");
    }
  }
  else {
    FUN_001850dc(param_1,*(undefined8 *)(param_2 + 0x18),*(undefined2 *)(param_2 + 0x20));
  }
  if ((*(uint *)(param_2 + 8) >> 4 & 1) != 0) {
    if (((*(uint *)(param_1 + 0x1a4) >> 0x13 & 1) != 0) && (*(char *)(param_2 + 0x25) == '\x03')) {
      uVar3 = (uint)*(ushort *)(param_2 + 0x22);
      if (0x100 < *(ushort *)(param_2 + 0x22)) {
        uVar3 = 0x100;
      }
      for (lVar5 = 0; (int)lVar5 < (int)uVar3; lVar5 = lVar5 + 1) {
        *(byte *)(*(long *)(param_2 + 0xb8) + lVar5) = ~*(byte *)(*(long *)(param_2 + 0xb8) + lVar5)
        ;
      }
    }
    FUN_001858f4(param_1,*(undefined8 *)(param_2 + 0xb8),param_2 + 0xc0,
                 *(undefined2 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x25));
  }
  if ((*(uint *)(param_2 + 8) >> 5 & 1) != 0) {
    FUN_00185a0c(param_1,param_2 + 0xca,*(undefined1 *)(param_2 + 0x25));
  }
  if ((*(uint *)(param_2 + 8) >> 0x10 & 1) != 0) {
    FUN_00185b1c(param_1,*(undefined8 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xec));
  }
  if ((*(uint *)(param_2 + 8) >> 6 & 1) != 0) {
    FUN_00185b94(param_1,*(undefined8 *)(param_2 + 0x100),*(undefined2 *)(param_2 + 0x20));
  }
  if ((*(uint *)(param_2 + 8) >> 8 & 1) != 0) {
    FUN_00186004(param_1,*(undefined4 *)(param_2 + 0xd4),*(undefined4 *)(param_2 + 0xd8),
                 *(undefined1 *)(param_2 + 0xdc));
  }
  if ((*(uint *)(param_2 + 8) >> 10 & 1) != 0) {
    FUN_00186088(param_1,*(undefined8 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x110),
                 *(undefined4 *)(param_2 + 0x114),*(undefined1 *)(param_2 + 0x128),
                 *(undefined1 *)(param_2 + 0x129),*(undefined8 *)(param_2 + 0x118),
                 *(undefined8 *)(param_2 + 0x120));
  }
  if ((*(uint *)(param_2 + 8) >> 0xe & 1) != 0) {
    FUN_0018621c(param_1,*(undefined1 *)(param_2 + 0x14c),*(undefined8 *)(param_2 + 0x150),
                 *(undefined8 *)(param_2 + 0x158));
  }
  if ((*(uint *)(param_2 + 8) >> 7 & 1) != 0) {
    FUN_001862dc(param_1,*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4),
                 *(undefined1 *)(param_2 + 0xe8));
  }
  if ((*(uint *)(param_2 + 8) >> 9 & 1) != 0) {
    FUN_00186358(param_1,param_2 + 0xa8);
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x200;
  }
  if ((*(uint *)(param_2 + 8) >> 0xd & 1) != 0) {
    for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x148); lVar5 = lVar5 + 1) {
      FUN_00185608(param_1,*(long *)(param_2 + 0x140) + lVar5 * 0x20);
    }
  }
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x94); lVar5 = lVar5 + 1) {
    lVar4 = lVar5 * 0x38;
    lVar1 = *(long *)(param_2 + 0xa0) + lVar4;
    iVar2 = *(int *)(*(long *)(param_2 + 0xa0) + lVar4);
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        FUN_00185d08(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = 0xfffffffe;
      }
      else if (iVar2 == -1) {
        FUN_00185c34(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = 0xfffffffd;
      }
    }
    else {
      FUN_00185e08(param_1,iVar2,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x28),
                   *(undefined8 *)(lVar1 + 0x30),*(undefined8 *)(lVar1 + 0x10));
      uVar6 = 0xfffffffd;
      if (*(int *)(*(long *)(param_2 + 0xa0) + lVar4) != -1) {
        uVar6 = 0xfffffffe;
      }
      *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = uVar6;
    }
  }
  if (*(int *)(param_2 + 0x138) == 0) {
    return;
  }
  FUN_001822f4(param_1,param_2,2);
  return;
}

