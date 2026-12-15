// 功能：功能未能确认；可见对 memmove、__throw_length_error 的调用。
// rea decompile_all
// name: std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
// address: 0x5e4548
// body: available
// range: 0x5e4548-0x5e4b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5e4b8c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned long, unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,undefined4 *param_2,ulong param_3
          ,undefined4 *param_4)

{
  void *__dest;
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  size_t sVar11;
  undefined4 *__src;
  void *__dest_00;
  
  if (param_3 == 0) {
    return;
  }
  puVar10 = *(undefined4 **)(this + 8);
  if (param_3 <= (ulong)(*(long *)(this + 0x10) - (long)puVar10 >> 2)) {
    sVar11 = (long)puVar10 - (long)param_2;
    uVar1 = *param_4;
    uVar5 = (long)sVar11 >> 2;
    if (param_3 < uVar5) {
      __src = puVar10 + -param_3;
      puVar4 = puVar10;
      if ((long)puVar10 - (long)__src >> 2 != 0) {
        memmove(puVar10,__src,(long)puVar10 - (long)__src);
        puVar4 = *(undefined4 **)(this + 8);
      }
      sVar11 = (long)__src - (long)param_2;
      *(undefined4 **)(this + 8) = puVar4 + param_3;
      if ((long)sVar11 >> 2 != 0) {
        memmove((void *)((long)puVar10 - sVar11),param_2,sVar11);
      }
      puVar10 = param_2 + param_3;
      if (param_2 == puVar10) {
        return;
      }
      puVar4 = param_2 + 1;
      uVar7 = (ulong)((long)puVar10 - (long)puVar4) >> 2;
      uVar6 = -((ulong)param_2 >> 2 & 3) & 3;
      uVar5 = uVar7 + 1;
      uVar8 = uVar5;
      if (uVar6 < uVar5) {
        uVar8 = uVar6;
      }
      if (uVar5 < 7) {
        uVar8 = uVar5;
      }
      else if (uVar8 == 0) {
        puVar4 = param_2;
        goto LAB_005e4658;
      }
      *param_2 = uVar1;
      if (uVar8 != 1) {
        param_2[1] = uVar1;
        puVar4 = param_2 + 2;
        if (uVar8 != 2) {
          param_2[2] = uVar1;
          puVar4 = param_2 + 3;
          if (uVar8 != 3) {
            param_2[3] = uVar1;
            puVar4 = param_2 + 4;
            if (uVar8 != 4) {
              param_2[4] = uVar1;
              puVar4 = param_2 + 5;
              if (uVar8 == 6) {
                param_2[5] = uVar1;
                puVar4 = param_2 + 6;
              }
            }
          }
        }
      }
      if (uVar8 == uVar5) {
        return;
      }
LAB_005e4658:
      uVar6 = ((uVar5 - uVar8) - 4 >> 2) + 1;
      if (2 < uVar7 - uVar8) {
        uVar7 = 0;
        puVar2 = (undefined8 *)(param_2 + uVar8);
        do {
          puVar2[1] = CONCAT44(uVar1,uVar1);
          *puVar2 = CONCAT44(uVar1,uVar1);
          uVar7 = uVar7 + 1;
          puVar2 = puVar2 + 2;
        } while (uVar7 < uVar6);
        puVar4 = puVar4 + uVar6 * 4;
        if (uVar5 - uVar8 == uVar6 * 4) {
          return;
        }
      }
      *puVar4 = uVar1;
      if ((puVar10 != puVar4 + 1) && (puVar4[1] = uVar1, puVar10 != puVar4 + 2)) {
        puVar4[2] = uVar1;
      }
      return;
    }
    param_3 = param_3 - uVar5;
    if (param_3 == 0) {
      puVar4 = puVar10;
    }
    else {
      uVar8 = -((ulong)puVar10 >> 2 & 3) & 3;
      if (param_3 < uVar8) {
        uVar8 = param_3;
      }
      if (param_3 < 7) {
        uVar8 = param_3;
LAB_005e4700:
        uVar6 = param_3 - 1;
        puVar4 = puVar10 + 1;
        *puVar10 = uVar1;
        if (uVar8 != 1) {
          puVar10[1] = uVar1;
          uVar6 = param_3 - 2;
          puVar4 = puVar10 + 2;
          if (uVar8 != 2) {
            puVar10[2] = uVar1;
            uVar6 = param_3 - 3;
            puVar4 = puVar10 + 3;
            if (uVar8 != 3) {
              puVar10[3] = uVar1;
              uVar6 = param_3 - 4;
              puVar4 = puVar10 + 4;
              if (uVar8 != 4) {
                puVar10[4] = uVar1;
                uVar6 = param_3 - 5;
                puVar4 = puVar10 + 5;
                if (uVar8 == 6) {
                  puVar10[5] = uVar1;
                  uVar6 = param_3 - 6;
                  puVar4 = puVar10 + 6;
                }
              }
            }
          }
        }
        if (param_3 != uVar8) goto LAB_005e477c;
      }
      else {
        if (uVar8 != 0) goto LAB_005e4700;
        puVar4 = puVar10;
        uVar6 = param_3;
LAB_005e477c:
        uVar7 = ((param_3 - uVar8) - 4 >> 2) + 1;
        if (2 < (param_3 - 1) - uVar8) {
          uVar9 = 0;
          puVar2 = (undefined8 *)(puVar10 + uVar8);
          do {
            puVar2[1] = CONCAT44(uVar1,uVar1);
            *puVar2 = CONCAT44(uVar1,uVar1);
            uVar9 = uVar9 + 1;
            puVar2 = puVar2 + 2;
          } while (uVar9 < uVar7);
          puVar4 = puVar4 + uVar7 * 4;
          uVar6 = uVar6 + uVar7 * -4;
          if (param_3 - uVar8 == uVar7 * 4) goto LAB_005e47e4;
        }
        *puVar4 = uVar1;
        if ((uVar6 != 1) && (puVar4[1] = uVar1, uVar6 != 2)) {
          puVar4[2] = uVar1;
        }
      }
LAB_005e47e4:
      puVar4 = *(undefined4 **)(this + 8);
    }
    puVar4 = puVar4 + param_3;
    *(undefined4 **)(this + 8) = puVar4;
    if (uVar5 != 0) {
      memmove(puVar4,param_2,sVar11);
      puVar4 = *(undefined4 **)(this + 8);
    }
    *(size_t *)(this + 8) = (long)puVar4 + sVar11;
    if (puVar10 == param_2) {
      return;
    }
    puVar4 = param_2 + 1;
    uVar6 = (ulong)((long)puVar10 - (long)puVar4) >> 2;
    uVar8 = -((ulong)param_2 >> 2 & 3) & 3;
    uVar5 = uVar6 + 1;
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    if (uVar5 < 7) {
      uVar8 = uVar5;
    }
    else if (uVar8 == 0) {
      puVar4 = param_2;
      goto LAB_005e4890;
    }
    *param_2 = uVar1;
    if (uVar8 != 1) {
      param_2[1] = uVar1;
      puVar4 = param_2 + 2;
      if (uVar8 != 2) {
        param_2[2] = uVar1;
        puVar4 = param_2 + 3;
        if (uVar8 != 3) {
          param_2[3] = uVar1;
          puVar4 = param_2 + 4;
          if (uVar8 != 4) {
            param_2[4] = uVar1;
            puVar4 = param_2 + 5;
            if (uVar8 == 6) {
              param_2[5] = uVar1;
              puVar4 = param_2 + 6;
            }
          }
        }
      }
    }
    if (uVar5 == uVar8) {
      return;
    }
LAB_005e4890:
    uVar7 = ((uVar5 - uVar8) - 4 >> 2) + 1;
    if (2 < uVar6 - uVar8) {
      uVar6 = 0;
      puVar2 = (undefined8 *)(param_2 + uVar8);
      do {
        puVar2[1] = CONCAT44(uVar1,uVar1);
        *puVar2 = CONCAT44(uVar1,uVar1);
        uVar6 = uVar6 + 1;
        puVar2 = puVar2 + 2;
      } while (uVar6 < uVar7);
      puVar4 = puVar4 + uVar7 * 4;
      if (uVar5 - uVar8 == uVar7 * 4) {
        return;
      }
    }
    *puVar4 = uVar1;
    if (puVar10 == puVar4 + 1) {
      return;
    }
    puVar4[1] = uVar1;
    if (puVar10 == puVar4 + 2) {
      return;
    }
    puVar4[2] = uVar1;
    return;
  }
  lVar3 = *(long *)this;
  uVar5 = (long)puVar10 - lVar3 >> 2;
  if (0x3fffffffffffffff - uVar5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::_M_fill_insert");
  }
  uVar8 = uVar5;
  if (uVar5 < param_3) {
    uVar8 = param_3;
  }
  uVar8 = uVar8 + uVar5;
  if ((uVar8 < uVar5) || (0x3fffffffffffffff < uVar8)) {
    lVar3 = (long)param_2 - lVar3;
    uVar8 = 0xfffffffffffffffc;
LAB_005e4980:
    __dest_00 = operator_new(uVar8);
  }
  else {
    lVar3 = (long)param_2 - lVar3;
    if (uVar8 != 0) {
      uVar8 = uVar8 * 4;
      goto LAB_005e4980;
    }
    __dest_00 = (void *)0x0;
    uVar8 = 0;
  }
  puVar10 = (undefined4 *)((long)__dest_00 + lVar3);
  uVar1 = *param_4;
  uVar5 = -((ulong)puVar10 >> 2 & 3) & 3;
  if (param_3 < uVar5) {
    uVar5 = param_3;
  }
  if (param_3 < 7) {
    uVar5 = param_3;
LAB_005e49b4:
    uVar6 = param_3 - 1;
    *puVar10 = uVar1;
    puVar4 = puVar10 + 1;
    if (uVar5 < 2) {
LAB_005e4af8:
      puVar10 = puVar4;
    }
    else {
      puVar10[1] = uVar1;
      uVar6 = param_3 - 2;
      puVar4 = puVar10 + 2;
      if (uVar5 == 2) goto LAB_005e4af8;
      puVar10[2] = uVar1;
      uVar6 = param_3 - 3;
      puVar4 = puVar10 + 3;
      if (uVar5 == 3) goto LAB_005e4af8;
      puVar10[3] = uVar1;
      uVar6 = param_3 - 4;
      puVar4 = puVar10 + 4;
      if (uVar5 == 4) goto LAB_005e4af8;
      puVar10[4] = uVar1;
      uVar6 = param_3 - 5;
      puVar4 = puVar10 + 5;
      if (uVar5 != 6) goto LAB_005e4af8;
      puVar10[5] = uVar1;
      uVar6 = param_3 - 6;
      puVar10 = puVar10 + 6;
    }
    if (param_3 == uVar5) goto LAB_005e4a9c;
  }
  else {
    if (uVar5 != 0) goto LAB_005e49b4;
    uVar6 = param_3;
  }
  uVar7 = ((param_3 - uVar5) - 4 >> 2) + 1;
  if (2 < (param_3 - 1) - uVar5) {
    uVar9 = 0;
    puVar2 = (undefined8 *)((long)__dest_00 + lVar3 + uVar5 * 4);
    do {
      puVar2[1] = CONCAT44(uVar1,uVar1);
      *puVar2 = CONCAT44(uVar1,uVar1);
      uVar9 = uVar9 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar9 < uVar7);
    puVar10 = puVar10 + uVar7 * 4;
    uVar6 = uVar6 + uVar7 * -4;
    if (param_3 - uVar5 == uVar7 * 4) goto LAB_005e4a9c;
  }
  *puVar10 = uVar1;
  if ((uVar6 != 1) && (puVar10[1] = uVar1, uVar6 != 2)) {
    puVar10[2] = uVar1;
  }
LAB_005e4a9c:
  sVar11 = (long)param_2 - (long)*(void **)this;
  if ((long)sVar11 >> 2 != 0) {
    memmove(__dest_00,*(void **)this,sVar11);
  }
  __dest = (void *)((long)__dest_00 + sVar11 + param_3 * 4);
  sVar11 = *(long *)(this + 8) - (long)param_2;
  if ((long)sVar11 >> 2 != 0) {
    memmove(__dest,param_2,sVar11);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest_00;
  *(size_t *)(this + 8) = (long)__dest + sVar11;
  *(ulong *)(this + 0x10) = (long)__dest_00 + uVar8;
  return;
}

