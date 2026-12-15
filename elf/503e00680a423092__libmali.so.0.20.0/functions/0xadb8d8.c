// 功能：功能未能确认；可见对 __throw_bad_alloc 的调用。
// rea decompile_all
// name: std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_assign
// address: 0xadb8d8
// body: available
// range: 0xadb8d8-0xadbe8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xadbca4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xadbe8c to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned int, std::allocator<unsigned int> >::_M_fill_assign(unsigned long, unsigned
   int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_assign
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  ulong uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  puVar2 = *(uint **)this;
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar2 >> 2)) {
    puVar7 = *(uint **)(this + 8);
    uVar3 = (long)puVar7 - (long)puVar2 >> 2;
    if (uVar3 < param_1) {
      uVar6 = *param_2;
      if (puVar2 != puVar7) {
        puVar5 = puVar2 + 1;
        uVar9 = (ulong)((long)puVar7 - (long)puVar5) >> 2;
        uVar4 = -((ulong)puVar2 >> 2 & 3) & 3;
        uVar3 = uVar9 + 1;
        if (uVar3 < uVar4) {
          uVar4 = uVar3;
        }
        if (uVar3 < 7) {
          uVar4 = uVar3;
LAB_00adb948:
          *puVar2 = uVar6;
          if (uVar4 != 1) {
            puVar2[1] = uVar6;
            puVar5 = puVar2 + 2;
            if (uVar4 != 2) {
              puVar2[2] = uVar6;
              puVar5 = puVar2 + 3;
              if (uVar4 != 3) {
                puVar2[3] = uVar6;
                puVar5 = puVar2 + 4;
                if (uVar4 != 4) {
                  puVar2[4] = uVar6;
                  puVar5 = puVar2 + 5;
                  if (uVar4 == 6) {
                    puVar2[5] = uVar6;
                    puVar5 = puVar2 + 6;
                  }
                }
              }
            }
          }
          if (uVar3 != uVar4) {
            uVar9 = uVar9 - uVar4;
            puVar1 = puVar5;
            goto joined_r0x00adbdfc;
          }
        }
        else {
          puVar1 = puVar2;
          if (uVar4 != 0) goto LAB_00adb948;
joined_r0x00adbdfc:
          if (2 < uVar9) {
            uVar10 = ((uVar3 - uVar4) - 4 >> 2) + 1;
            uVar9 = 0;
            puVar2 = puVar2 + uVar4;
            do {
              *(ulong *)(puVar2 + 2) = CONCAT44(uVar6,uVar6);
              *(ulong *)puVar2 = CONCAT44(uVar6,uVar6);
              uVar9 = uVar9 + 1;
              puVar2 = puVar2 + 4;
            } while (uVar9 < uVar10);
            puVar1 = puVar1 + uVar10 * 4;
            if (uVar3 - uVar4 == uVar10 * 4) goto LAB_00adba10;
          }
          *puVar1 = uVar6;
          if ((puVar7 != puVar1 + 1) && (puVar1[1] = uVar6, puVar7 != puVar1 + 2)) {
            puVar1[2] = uVar6;
          }
        }
LAB_00adba10:
        puVar2 = *(uint **)(this + 8);
        uVar6 = *param_2;
        uVar3 = (long)puVar2 - *(long *)this >> 2;
      }
      uVar3 = param_1 - uVar3;
      if (uVar3 == 0) goto LAB_00adbb44;
      uVar4 = -((ulong)puVar2 >> 2 & 3) & 3;
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
      }
      if (uVar3 < 7) {
        uVar4 = uVar3;
LAB_00adba4c:
        puVar7 = puVar2 + 1;
        *puVar2 = uVar6;
        uVar9 = uVar3 - 1;
        if (uVar4 != 1) {
          puVar2[1] = uVar6;
          uVar9 = uVar3 - 2;
          puVar7 = puVar2 + 2;
          if (uVar4 != 2) {
            puVar2[2] = uVar6;
            uVar9 = uVar3 - 3;
            puVar7 = puVar2 + 3;
            if (uVar4 != 3) {
              puVar2[3] = uVar6;
              uVar9 = uVar3 - 4;
              puVar7 = puVar2 + 4;
              if (uVar4 != 4) {
                puVar2[4] = uVar6;
                uVar9 = uVar3 - 5;
                puVar7 = puVar2 + 5;
                if (uVar4 == 6) {
                  puVar2[5] = uVar6;
                  uVar9 = uVar3 - 6;
                  puVar7 = puVar2 + 6;
                }
              }
            }
          }
        }
        if (uVar3 != uVar4) {
          uVar10 = (uVar3 - 1) - uVar4;
          goto joined_r0x00adbe64;
        }
      }
      else {
        if (uVar4 != 0) goto LAB_00adba4c;
        uVar10 = uVar3 - 1;
        uVar9 = uVar3;
        puVar7 = puVar2;
joined_r0x00adbe64:
        if (2 < uVar10) {
          uVar8 = ((uVar3 - uVar4) - 4 >> 2) + 1;
          uVar10 = 0;
          puVar2 = puVar2 + uVar4;
          do {
            *(ulong *)(puVar2 + 2) = CONCAT44(uVar6,uVar6);
            *(ulong *)puVar2 = CONCAT44(uVar6,uVar6);
            uVar10 = uVar10 + 1;
            puVar2 = puVar2 + 4;
          } while (uVar10 < uVar8);
          puVar7 = puVar7 + uVar8 * 4;
          uVar9 = uVar9 + uVar8 * -4;
          if (uVar3 - uVar4 == uVar8 * 4) goto LAB_00adbb30;
        }
        *puVar7 = uVar6;
        if ((uVar9 != 1) && (puVar7[1] = uVar6, uVar9 != 2)) {
          puVar7[2] = uVar6;
        }
      }
LAB_00adbb30:
      puVar2 = *(uint **)(this + 8);
      param_1 = param_1 - ((long)puVar2 - *(long *)this >> 2);
    }
    else {
      uVar6 = *param_2;
      if (param_1 == 0) goto LAB_00adbb44;
      uVar3 = -((ulong)puVar2 >> 2 & 3) & 3;
      if (param_1 < uVar3) {
        uVar3 = param_1;
      }
      if (param_1 < 7) {
        uVar3 = param_1;
LAB_00adbb80:
        puVar7 = puVar2 + 1;
        *puVar2 = uVar6;
        uVar4 = param_1 - 1;
        if (uVar3 != 1) {
          puVar2[1] = uVar6;
          uVar4 = param_1 - 2;
          puVar7 = puVar2 + 2;
          if (uVar3 != 2) {
            puVar2[2] = uVar6;
            uVar4 = param_1 - 3;
            puVar7 = puVar2 + 3;
            if (uVar3 != 3) {
              puVar2[3] = uVar6;
              uVar4 = param_1 - 4;
              puVar7 = puVar2 + 4;
              if (uVar3 != 4) {
                puVar2[4] = uVar6;
                uVar4 = param_1 - 5;
                puVar7 = puVar2 + 5;
                if (uVar3 == 6) {
                  puVar2[5] = uVar6;
                  uVar4 = param_1 - 6;
                  puVar7 = puVar2 + 6;
                }
              }
            }
          }
        }
        if (param_1 == uVar3) goto LAB_00adbb40;
        uVar9 = (param_1 - 1) - uVar3;
      }
      else {
        if (uVar3 != 0) goto LAB_00adbb80;
        uVar9 = param_1 - 1;
        puVar7 = puVar2;
        uVar4 = param_1;
      }
      if (2 < uVar9) {
        uVar10 = ((param_1 - uVar3) - 4 >> 2) + 1;
        uVar9 = 0;
        puVar5 = puVar2 + uVar3;
        do {
          *(ulong *)(puVar5 + 2) = CONCAT44(uVar6,uVar6);
          *(ulong *)puVar5 = CONCAT44(uVar6,uVar6);
          uVar9 = uVar9 + 1;
          puVar5 = puVar5 + 4;
        } while (uVar9 < uVar10);
        puVar7 = puVar7 + uVar10 * 4;
        uVar4 = uVar4 + uVar10 * -4;
        if (param_1 - uVar3 == uVar10 * 4) goto LAB_00adbb40;
      }
      *puVar7 = uVar6;
      if ((uVar4 != 1) && (puVar7[1] = uVar6, uVar4 != 2)) {
        puVar7[2] = uVar6;
        puVar2 = puVar2 + param_1;
        goto LAB_00adbb44;
      }
    }
