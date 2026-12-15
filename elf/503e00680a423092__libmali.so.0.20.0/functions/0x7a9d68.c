// 功能：功能未能确认；可见对 memmove、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_007a9d68
// address: 0x7a9d68
// body: available
// range: 0x7a9d68-0x7aa303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7aa2e4 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a9d68(long *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  void *__dest;
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  size_t sVar11;
  void *__dest_00;
  
  if (param_3 == 0) {
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  if (param_3 <= (ulong)(param_1[2] - (long)puVar8 >> 3)) {
    sVar11 = (long)puVar8 - (long)param_2;
    uVar9 = *param_4;
    uVar3 = (long)sVar11 >> 3;
    if (uVar3 <= param_3) {
      param_3 = param_3 - uVar3;
      if (param_3 == 0) {
        puVar2 = puVar8;
      }
      else {
        uVar5 = (ulong)puVar8 >> 3 & 1;
        if (param_3 < uVar5) {
          uVar5 = param_3;
        }
        if (param_3 < 7) {
          puVar2 = puVar8 + 1;
          *puVar8 = uVar9;
          if (param_3 != 1) {
            puVar8[1] = uVar9;
            puVar2 = puVar8 + 2;
            if (param_3 != 2) {
              puVar8[2] = uVar9;
              puVar2 = puVar8 + 3;
              if (param_3 != 3) {
                puVar8[3] = uVar9;
                puVar2 = puVar8 + 4;
                if (param_3 != 4) {
                  puVar8[4] = uVar9;
                  puVar2 = puVar8 + 5;
                  if (param_3 == 6) {
                    puVar8[5] = uVar9;
                    puVar2 = puVar8 + 6;
                    uVar5 = 6;
                    goto LAB_007a9f44;
                  }
                }
              }
            }
          }
          uVar5 = param_3;
LAB_007a9f44:
          if (param_3 != uVar5) {
            uVar4 = param_3 - uVar5;
            if (param_3 - uVar5 != 1) goto LAB_007aa0e0;
            *puVar2 = uVar9;
          }
        }
        else {
          if (uVar5 != 0) {
            uVar5 = 1;
            puVar2 = puVar8 + 1;
            *puVar8 = uVar9;
            goto LAB_007a9f44;
          }
          uVar5 = 0;
          puVar2 = puVar8;
          uVar4 = param_3;
LAB_007aa0e0:
          uVar1 = (uVar4 - 2 >> 1) + 1;
          uVar7 = 0;
          puVar6 = puVar8 + uVar5;
          do {
            puVar6[1] = uVar9;
            *puVar6 = uVar9;
            uVar7 = uVar7 + 1;
            puVar6 = puVar6 + 2;
          } while (uVar7 < uVar1);
          if (uVar4 != uVar1 * 2) {
            puVar2[uVar1 * 2] = uVar9;
          }
        }
        puVar2 = (undefined8 *)param_1[1];
      }
      puVar2 = puVar2 + param_3;
      param_1[1] = (long)puVar2;
      if (uVar3 != 0) {
        memmove(puVar2,param_2,sVar11);
        puVar2 = (undefined8 *)param_1[1];
      }
      param_1[1] = (long)puVar2 + sVar11;
      if (puVar8 == param_2) {
        return;
      }
      puVar2 = param_2 + 1;
      uVar5 = (ulong)param_2 >> 3 & 1;
      uVar4 = (ulong)((long)puVar8 - (long)puVar2) >> 3;
      uVar3 = uVar4 + 1;
      if (uVar3 < uVar5) {
        uVar5 = uVar3;
      }
      if (uVar3 < 7) {
        uVar5 = uVar3;
LAB_007a9fb4:
        *param_2 = uVar9;
        if (uVar5 != 1) {
          param_2[1] = uVar9;
          puVar2 = param_2 + 2;
          if (uVar5 != 2) {
            param_2[2] = uVar9;
            puVar2 = param_2 + 3;
            if (uVar5 != 3) {
              param_2[3] = uVar9;
              puVar2 = param_2 + 4;
              if (uVar5 != 4) {
                param_2[4] = uVar9;
                puVar2 = param_2 + 5;
                if (uVar5 == 6) {
                  param_2[5] = uVar9;
                  puVar2 = param_2 + 6;
                }
              }
            }
          }
        }
        if (uVar3 == uVar5) {
          return;
        }
      }
      else {
        if (uVar5 != 0) goto LAB_007a9fb4;
        puVar2 = param_2;
      }
      uVar7 = ((uVar3 - uVar5) - 2 >> 1) + 1;
      if (uVar4 != uVar5) {
        uVar4 = 0;
        puVar8 = param_2 + uVar5;
        do {
          puVar8[1] = uVar9;
          *puVar8 = uVar9;
          uVar4 = uVar4 + 1;
          puVar8 = puVar8 + 2;
        } while (uVar4 < uVar7);
        if (uVar3 - uVar5 == uVar7 * 2) {
          return;
        }
        puVar2[uVar7 * 2] = uVar9;
        return;
      }
      goto LAB_007a9eb4;
    }
    puVar6 = puVar8 + -param_3;
    puVar2 = puVar8;
    if ((long)puVar8 - (long)puVar6 >> 3 != 0) {
      memmove(puVar8,puVar6,(long)puVar8 - (long)puVar6);
      puVar2 = (undefined8 *)param_1[1];
    }
    sVar11 = (long)puVar6 - (long)param_2;
    param_1[1] = (long)(puVar2 + param_3);
    if ((long)sVar11 >> 3 != 0) {
      memmove((void *)((long)puVar8 - sVar11),param_2,sVar11);
    }
    if (param_2 == param_2 + param_3) {
      return;
    }
    puVar2 = param_2 + 1;
    uVar4 = (ulong)param_2 >> 3 & 1;
    uVar7 = (ulong)((long)(param_2 + param_3) - (long)puVar2) >> 3;
    uVar3 = uVar7 + 1;
    uVar5 = uVar3;
    if (uVar4 < uVar3) {
      uVar5 = uVar4;
    }
    if (uVar3 < 7) {
      uVar5 = uVar3;
LAB_007a9e14:
      *param_2 = uVar9;
      if (uVar5 != 1) {
        param_2[1] = uVar9;
        puVar2 = param_2 + 2;
        if (uVar5 != 2) {
          param_2[2] = uVar9;
          puVar2 = param_2 + 3;
          if (uVar5 != 3) {
            param_2[3] = uVar9;
            puVar2 = param_2 + 4;
            if (uVar5 != 4) {
              param_2[4] = uVar9;
              puVar2 = param_2 + 5;
              if (uVar5 == 6) {
                param_2[5] = uVar9;
                puVar2 = param_2 + 6;
              }
            }
          }
        }
      }
      if (uVar5 == uVar3) {
        return;
      }
    }
    else {
      if (uVar5 != 0) goto LAB_007a9e14;
      puVar2 = param_2;
    }
    uVar4 = ((uVar3 - uVar5) - 2 >> 1) + 1;
    if (uVar7 != uVar5) {
      uVar7 = 0;
      puVar8 = param_2 + uVar5;
      do {
        puVar8[1] = uVar9;
        *puVar8 = uVar9;
        uVar7 = uVar7 + 1;
        puVar8 = puVar8 + 2;
      } while (uVar7 < uVar4);
      puVar2 = puVar2 + uVar4 * 2;
      if (uVar3 - uVar5 == uVar4 * 2) {
        return;
      }
    }
LAB_007a9eb4:
    *puVar2 = uVar9;
    return;
  }
  lVar10 = *param_1;
  uVar3 = (long)puVar8 - lVar10 >> 3;
  if (0x1fffffffffffffff - uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_fill_insert");
  }
  uVar5 = uVar3;
  if (uVar3 < param_3) {
    uVar5 = param_3;
  }
  uVar5 = uVar5 + uVar3;
  if ((uVar5 < uVar3) || (0x1fffffffffffffff < uVar5)) {
    lVar10 = (long)param_2 - lVar10;
    uVar5 = 0xfffffffffffffff8;
LAB_007aa118:
    __dest_00 = operator_new(uVar5);
  }
  else {
    lVar10 = (long)param_2 - lVar10;
    if (uVar5 != 0) {
      uVar5 = uVar5 * 8;
      goto LAB_007aa118;
    }
    __dest_00 = (void *)0x0;
    uVar5 = 0;
  }
  puVar8 = (undefined8 *)((long)__dest_00 + lVar10);
  uVar9 = *param_4;
  uVar3 = (ulong)puVar8 >> 3 & 1;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  if (param_3 < 7) {
    *(undefined8 *)((long)__dest_00 + lVar10) = uVar9;
    puVar2 = puVar8 + 1;
    uVar3 = param_3;
    if (1 < param_3) {
      puVar8[1] = uVar9;
      puVar2 = puVar8 + 2;
      if (param_3 != 2) {
        puVar8[2] = uVar9;
        puVar2 = puVar8 + 3;
        if (param_3 != 3) {
          puVar8[3] = uVar9;
          puVar2 = puVar8 + 4;
          if (param_3 != 4) {
            puVar8[4] = uVar9;
            puVar2 = puVar8 + 5;
            if (param_3 == 6) {
              puVar8[5] = uVar9;
              puVar2 = puVar8 + 6;
            }
          }
        }
      }
    }
LAB_007aa19c:
    if (param_3 == uVar3) goto LAB_007aa1c4;
    puVar8 = puVar2;
    uVar4 = param_3 - uVar3;
    if (param_3 - uVar3 != 1) goto LAB_007aa238;
  }
  else {
    if (uVar3 != 0) {
      uVar3 = 1;
      puVar2 = puVar8 + 1;
      *puVar8 = uVar9;
      goto LAB_007aa19c;
    }
    uVar3 = 0;
    uVar4 = param_3;
LAB_007aa238:
    uVar1 = (uVar4 - 2 >> 1) + 1;
    uVar7 = 0;
    puVar2 = (undefined8 *)((long)__dest_00 + lVar10 + uVar3 * 8);
    do {
      puVar2[1] = uVar9;
      *puVar2 = uVar9;
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar7 < uVar1);
    puVar2 = puVar8 + uVar1 * 2;
    if (uVar4 == uVar1 * 2) goto LAB_007aa1c4;
  }
  *puVar2 = uVar9;
LAB_007aa1c4:
  sVar11 = (long)param_2 - *param_1;
  if ((long)sVar11 >> 3 != 0) {
    memmove(__dest_00,(void *)*param_1,sVar11);
  }
  __dest = (void *)((long)__dest_00 + sVar11 + param_3 * 8);
  sVar11 = param_1[1] - (long)param_2;
  if ((long)sVar11 >> 3 != 0) {
    memmove(__dest,param_2,sVar11);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)__dest_00;
  param_1[1] = (long)__dest + sVar11;
  param_1[2] = (long)__dest_00 + uVar5;
  return;
}

