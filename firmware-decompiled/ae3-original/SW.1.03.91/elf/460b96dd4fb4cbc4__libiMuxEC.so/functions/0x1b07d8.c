// 功能：功能未能确认；可见返回表达式 param_1 + 2。
// rea decompile_all
// name: std::__find_if<__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>>,__gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice>const>>
// address: 0x1b07d8
// body: available
// range: 0x1b07d8-0x1b090b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,
   std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,
   std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice> > > >
   std::__find_if<__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,
   std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,
   std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice> > > >,
   __gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice> const>
   >(__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,
   std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,
   std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice> > > >,
   __gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,
   std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,
   std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice> > > >,
   __gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice> const>,
   std::random_access_iterator_tag) */

long * std::
       __find_if<__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>>,__gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice>const>>
                 (long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar2 = (long)param_2 - (long)param_1;
  if (0 < lVar2 >> 6) {
    lVar3 = *param_3;
    if (lVar3 == *param_1) {
      return param_1;
    }
    if (lVar3 == param_1[2]) {
      return param_1 + 2;
    }
    if (lVar3 == param_1[4]) {
      return param_1 + 4;
    }
    plVar1 = param_1 + (lVar2 >> 6) * 8;
    plVar4 = param_1;
    if (lVar3 == param_1[6]) {
      return param_1 + 6;
    }
    while (param_1 = plVar4 + 8, param_1 != plVar1) {
      if (plVar4[8] == lVar3) {
        return param_1;
      }
      if (lVar3 == plVar4[10]) {
        return plVar4 + 10;
      }
      if (lVar3 == plVar4[0xc]) {
        return plVar4 + 0xc;
      }
      if (lVar3 == plVar4[0xe]) {
        return plVar4 + 0xe;
      }
      plVar4 = param_1;
    }
    lVar2 = (long)param_2 - (long)plVar1;
  }
  lVar2 = lVar2 >> 4;
  if (lVar2 == 2) {
    lVar2 = *param_3;
  }
  else {
    if (lVar2 != 3) {
      if (lVar2 != 1) {
        return param_2;
      }
      lVar2 = *param_3;
      goto LAB_001b08a8;
    }
    lVar2 = *param_3;
    if (*param_1 == lVar2) {
      return param_1;
    }
    param_1 = param_1 + 2;
  }
  if (lVar2 == *param_1) {
    return param_1;
  }
  param_1 = param_1 + 2;
LAB_001b08a8:
  if (lVar2 != *param_1) {
    param_1 = param_2;
  }
  return param_1;
}