LAB_00adbb40:
    puVar2 = puVar2 + param_1;
LAB_00adbb44:
    *(uint **)(this + 8) = puVar2;
    return;
  }
  if (param_1 == 0) {
    puVar7 = (uint *)0x0;
    puVar5 = (uint *)0x0;
    goto LAB_00adbc88;
  }
  if (0x3fffffffffffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  puVar5 = operator_new(param_1 * 4);
  uVar3 = -((ulong)puVar5 >> 2 & 3) & 3;
  puVar7 = puVar5 + param_1;
  uVar6 = *param_2;
  if (param_1 < uVar3) {
    uVar3 = param_1;
  }
  if (param_1 < 7) {
    uVar3 = param_1;
LAB_00adbcec:
    uVar4 = param_1 - 1;
    puVar2 = puVar5 + 1;
    *puVar5 = uVar6;
    if (uVar3 != 1) {
      puVar5[1] = uVar6;
      uVar4 = param_1 - 2;
      puVar2 = puVar5 + 2;
      if (uVar3 != 2) {
        puVar5[2] = uVar6;
        uVar4 = param_1 - 3;
        puVar2 = puVar5 + 3;
        if (uVar3 != 3) {
          puVar5[3] = uVar6;
          uVar4 = param_1 - 4;
          puVar2 = puVar5 + 4;
          if (uVar3 != 4) {
            puVar5[4] = uVar6;
            uVar4 = param_1 - 5;
            puVar2 = puVar5 + 5;
            if (uVar3 == 6) {
              puVar5[5] = uVar6;
              uVar4 = param_1 - 6;
              puVar2 = puVar5 + 6;
            }
          }
        }
      }
    }
    if (param_1 != uVar3) goto LAB_00adbd68;
  }
  else {
    if (uVar3 != 0) goto LAB_00adbcec;
    puVar2 = puVar5;
    uVar4 = param_1;
LAB_00adbd68:
    uVar9 = ((param_1 - uVar3) - 4 >> 2) + 1;
    if (2 < (param_1 - 1) - uVar3) {
      uVar10 = 0;
      puVar1 = puVar5 + uVar3;
      do {
        *(ulong *)(puVar1 + 2) = CONCAT44(uVar6,uVar6);
        *(ulong *)puVar1 = CONCAT44(uVar6,uVar6);
        uVar10 = uVar10 + 1;
        puVar1 = puVar1 + 4;
      } while (uVar10 < uVar9);
      puVar2 = puVar2 + uVar9 * 4;
      uVar4 = uVar4 + uVar9 * -4;
      if (param_1 - uVar3 == uVar9 * 4) goto LAB_00adbdd0;
    }
    *puVar2 = uVar6;
    if ((uVar4 != 1) && (puVar2[1] = uVar6, uVar4 != 2)) {
      puVar2[2] = uVar6;
    }
  }
LAB_00adbdd0:
  puVar2 = *(uint **)this;
LAB_00adbc88:
  *(uint **)this = puVar5;
  *(uint **)(this + 8) = puVar7;
  *(uint **)(this + 0x10) = puVar7;
  if (puVar2 == (uint *)0x0) {
    return;
  }
  operator_delete(puVar2);
  return;
}

