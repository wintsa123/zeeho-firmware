// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// rea decompile_all
// name: png_read_info
// address: 0x10d880
// body: available
// range: 0x10d880-0x10dc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d904 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10d924 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_read_info(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  FUN_00114cb0();
LAB_0010d8d8:
  uVar3 = FUN_00117a14(param_1);
  iVar1 = *(int *)(param_1 + 0x288);
  uVar2 = *(uint *)(param_1 + 0x19c);
  if (iVar1 == 0x49444154) {
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"Missing IHDR before IDAT");
    }
    if ((*(char *)(param_1 + 0x2df) == '\x03') && ((uVar2 >> 1 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"Missing PLTE before IDAT");
    }
    if ((uVar2 >> 3 & 1) != 0) {
      png_chunk_benign_error(param_1,"Too many IDATs found");
    }
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 4;
  }
  else {
    if ((uVar2 >> 2 & 1) != 0) {
      *(uint *)(param_1 + 0x19c) = uVar2 | 0x2008;
    }
    if (iVar1 == 0x49484452) {
      FUN_0011548c(param_1,param_2);
      goto LAB_0010d8d8;
    }
    if (iVar1 == 0x49454e44) {
      FUN_001157a4(param_1,param_2);
      goto LAB_0010d8d8;
    }
  }
  iVar4 = FUN_001068d8(param_1,iVar1);
  if (iVar4 == 0) {
    if (iVar1 == 0x504c5445) {
      FUN_001155c8(param_1,param_2);
    }
    else {
      if (iVar1 == 0x49444154) {
        *(undefined4 *)(param_1 + 0x2c0) = uVar3;
        return;
      }
      if (iVar1 == 0x624b4744) {
        FUN_0011656c(param_1,param_2);
      }
      else if (iVar1 == 0x6348524d) {
        FUN_00115a4c(param_1,param_2);
      }
      else if (iVar1 == 0x65584966) {
        FUN_00116778(param_1,param_2);
      }
      else if (iVar1 == 0x67414d41) {
        FUN_00115810(param_1,param_2);
      }
      else if (iVar1 == 0x68495354) {
        FUN_001168f0(param_1,param_2);
      }
      else if (iVar1 == 0x6f464673) {
        FUN_00116b04(param_1,param_2);
      }
      else if (iVar1 == 0x7043414c) {
        FUN_00116c20(param_1,param_2);
      }
      else if (iVar1 == 0x7343414c) {
        FUN_00116ee0(param_1,param_2);
      }
      else if (iVar1 == 0x70485973) {
        FUN_00116a08(param_1,param_2);
      }
      else if (iVar1 == 0x73424954) {
        FUN_001158c8(param_1,param_2);
      }
      else if (iVar1 == 0x73524742) {
        FUN_00115bfc(param_1,param_2);
      }
      else if (iVar1 == 0x69434350) {
        FUN_00115ccc(param_1,param_2);
      }
      else if (iVar1 == 0x73504c54) {
        FUN_00116120(param_1,param_2);
      }
      else if (iVar1 == 0x74455874) {
        FUN_001171dc(param_1,param_2);
      }
      else if (iVar1 == 0x74494d45) {
        FUN_001170ec(param_1,param_2);
      }
      else if (iVar1 == 0x74524e53) {
        FUN_001163a8(param_1,param_2);
      }
      else if (iVar1 == 0x7a545874) {
        FUN_00117324(param_1,param_2);
      }
      else if (iVar1 == 0x69545874) {
        FUN_00117514(param_1,param_2);
      }
      else {
        FUN_00117784(param_1,param_2,uVar3,0);
      }
    }
  }
  else {
    FUN_00117784(param_1,param_2,uVar3,iVar4);
    if (iVar1 == 0x504c5445) {
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 2;
    }
    else if (iVar1 == 0x49444154) {
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      return;
    }
  }
  goto LAB_0010d8d8;
}

