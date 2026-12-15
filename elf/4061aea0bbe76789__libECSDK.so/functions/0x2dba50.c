// 功能：功能未能确认；可见对 ABS、__assert_fail 的调用。
// rea decompile_all
// name: nlohmann::detail::dtoa_impl::grisu2<double>
// address: 0x2dba50
// body: available
// range: 0x2dba50-0x2dc213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2dbe44 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dbfcc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dbff0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc014 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc038 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc05c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc080 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc0a4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc0cc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc0f0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dc114 to 0x1e9790 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* void nlohmann::detail::dtoa_impl::grisu2<double>(char*, int&, int&, double) */

void nlohmann::detail::dtoa_impl::grisu2<double>
               (char *param_1,int *param_2,int *param_3,double param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong local_30;
  int local_28;
  ulong local_20;
  int local_18;
  ulong local_10;
  int local_8;
  
  if (1.79769313486232e+308 < ABS(param_4)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("std::isfinite(value)","./src/include/nlohmann/json.hpp",0x23cf,
                  "void nlohmann::detail::dtoa_impl::grisu2(char*, int&, int&, FloatType) [with FloatType = double]"
                 );
  }
  if (0.0 < param_4) {
    compute_boundaries<double>((dtoa_impl *)param_1,param_4);
    if (local_18 != local_8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_plus.e == m_minus.e","./src/include/nlohmann/json.hpp",0x2392,
                    "void nlohmann::detail::dtoa_impl::grisu2(char*, int&, int&, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp)"
                   );
    }
    if (local_18 != local_28) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_plus.e == v.e","./src/include/nlohmann/json.hpp",0x2393,
                    "void nlohmann::detail::dtoa_impl::grisu2(char*, int&, int&, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp)"
                   );
    }
    if (local_18 < -0x5dc) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("e >= -1500","./src/include/nlohmann/json.hpp",0x2229,
                    "nlohmann::detail::dtoa_impl::cached_power nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent(int)"
                   );
    }
    if (0x5dc < local_18) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("e <= 1500","./src/include/nlohmann/json.hpp",0x222a,
                    "nlohmann::detail::dtoa_impl::cached_power nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent(int)"
                   );
    }
    iVar2 = (-0x3d - local_18) * 0x13441;
    iVar11 = iVar2 + 0x3ffff;
    if (-1 < iVar2) {
      iVar11 = iVar2;
    }
    iVar2 = (uint)(0 < -0x3d - local_18) + (iVar11 >> 0x12);
    iVar11 = iVar2 + 0x133;
    iVar2 = iVar2 + 0x13a;
    if (-1 < iVar11) {
      iVar2 = iVar11;
    }
    uVar3 = iVar2 >> 3;
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("index >= 0","./src/include/nlohmann/json.hpp",0x222f,
                    "nlohmann::detail::dtoa_impl::cached_power nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent(int)"
                   );
    }
    if (0x4e < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("index < kCachedPowersSize","./src/include/nlohmann/json.hpp",0x2230,
                    "nlohmann::detail::dtoa_impl::cached_power nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent(int)"
                   );
    }
    uVar5 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
    iVar11 = local_18 +
             *(int *)(get_cached_power_for_binary_exponent(int)::kCachedPowers + uVar5 + 8);
    if (iVar11 < -0x7c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("kAlpha <= cached.e + e + 64","./src/include/nlohmann/json.hpp",0x2234,
                    "nlohmann::detail::dtoa_impl::cached_power nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent(int)"
                   );
    }
    if (-0x60 < iVar11) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("kGamma >= cached.e + e + 64","./src/include/nlohmann/json.hpp",0x2235,
                    "nlohmann::detail::dtoa_impl::cached_power nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent(int)"
                   );
    }
    uVar6 = *(ulong *)(get_cached_power_for_binary_exponent(int)::kCachedPowers + uVar5) &
            0xffffffff;
    uVar9 = *(ulong *)(get_cached_power_for_binary_exponent(int)::kCachedPowers + uVar5) >> 0x20;
    uVar15 = (local_20 >> 0x20) * uVar6;
    uVar14 = (local_20 & 0xffffffff) * uVar9;
    uVar13 = (local_10 >> 0x20) * uVar6;
    uVar10 = (local_10 & 0xffffffff) * uVar9;
    uVar12 = (local_30 & 0xffffffff) * uVar9;
    uVar7 = (local_30 >> 0x20) * uVar6;
    *param_3 = -*(int *)(get_cached_power_for_binary_exponent(int)::kCachedPowers + uVar5 + 0xc);
    uVar5 = (uVar15 >> 0x20) + (uVar14 >> 0x20) + (local_20 >> 0x20) * uVar9 + 1 +
            ((uVar14 & 0xffffffff) + ((local_20 & 0xffffffff) * uVar6 >> 0x20) +
             (uVar15 & 0xffffffff) + 0x80000000 >> 0x20);
    uVar10 = (uVar13 >> 0x20) + (uVar10 >> 0x20) + (local_10 >> 0x20) * uVar9 + -1 +
             ((uVar10 & 0xffffffff) + ((local_10 & 0xffffffff) * uVar6 >> 0x20) +
              (uVar13 & 0xffffffff) + 0x80000000 >> 0x20);
    uVar6 = (local_30 >> 0x20) * uVar9 +
            ((uVar12 & 0xffffffff) + ((local_30 & 0xffffffff) * uVar6 >> 0x20) +
             (uVar7 & 0xffffffff) + 0x80000000 >> 0x20) + (uVar7 >> 0x20) + (uVar12 >> 0x20);
    if ((uVar5 <= uVar10) && (uVar5 = uVar10 - uVar5, uVar6 <= uVar10)) {
      uVar12 = (ulong)(-iVar11 - 0x40);
      uVar6 = uVar10 - uVar6;
      uVar13 = 1L << (uVar12 & 0x3f);
      uVar14 = uVar13 - 1;
      uVar7 = uVar10 >> (uVar12 & 0x3f);
      uVar10 = uVar10 & uVar14;
      uVar9 = uVar7 & 0xffffffff;
      if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("p1 > 0","./src/include/nlohmann/json.hpp",0x22c7,
                      "void nlohmann::detail::dtoa_impl::grisu2_digit_gen(char*, int&, int&, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp)"
                     );
      }
      uVar3 = (uint)uVar7;
      if (uVar3 < 1000000000) {
        if (uVar3 < 100000000) {
          if (uVar3 < 10000000) {
            if (uVar3 < 1000000) {
              if (uVar3 < 100000) {
                if (uVar3 < 10000) {
                  if (uVar3 < 1000) {
                    if (uVar3 < 100) {
                      if (uVar3 < 10) {
                        uVar7 = 1;
                        iVar11 = 1;
                      }
                      else {
                        uVar7 = 10;
                        iVar11 = 2;
                      }
                    }
                    else {
                      uVar7 = 100;
                      iVar11 = 3;
                    }
                  }
                  else {
                    uVar7 = 1000;
                    iVar11 = 4;
                  }
                }
                else {
                  uVar7 = 10000;
                  iVar11 = 5;
                }
              }
              else {
                iVar11 = 6;
                uVar7 = 100000;
              }
            }
            else {
              iVar11 = 7;
              uVar7 = 1000000;
            }
          }
          else {
            iVar11 = 8;
            uVar7 = 10000000;
          }
        }
        else {
          iVar11 = 9;
          uVar7 = 100000000;
        }
      }
      else {
        iVar11 = 10;
        uVar7 = 1000000000;
      }
      do {
        uVar3 = 0;
        uVar8 = (uint)uVar7;
        if (uVar8 != 0) {
          uVar3 = (uint)uVar9 / uVar8;
        }
        uVar9 = (ulong)((uint)uVar9 - uVar3 * uVar8);
        if (9 < uVar3) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("d <= 9","./src/include/nlohmann/json.hpp",0x22eb,
                        "void nlohmann::detail::dtoa_impl::grisu2_digit_gen(char*, int&, int&, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp)"
                       );
        }
        iVar2 = *param_2;
        iVar11 = iVar11 + -1;
        *param_2 = iVar2 + 1;
        uVar15 = (uVar9 << (uVar12 & 0x3f)) + uVar10;
        param_1[iVar2] = (char)uVar3 + '0';
        if (uVar15 <= uVar5) {
          *param_3 = *param_3 + iVar11;
          uVar7 = uVar7 << (uVar12 & 0x3f);
          iVar11 = *param_2;
          if (iVar11 < 1) goto LAB_002dc060;
          if (uVar5 < uVar6) goto LAB_002dc1cc;
          if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("ten_k > 0","./src/include/nlohmann/json.hpp",0x227c,
                          "void nlohmann::detail::dtoa_impl::grisu2_round(char*, int, uint64_t, uint64_t, uint64_t, uint64_t)"
                         );
          }
          if (uVar6 <= uVar15) {
            return;
          }
          if (uVar5 - uVar15 < uVar7) {
            return;
          }
          uVar5 = (uVar5 - uVar15) - uVar7;
          goto LAB_002dbec8;
        }
        uVar7 = uVar7 / 10;
      } while (iVar11 != 0);
      if (uVar10 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("p2 > delta","./src/include/nlohmann/json.hpp",0x2342,
                      "void nlohmann::detail::dtoa_impl::grisu2_digit_gen(char*, int&, int&, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp)"
                     );
      }
      uVar7 = uVar14 & uVar10 * 10;
      uVar10 = uVar10 * 10 >> (uVar12 & 0x3f);
      if (9 < uVar10) {
LAB_002dbfd0:
                    /* WARNING: Subroutine does not return */
        __assert_fail("d <= 9","./src/include/nlohmann/json.hpp",0x2356,
                      "void nlohmann::detail::dtoa_impl::grisu2_digit_gen(char*, int&, int&, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp, nlohmann::detail::dtoa_impl::diyfp)"
                     );
      }
      iVar11 = *param_2;
      *param_2 = iVar11 + 1;
      uVar5 = uVar5 * 10;
      uVar6 = uVar6 * 10;
      param_1[iVar11] = (char)uVar10 + '0';
      iVar11 = 1;
      if (uVar5 < uVar7) {
        do {
          uVar10 = uVar7 * 10;
          uVar7 = uVar14 & uVar10;
          uVar10 = uVar10 >> (uVar12 & 0x3f);
          if (9 < uVar10) goto LAB_002dbfd0;
          iVar2 = *param_2;
          *param_2 = iVar2 + 1;
          uVar5 = uVar5 * 10;
          iVar11 = iVar11 + 1;
          param_1[iVar2] = (char)uVar10 + '0';
          uVar6 = uVar6 * 10;
        } while (uVar5 < uVar7);
      }
      *param_3 = *param_3 - iVar11;
      iVar11 = *param_2;
      if (iVar11 < 1) {
LAB_002dc060:
                    /* WARNING: Subroutine does not return */
        __assert_fail("len >= 1","./src/include/nlohmann/json.hpp",0x2279,
                      "void nlohmann::detail::dtoa_impl::grisu2_round(char*, int, uint64_t, uint64_t, uint64_t, uint64_t)"
                     );
      }
      if (uVar5 < uVar6) {
LAB_002dc1cc:
                    /* WARNING: Subroutine does not return */
        __assert_fail("dist <= delta","./src/include/nlohmann/json.hpp",0x227a,
                      "void nlohmann::detail::dtoa_impl::grisu2_round(char*, int, uint64_t, uint64_t, uint64_t, uint64_t)"
                     );
      }
      if (uVar6 <= uVar7) {
        return;
      }
      if (uVar5 - uVar7 < uVar13) {
        return;
      }
      uVar10 = uVar6 - uVar7;
      while (uVar7 = uVar7 + uVar13, uVar7 < uVar6) {
        if (param_1[(long)iVar11 + -1] == '0') goto LAB_002dbe24;
        uVar10 = uVar10 - uVar13;
        param_1[(long)iVar11 + -1] = param_1[(long)iVar11 + -1] + -1;
        if ((uVar5 - uVar6) + uVar10 < uVar13) {
          return;
        }
      }
      if (uVar10 <= uVar7 - uVar6) {
        return;
      }
      lVar4 = (long)iVar11 + -1;
      cVar1 = param_1[lVar4];
      goto joined_r0x002dbef4;
    }
    FUN_001f1858();
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("value > 0","./src/include/nlohmann/json.hpp",0x23d0,
                "void nlohmann::detail::dtoa_impl::grisu2(char*, int&, int&, FloatType) [with FloatType = double]"
               );
LAB_002dbec8:
  uVar10 = uVar7 + uVar15;
  if (uVar6 <= uVar10) goto code_r0x002dbed4;
  if (param_1[(long)iVar11 + -1] == '0') goto LAB_002dbe24;
  param_1[(long)iVar11 + -1] = param_1[(long)iVar11 + -1] + -1;
  if (uVar5 < uVar7) {
    return;
  }
  uVar5 = uVar5 - uVar7;
  uVar15 = uVar10;
  goto LAB_002dbec8;
code_r0x002dbed4:
  if (uVar6 - uVar15 <= uVar10 - uVar6) {
    return;
  }
  lVar4 = (long)iVar11 + -1;
  cVar1 = param_1[lVar4];
joined_r0x002dbef4:
  if (cVar1 != '0') {
    param_1[lVar4] = cVar1 + -1;
    return;
  }
LAB_002dbe24:
                    /* WARNING: Subroutine does not return */
  __assert_fail("buf[len - 1] != \'0\'","./src/include/nlohmann/json.hpp",0x2295,
                "void nlohmann::detail::dtoa_impl::grisu2_round(char*, int, uint64_t, uint64_t, uint64_t, uint64_t)"
               );
}

