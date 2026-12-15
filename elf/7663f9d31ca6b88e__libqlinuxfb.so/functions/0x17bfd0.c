// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2b8 处的操作。
// rea decompile_all
// name: FUN_0017bfd0
// address: 0x17bfd0
// body: available
// range: 0x17bfd0-0x17c3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17c054 to 0x179410 FUN_00179410 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17c074 to 0x179410 FUN_00179410 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017bfd0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  FUN_001833f8();
LAB_0017c028:
  uVar3 = FUN_0018615c(param_1);
  iVar1 = *(int *)(param_1 + 0x288);
  uVar2 = *(uint *)(param_1 + 0x19c);
  if (iVar1 == 0x49444154) {
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00179410(param_1,"Missing IHDR before IDAT");
    }
    if ((*(char *)(param_1 + 0x2d7) == '\x03') && ((uVar2 >> 1 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00179410(param_1,"Missing PLTE before IDAT");
    }
    if ((uVar2 >> 3 & 1) != 0) {
      FUN_00179440(param_1,"Too many IDATs found");
    }
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 4;
  }
  else {
    if ((uVar2 >> 2 & 1) != 0) {
      *(uint *)(param_1 + 0x19c) = uVar2 | 0x2008;
    }
    if (iVar1 == 0x49484452) {
      FUN_00183bd4(param_1,param_2);
      goto LAB_0017c028;
    }
    if (iVar1 == 0x49454e44) {
      FUN_00183eec(param_1,param_2);
      goto LAB_0017c028;
    }
  }
  iVar4 = FUN_001764b4(param_1,iVar1);
  if (iVar4 == 0) {
    if (iVar1 == 0x504c5445) {
      FUN_00183d10(param_1,param_2);
    }
    else {
      if (iVar1 == 0x49444154) {
        *(undefined4 *)(param_1 + 0x2b8) = uVar3;
        return;
      }
      if (iVar1 == 0x624b4744) {
        FUN_00184cb4(param_1,param_2);
      }
      else if (iVar1 == 0x6348524d) {
        FUN_00184194(param_1,param_2);
      }
      else if (iVar1 == 0x65584966) {
        FUN_00184ec0(param_1,param_2);
      }
      else if (iVar1 == 0x67414d41) {
        FUN_00183f58(param_1,param_2);
      }
      else if (iVar1 == 0x68495354) {
        FUN_00185038(param_1,param_2);
      }
      else if (iVar1 == 0x6f464673) {
        FUN_0018524c(param_1,param_2);
      }
      else if (iVar1 == 0x7043414c) {
        FUN_00185368(param_1,param_2);
      }
      else if (iVar1 == 0x7343414c) {
        FUN_00185628(param_1,param_2);
      }
      else if (iVar1 == 0x70485973) {
        FUN_00185150(param_1,param_2);
      }
      else if (iVar1 == 0x73424954) {
        FUN_00184010(param_1,param_2);
      }
      else if (iVar1 == 0x73524742) {
        FUN_00184344(param_1,param_2);
      }
      else if (iVar1 == 0x69434350) {
        FUN_00184414(param_1,param_2);
      }
      else if (iVar1 == 0x73504c54) {
        FUN_00184868(param_1,param_2);
      }
      else if (iVar1 == 0x74455874) {
        FUN_00185924(param_1,param_2);
      }
      else if (iVar1 == 0x74494d45) {
        FUN_00185834(param_1,param_2);
      }
      else if (iVar1 == 0x74524e53) {
        FUN_00184af0(param_1,param_2);
      }
      else if (iVar1 == 0x7a545874) {
        FUN_00185a6c(param_1,param_2);
      }
      else if (iVar1 == 0x69545874) {
        FUN_00185c5c(param_1,param_2);
      }
      else {
        FUN_00185ecc(param_1,param_2,uVar3,0);
      }
    }
  }
  else {
    FUN_00185ecc(param_1,param_2,uVar3,iVar4);
    if (iVar1 == 0x504c5445) {
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 2;
    }
    else if (iVar1 == 0x49444154) {
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      return;
    }
  }
  goto LAB_0017c028;
}

