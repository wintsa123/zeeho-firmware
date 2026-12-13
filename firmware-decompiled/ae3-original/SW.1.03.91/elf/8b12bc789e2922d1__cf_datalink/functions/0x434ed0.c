// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_00434ed0
// address: 0x434ed0
// body: available
// range: 0x434ed0-0x435267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x435264 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00434ed0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long local_48;
  long lStack_40;
  long local_38;
  long local_30;
  long lStack_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  if (param_1[0x26] == 0) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    uVar2 = *param_1;
    uVar1 = uVar2 & 8;
    if ((uVar2 >> 4 & 1) == 0) {
      if ((uVar2 & 1) == 0) {
        cVar3 = '\x01';
        if (uVar1 == 0) {
          FUN_0042d088();
        }
        else {
          FUN_0042d120(param_1);
        }
      }
      else {
        cVar3 = '\x01';
        if (uVar1 == 0) {
          FUN_0042d1c0();
        }
        else {
          FUN_0042d260(param_1);
        }
      }
    }
    else if ((uVar2 & 1) == 0) {
      cVar3 = '\x01';
      if (uVar1 == 0) {
        FUN_0042d300();
      }
      else {
        FUN_0042d398(param_1);
      }
    }
    else {
      cVar3 = '\x01';
      if (uVar1 == 0) {
        FUN_0042d438();
      }
      else {
        FUN_0042d4d8(param_1);
      }
    }
  }
  else {
    cVar3 = FUN_004294d8();
    if (cVar3 == '\0') {
      uVar1 = param_1[0x26];
      if (uVar1 == 4) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        FUN_00428210(param_1 + 2);
        uVar5 = *(undefined8 *)(param_1 + 0x40);
        iVar4 = FUN_00429458(param_1,10);
        local_10 = FUN_0042cb38(uVar5,(long)iVar4);
        cVar3 = '\x01';
        local_18 = uVar5;
        local_8 = local_10;
        FUN_0042cfa8(param_1 + 0x4c,&local_18);
      }
      else if (uVar1 == 0xe) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        FUN_00428210(param_1 + 2);
        uVar1 = *param_1;
        if ((uVar1 & 1) == 0) {
          if ((uVar1 >> 3 & 1) == 0) {
            cVar3 = '\x01';
            FUN_004342f8(param_1);
          }
          else {
            cVar3 = '\x01';
            FUN_00433b90(param_1);
          }
        }
        else if ((uVar1 >> 3 & 1) == 0) {
          cVar3 = '\x01';
          FUN_004348c8(param_1);
        }
        else {
          cVar3 = '\x01';
          FUN_00433000(param_1);
        }
      }
      else if (uVar1 == 6) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        FUN_00428210(param_1 + 2);
        lVar6 = *(long *)(param_1 + 0x40);
        lStack_40 = FUN_0042c688(lVar6);
        local_48 = lVar6;
        local_38 = lStack_40;
        FUN_004354d0(param_1);
        if (param_1[0x26] != 8) {
LAB_00435258:
                    /* WARNING: Subroutine does not return */
          FUN_0040d388(5,"Parenthesis is not closed.");
        }
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        cVar3 = '\x01';
        FUN_00428210(param_1 + 2);
        FUN_0041ff08(&local_18,param_1);
        *(undefined8 *)(*(long *)(local_48 + 0x38) + local_38 * 0x30 + 8) = local_10;
        local_38 = local_8;
        FUN_0042d8e0(param_1 + 0x4c,&local_48);
      }
      else if (uVar1 == 5) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        FUN_00428210(param_1 + 2);
        lVar6 = *(long *)(param_1 + 0x40);
        lStack_28 = FUN_0042ca28(lVar6);
        local_30 = lVar6;
        local_20 = lStack_28;
        FUN_004354d0(param_1);
        if (param_1[0x26] != 8) goto LAB_00435258;
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
        cVar3 = '\x01';
        FUN_00428210(param_1 + 2);
        FUN_0041ff08(&local_18,param_1);
        *(undefined8 *)(*(long *)(local_30 + 0x38) + local_20 * 0x30 + 8) = local_10;
        local_20 = local_8;
        uVar5 = FUN_0042c938(*(undefined8 *)(param_1 + 0x40));
        *(undefined8 *)(*(long *)(local_30 + 0x38) + local_20 * 0x30 + 8) = uVar5;
        local_20 = uVar5;
        FUN_0042d8e0(param_1 + 0x4c,&local_30);
      }
      else {
        cVar3 = FUN_00434218(param_1);
      }
    }
    else {
      uVar1 = *param_1 & 8;
      if ((*param_1 & 1) == 0) {
        if (uVar1 == 0) {
          FUN_0042d578();
        }
        else {
          FUN_0042d618(param_1);
        }
      }
      else if (uVar1 == 0) {
        FUN_0042d6c0();
      }
      else {
        FUN_0042d788(param_1);
      }
    }
  }
  return cVar3;
}

