// 功能：功能未能确认；可见对 EscapeText_abi_cxx11_、TokenPos::FindAttrib 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_SetAttrib
// address: 0x318700
// body: available
// range: 0x318700-0x318b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x318aec to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x318af8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x318b04 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_SetAttrib(int, char const*, char const*, int) */

undefined8 __thiscall
ECSDK_MARKUP::CMarkup::x_SetAttrib
          (CMarkup *this,int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  FilePos *this_00;
  size_t sVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *local_70;
  int local_68;
  char acStack_60 [16];
  undefined1 *local_50;
  long local_48;
  undefined1 local_40 [16];
  int local_30 [4];
  undefined8 local_20;
  uint local_18;
  undefined8 local_8;
  
  local_18 = *(uint *)(this + 0x60);
  if ((local_18 >> 4 & 1) != 0) {
    return 0;
  }
  uVar9 = local_18 & 0x10;
  iVar3 = param_1 >> 0x10;
  if ((param_1 == 0) || (*(int *)(this + 0x54) != 1)) {
    if (*(int *)(this + 0x44) != param_1) {
      return 0;
    }
    if (*(int *)(this + 0x5c) == 0) {
      return 0;
    }
    if (*(int *)(this + 0x54) != 0x10) {
      return 0;
    }
    iVar10 = *(int *)(this + 0x58);
    local_30[2] = 2;
    local_20 = *(undefined8 *)this;
  }
  else {
    iVar10 = *(int *)(*(long *)(**(long **)(this + 0x78) + (long)iVar3 * 8) +
                     ((ulong)(uint)param_1 & 0xffff) * 0x20);
    local_20 = *(undefined8 *)this;
    local_30[2] = 1;
  }
  local_8 = 0;
  local_30[0] = 0;
  local_30[1] = -1;
  local_30[2] = local_30[2] + iVar10;
  EscapeText_abi_cxx11_((CMarkup *)&local_70,param_3,param_4 | 0x100);
  local_40[0] = 0;
  local_50 = local_40;
  local_48 = 0;
                    /* try { // try from 00318844 to 00318b07 has its CatchHandler @ 00318b08 */
  cVar5 = TokenPos::FindAttrib((TokenPos *)local_30,param_2,0,(string *)0x0);
  if (cVar5 == '\0') {
    sVar6 = strlen(param_2);
    iVar11 = (int)sVar6;
    std::__cxx11::string::reserve((string *)&local_50,(long)(iVar11 + local_68 + 4));
    std::__cxx11::string::push_back((string *)&local_50,' ');
    if (0x7fffffffffffffffU - local_48 < (ulong)(long)iVar11) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_50,param_2,(long)iVar11);
    std::__cxx11::string::push_back((string *)&local_50,'=');
    std::__cxx11::string::push_back((string *)&local_50,'\"');
    if (0x7fffffffffffffffU - local_48 < (ulong)(long)local_68) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_50,local_70,(long)local_68);
    std::__cxx11::string::push_back((string *)&local_50,'\"');
    iVar11 = local_30[2];
  }
  else {
    std::__cxx11::string::reserve((string *)&local_50,(long)(local_68 + 2));
    std::__cxx11::string::push_back((string *)&local_50,'\"');
    if (0x7fffffffffffffffU - local_48 < (ulong)(long)local_68) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_50,local_70,(long)local_68);
    std::__cxx11::string::push_back((string *)&local_50,'\"');
    uVar9 = (local_30[1] - local_30[0]) + 1 + ((int)local_18 >> 0xe & 2U);
    iVar11 = local_30[0] - (local_18 >> 0xf & 1);
  }
  iVar4 = (int)local_48 - uVar9;
  if ((*(uint *)(this + 0x60) >> 5 & 1) != 0) {
    *(undefined8 *)(this + 0x28) = 0;
    uVar7 = *(undefined8 *)(this + 8);
    **(undefined1 **)(this + 0x20) = 0;
    if (iVar10 != 0) {
      this_00 = *(FilePos **)(this + 0x68);
      iVar1 = iVar4 + (int)uVar7;
      if (*(int *)(this_00 + 0x10) < iVar1) {
        iVar8 = 0xf;
        if (*(CMarkup **)this != this + 0x10) {
          iVar8 = *(int *)(this + 0x10);
        }
        if (iVar8 < iVar1) {
          FilePos::FileFlush(this_00,*(string **)(this_00 + 0x70),iVar10,false);
          std::__cxx11::string::_M_assign
                    ((string *)(this + 0x20),(string *)(*(long *)(this + 0x68) + 0x30));
          iVar11 = iVar11 - iVar10;
          *(undefined4 *)(this + 0x58) = 0;
          if (*(int *)(this + 0x54) == 1) {
            *(undefined4 *)
             (*(long *)(**(long **)(this + 0x78) + (long)iVar3 * 8) +
             ((ulong)(uint)param_1 & 0xffff) * 0x20) = 0;
          }
        }
      }
    }
  }
  x_DocChange(this,iVar11,uVar9,(string *)&local_50);
  if (*(int *)(this + 0x54) == 0x10) {
    x_AdjustForNode(this,*(int *)(this + 0x40),*(int *)(this + 0x44),iVar4);
    *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + iVar4;
  }
  else {
    lVar2 = *(long *)(**(long **)(this + 0x78) + (long)iVar3 * 8) +
            ((ulong)(uint)param_1 & 0xffff) * 0x20;
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + iVar4;
    *(uint *)(lVar2 + 8) =
         *(uint *)(lVar2 + 8) & 0xffc00000 | (*(uint *)(lVar2 + 8) & 0x3fffff) + iVar4 & 0x3fffff;
    x_Adjust(this,param_1,iVar4,false);
  }
  if (local_50 != local_40) {
    operator_delete(local_50);
  }
  if (local_70 != acStack_60) {
    operator_delete(local_70);
  }
  return 1;
}

