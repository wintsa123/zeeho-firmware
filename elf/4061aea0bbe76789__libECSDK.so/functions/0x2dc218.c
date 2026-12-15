// 功能：功能未能确认；可见对 ABS、__assert_fail 的调用。
// rea decompile_all
// name: nlohmann::detail::to_chars<double>
// address: 0x2dc218
// body: available
// range: 0x2dc218-0x2dc627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2dc524 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc54c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc570 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc594 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc5b8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc5dc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc600 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc624 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* char* nlohmann::detail::to_chars<double>(char*, char*, double) */

char * nlohmann::detail::to_chars<double>(char *param_1,char *param_2,double param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *__src;
  uint uVar5;
  long lVar6;
  int local_8;
  int local_4;
  
  if (1.79769313486232e+308 < ABS(param_3)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("std::isfinite(value)","./src/include/nlohmann/json.hpp",0x2478,
                  "char* nlohmann::detail::to_chars(char*, char*, FloatType) [with FloatType = double]"
                 );
  }
  if ((long)param_3 < 0) {
    param_3 = -param_3;
    *param_1 = '-';
    param_1 = param_1 + 1;
  }
  if (param_3 == 0.0) {
    pcVar4 = param_1 + 3;
    param_1[0] = '0';
    param_1[1] = '.';
    param_1[2] = '0';
  }
  else {
    lVar6 = (long)param_2 - (long)param_1;
    if (lVar6 < 0x11) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("last - first >= std::numeric_limits<FloatType>::max_digits10",
                    "./src/include/nlohmann/json.hpp",0x248a,
                    "char* nlohmann::detail::to_chars(char*, char*, FloatType) [with FloatType = double]"
                   );
    }
    local_8 = 0;
    local_4 = 0;
    dtoa_impl::grisu2<double>(param_1,&local_8,&local_4,param_3);
    iVar1 = local_8;
    if (0x11 < local_8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("len <= std::numeric_limits<FloatType>::max_digits10",
                    "./src/include/nlohmann/json.hpp",0x2494,
                    "char* nlohmann::detail::to_chars(char*, char*, FloatType) [with FloatType = double]"
                   );
    }
    if (lVar6 < 0x16) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("last - first >= 2 + (-kMinExp - 1) + std::numeric_limits<FloatType>::max_digits10"
                    ,"./src/include/nlohmann/json.hpp",0x249c,
                    "char* nlohmann::detail::to_chars(char*, char*, FloatType) [with FloatType = double]"
                   );
    }
    if (lVar6 == 0x16) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("last - first >= std::numeric_limits<FloatType>::max_digits10 + 6",
                    "./src/include/nlohmann/json.hpp",0x249d,
                    "char* nlohmann::detail::to_chars(char*, char*, FloatType) [with FloatType = double]"
                   );
    }
    iVar2 = local_8 + local_4;
    if (local_8 <= iVar2 && iVar2 < 0x10) {
      memset(param_1 + local_8,0x30,(long)local_4);
      param_1[iVar2] = '.';
      param_1[(long)iVar2 + 1] = '0';
      return param_1 + (long)iVar2 + 2;
    }
    uVar5 = iVar2 - 1;
    if (uVar5 < 0xf) {
      if (local_8 <= iVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("k > n","./src/include/nlohmann/json.hpp",0x2440,
                      "char* nlohmann::detail::dtoa_impl::format_buffer(char*, int, int, int, int)")
        ;
      }
      memmove(param_1 + (long)iVar2 + 1,param_1 + iVar2,(long)-local_4);
      param_1[iVar2] = '.';
      return param_1 + (long)iVar1 + 1;
    }
    if (iVar2 + 3U < 4) {
      memmove(param_1 + (2 - iVar2),param_1,(long)local_8);
      param_1[0] = '0';
      param_1[1] = '.';
      memset(param_1 + 2,0x30,(long)-iVar2);
      pcVar4 = param_1 + (iVar1 + (2 - iVar2));
    }
    else {
      __src = param_1 + 1;
      if (local_8 != 1) {
        iVar1 = local_8 + 1;
        memmove(param_1 + 2,__src,(long)(local_8 + -1));
        __src = param_1 + iVar1;
        param_1[1] = '.';
      }
      *__src = 'e';
      if ((int)uVar5 < -999) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("e > -1000","./src/include/nlohmann/json.hpp",0x23f2,
                      "char* nlohmann::detail::dtoa_impl::append_exponent(char*, int)");
      }
      if (999 < (int)uVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("e < 1000","./src/include/nlohmann/json.hpp",0x23f3,
                      "char* nlohmann::detail::dtoa_impl::append_exponent(char*, int)");
      }
      if ((int)uVar5 < 0) {
        uVar5 = 1 - iVar2;
        __src[1] = '-';
      }
      else {
        __src[1] = '+';
      }
      if (uVar5 < 10) {
        __src[2] = '0';
        pcVar4 = __src + 4;
        __src[3] = (char)uVar5 + '0';
      }
      else if (uVar5 < 100) {
        pcVar4 = __src + 4;
        cVar3 = (char)(uVar5 / 10);
        __src[2] = cVar3 + '0';
        __src[3] = (char)uVar5 + ((char)(uVar5 / 10) + cVar3 * '\x04') * -2 + '0';
      }
      else {
        pcVar4 = __src + 5;
        __src[2] = (char)(uVar5 / 100) + '0';
        uVar5 = uVar5 % 100;
        cVar3 = (char)(uVar5 / 10);
        __src[3] = cVar3 + '0';
        __src[4] = (char)uVar5 + ((char)(uVar5 / 10) + cVar3 * '\x04') * -2 + '0';
      }
    }
  }
  return pcVar4;
}

