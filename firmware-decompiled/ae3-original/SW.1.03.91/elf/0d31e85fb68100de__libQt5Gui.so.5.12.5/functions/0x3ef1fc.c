// 功能：功能未能确认；函数体调用了 FUN_003ef0b8、FUN_003de62c。
// rea decompile_all
// name: FUN_003ef1fc
// address: 0x3ef1fc
// body: available
// range: 0x3ef1fc-0x3ef4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ef378 to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ef45c to 0x3eeff8 FUN_003eeff8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ef1fc(long param_1,long param_2)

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
  FUN_003ef0b8();
  if ((*(uint *)(param_2 + 8) >> 3 & 1) == 0) {
    if (*(char *)(param_2 + 0x25) == '\x03') {
                    /* WARNING: Subroutine does not return */
      FUN_003de62c(param_1,"Valid palette required for paletted images");
    }
  }
  else {
    FUN_003f1de0(param_1,*(undefined8 *)(param_2 + 0x18),*(undefined2 *)(param_2 + 0x20));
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
    FUN_003f25f8(param_1,*(undefined8 *)(param_2 + 0xb8),param_2 + 0xc0,
                 *(undefined2 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x25));
  }
  if ((*(uint *)(param_2 + 8) >> 5 & 1) != 0) {
    FUN_003f2710(param_1,param_2 + 0xca,*(undefined1 *)(param_2 + 0x25));
  }
  if ((*(uint *)(param_2 + 8) >> 0x10 & 1) != 0) {
    FUN_003f2820(param_1,*(undefined8 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xec));
  }
  if ((*(uint *)(param_2 + 8) >> 6 & 1) != 0) {
    FUN_003f2898(param_1,*(undefined8 *)(param_2 + 0x100),*(undefined2 *)(param_2 + 0x20));
  }
  if ((*(uint *)(param_2 + 8) >> 8 & 1) != 0) {
    FUN_003f2d08(param_1,*(undefined4 *)(param_2 + 0xd4),*(undefined4 *)(param_2 + 0xd8),
                 *(undefined1 *)(param_2 + 0xdc));
  }
  if ((*(uint *)(param_2 + 8) >> 10 & 1) != 0) {
    FUN_003f2d8c(param_1,*(undefined8 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x110),
                 *(undefined4 *)(param_2 + 0x114),*(undefined1 *)(param_2 + 0x128),
                 *(undefined1 *)(param_2 + 0x129),*(undefined8 *)(param_2 + 0x118),
                 *(undefined8 *)(param_2 + 0x120));
  }
  if ((*(uint *)(param_2 + 8) >> 0xe & 1) != 0) {
    FUN_003f2f20(param_1,*(undefined1 *)(param_2 + 0x14c),*(undefined8 *)(param_2 + 0x150),
                 *(undefined8 *)(param_2 + 0x158));
  }
  if ((*(uint *)(param_2 + 8) >> 7 & 1) != 0) {
    FUN_003f2fe0(param_1,*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4),
                 *(undefined1 *)(param_2 + 0xe8));
  }
  if ((*(uint *)(param_2 + 8) >> 9 & 1) != 0) {
    FUN_003f305c(param_1,param_2 + 0xa8);
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x200;
  }
  if ((*(uint *)(param_2 + 8) >> 0xd & 1) != 0) {
    for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x148); lVar5 = lVar5 + 1) {
      FUN_003f230c(param_1,*(long *)(param_2 + 0x140) + lVar5 * 0x20);
    }
  }
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x94); lVar5 = lVar5 + 1) {
    lVar4 = lVar5 * 0x38;
    lVar1 = *(long *)(param_2 + 0xa0) + lVar4;
    iVar2 = *(int *)(*(long *)(param_2 + 0xa0) + lVar4);
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        FUN_003f2a0c(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = 0xfffffffe;
      }
      else if (iVar2 == -1) {
        FUN_003f2938(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = 0xfffffffd;
      }
    }
    else {
      FUN_003f2b0c(param_1,iVar2,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x28),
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
  FUN_003eeff8(param_1,param_2,2);
  return;
}

