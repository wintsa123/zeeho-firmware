// 功能：功能未能确认；可见对 png_write_info_before_PLTE、png_error 的调用。
// rea decompile_all
// name: png_write_info
// address: 0x11b728
// body: available
// range: 0x11b728-0x11b9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11b8a4 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11b988 to 0x11b524 FUN_0011b524 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_write_info(long param_1,long param_2)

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
  png_write_info_before_PLTE();
  if ((*(uint *)(param_2 + 8) >> 3 & 1) == 0) {
    if (*(char *)(param_2 + 0x25) == '\x03') {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Valid palette required for paletted images");
    }
  }
  else {
    FUN_0011e314(param_1,*(undefined8 *)(param_2 + 0x18),*(undefined2 *)(param_2 + 0x20));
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
    FUN_0011eb2c(param_1,*(undefined8 *)(param_2 + 0xb8),param_2 + 0xc0,
                 *(undefined2 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x25));
  }
  if ((*(uint *)(param_2 + 8) >> 5 & 1) != 0) {
    FUN_0011ec5c(param_1,param_2 + 0xca,*(undefined1 *)(param_2 + 0x25));
  }
  if ((*(uint *)(param_2 + 8) >> 0x10 & 1) != 0) {
    FUN_0011ed84(param_1,*(undefined8 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xec));
  }
  if ((*(uint *)(param_2 + 8) >> 6 & 1) != 0) {
    FUN_0011edfc(param_1,*(undefined8 *)(param_2 + 0x100),*(undefined2 *)(param_2 + 0x20));
  }
  if ((*(uint *)(param_2 + 8) >> 8 & 1) != 0) {
    FUN_0011f268(param_1,*(undefined4 *)(param_2 + 0xd4),*(undefined4 *)(param_2 + 0xd8),
                 *(undefined1 *)(param_2 + 0xdc));
  }
  if ((*(uint *)(param_2 + 8) >> 10 & 1) != 0) {
    FUN_0011f2ec(param_1,*(undefined8 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x110),
                 *(undefined4 *)(param_2 + 0x114),*(undefined1 *)(param_2 + 0x128),
                 *(undefined1 *)(param_2 + 0x129),*(undefined8 *)(param_2 + 0x118),
                 *(undefined8 *)(param_2 + 0x120));
  }
  if ((*(uint *)(param_2 + 8) >> 0xe & 1) != 0) {
    FUN_0011f480(param_1,*(undefined1 *)(param_2 + 0x14c),*(undefined8 *)(param_2 + 0x150),
                 *(undefined8 *)(param_2 + 0x158));
  }
  if ((*(uint *)(param_2 + 8) >> 7 & 1) != 0) {
    FUN_0011f540(param_1,*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4),
                 *(undefined1 *)(param_2 + 0xe8));
  }
  if ((*(uint *)(param_2 + 8) >> 9 & 1) != 0) {
    FUN_0011f5c4(param_1,param_2 + 0xa8);
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x200;
  }
  if ((*(uint *)(param_2 + 8) >> 0xd & 1) != 0) {
    for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x148); lVar5 = lVar5 + 1) {
      FUN_0011e848(param_1,*(long *)(param_2 + 0x140) + lVar5 * 0x20);
    }
  }
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x94); lVar5 = lVar5 + 1) {
    lVar4 = lVar5 * 0x38;
    lVar1 = *(long *)(param_2 + 0xa0) + lVar4;
    iVar2 = *(int *)(*(long *)(param_2 + 0xa0) + lVar4);
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        FUN_0011ef6c(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = 0xfffffffe;
      }
      else if (iVar2 == -1) {
        FUN_0011ee98(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar4) = 0xfffffffd;
      }
    }
    else {
      FUN_0011f06c(param_1,iVar2,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x28),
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
  FUN_0011b524(param_1,param_2,2);
  return;
}

