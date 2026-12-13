// 功能：功能未能确认；可见对 __throw_length_error、memmove 的调用。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::_M_fill_insert
// address: 0x101dd94
// body: available
// range: 0x101dd94-0x101e863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x101e860 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::_M_fill_insert(std::_Bit_iterator, unsigned long, bool)
    */

void std::vector<bool,std::allocator<bool>>::_M_fill_insert
               (long *param_1,ulong *param_2,ulong param_3,ulong param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  void *__dest;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  uint uVar21;
  size_t __n;
  
  param_3 = param_3 & 0xffffffff;
  if (param_4 == 0) {
    return;
  }
  puVar18 = (ulong *)param_1[2];
  uVar17 = (ulong)*(uint *)(param_1 + 3);
  lVar8 = uVar17 + ((long)puVar18 - *param_1) * 8;
  uVar11 = lVar8 - (ulong)*(uint *)(param_1 + 1);
  uVar21 = (uint)param_5;
  if ((ulong)((param_1[4] - *param_1) * 8 - lVar8) < param_4) {
    if (0x7fffffffffffffc0 - uVar11 < param_4) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("vector<bool>::_M_fill_insert");
    }
    uVar17 = uVar11;
    if (uVar11 < param_4) {
      uVar17 = param_4;
    }
    uVar17 = uVar17 + uVar11;
    if ((uVar17 < uVar11) || (0x7fffffffffffffc0 < uVar17)) {
      uVar11 = 0xffffffffffffff8;
    }
    else {
      uVar11 = (uVar17 + 0x3f >> 6) << 3;
    }
    __dest = operator_new(uVar11);
    __n = (long)param_2 - *param_1;
    if ((long)__n >> 3 != 0) {
      memmove(__dest,(void *)*param_1,__n);
    }
    puVar18 = (ulong *)((long)__dest + __n);
    if (param_3 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      uVar12 = 0;
      uVar5 = param_3;
      puVar7 = param_2;
      do {
        while( true ) {
          uVar14 = 1L << (uVar17 & 0x3f);
          iVar3 = (int)uVar12;
          iVar16 = (int)uVar17;
          if ((1L << (uVar12 & 0x3f) & *puVar7) == 0) break;
          *puVar18 = uVar14 | *puVar18;
          if (iVar3 == 0x3f) goto LAB_0101e1f4;
LAB_0101e1b4:
          uVar12 = (ulong)(iVar3 + 1);
          if (iVar16 != 0x3f) goto LAB_0101e1c0;
LAB_0101e208:
          uVar5 = uVar5 - 1;
          puVar18 = puVar18 + 1;
          uVar17 = 0;
          if (uVar5 == 0) goto LAB_0101e21c;
        }
        *puVar18 = *puVar18 & (uVar14 ^ 0xffffffffffffffff);
        if (iVar3 != 0x3f) goto LAB_0101e1b4;
LAB_0101e1f4:
        puVar7 = puVar7 + 1;
        uVar12 = 0;
        if (iVar16 == 0x3f) goto LAB_0101e208;
LAB_0101e1c0:
        uVar17 = (ulong)(iVar16 + 1);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
LAB_0101e21c:
    lVar8 = param_4 + uVar17;
    lVar6 = lVar8 + 0x3f;
    if (-1 < lVar8) {
      lVar6 = lVar8;
    }
    uVar5 = lVar8 % 0x40;
    puVar7 = puVar18 + (lVar6 >> 6);
    if ((long)uVar5 < 0) {
      uVar12 = uVar5 + 0x40;
      puVar15 = puVar7 + -1;
    }
    else {
      puVar15 = puVar7;
      uVar12 = uVar5;
    }
    iVar16 = (int)uVar12;
    if (puVar15 == puVar18) {
      puVar18 = puVar15;
      do {
        if (puVar15 == puVar18) {
          if (uVar21 == 0) {
            do {
              iVar3 = (int)uVar17;
              if (iVar16 == iVar3) goto LAB_0101e67c;
              uVar12 = uVar17 & 0x3f;
              uVar17 = (ulong)(iVar3 + 1);
              *puVar15 = *puVar15 & (1L << uVar12 ^ 0xffffffffffffffffU);
            } while (iVar3 != 0x3f);
          }
          else {
            do {
              iVar3 = (int)uVar17;
              if (iVar16 == iVar3) goto LAB_0101e67c;
              uVar12 = uVar17 & 0x3f;
              uVar17 = (ulong)(iVar3 + 1);
              *puVar15 = *puVar15 | 1L << uVar12;
            } while (iVar3 != 0x3f);
          }
        }
        else {
          uVar12 = *puVar18;
          if (uVar21 == 0) {
            do {
              uVar14 = uVar17 & 0x3f;
              uVar1 = (int)uVar17 + 1;
              uVar17 = (ulong)uVar1;
              uVar12 = uVar12 & (1L << uVar14 ^ 0xffffffffffffffffU);
              *puVar18 = uVar12;
            } while (uVar1 != 0x40);
          }
          else {
            do {
              uVar14 = uVar17 & 0x3f;
              uVar1 = (int)uVar17 + 1;
              uVar17 = (ulong)uVar1;
              uVar12 = uVar12 | 1L << uVar14;
              *puVar18 = uVar12;
            } while (uVar1 != 0x40);
          }
        }
        puVar18 = puVar18 + 1;
        uVar17 = 0;
      } while( true );
    }
    puVar4 = puVar18 + 1;
    if (puVar15 == puVar4) goto LAB_0101e34c;
    puVar10 = puVar18 + 2;
    uVar9 = (ulong)puVar4 >> 3 & 1;
    uVar13 = (ulong)(int)-uVar21;
    uVar19 = (ulong)((long)puVar15 - (long)puVar10) >> 3;
    uVar12 = uVar19 + 1;
    uVar14 = uVar12;
    if (uVar9 < uVar12) {
      uVar14 = uVar9;
    }
    if (uVar12 < 7) {
      uVar14 = uVar12;
LAB_0101e29c:
      puVar18[1] = uVar13;
      if (uVar14 != 1) {
        puVar18[2] = uVar13;
        puVar10 = puVar18 + 3;
        if (uVar14 != 2) {
          puVar18[3] = uVar13;
          puVar10 = puVar18 + 4;
          if (uVar14 != 3) {
            puVar18[4] = uVar13;
            puVar10 = puVar18 + 5;
            if (uVar14 != 4) {
              puVar18[5] = uVar13;
              puVar10 = puVar18 + 6;
              if (uVar14 == 6) {
                puVar18[6] = uVar13;
                puVar10 = puVar18 + 7;
              }
            }
          }
        }
      }
      puVar20 = puVar10;
      if (uVar14 == uVar12) goto LAB_0101e34c;
    }
    else {
      puVar20 = puVar4;
      if (uVar14 != 0) goto LAB_0101e29c;
    }
    uVar9 = ((uVar12 - uVar14) - 2 >> 1) + 1;
    if (uVar14 != uVar19) {
      uVar19 = 0;
      puVar10 = puVar18 + uVar14 + 1;
      do {
        puVar10[1] = uVar13;
        *puVar10 = uVar13;
        uVar19 = uVar19 + 1;
        puVar10 = puVar10 + 2;
      } while (uVar19 < uVar9);
      puVar20 = puVar20 + uVar9 * 2;
      if (uVar9 * 2 == uVar12 - uVar14) goto LAB_0101e34c;
    }
    *puVar20 = uVar13;
LAB_0101e34c:
    do {
      if (puVar4 == puVar18) {
        if (uVar21 == 0) {
          do {
            iVar3 = (int)uVar17;
            if (iVar3 == 0) goto LAB_0101e5d8;
            uVar12 = uVar17 & 0x3f;
            uVar17 = (ulong)(iVar3 + 1);
            *puVar4 = *puVar4 & (1L << uVar12 ^ 0xffffffffffffffffU);
          } while (iVar3 != 0x3f);
        }
        else {
          do {
            iVar3 = (int)uVar17;
            if (iVar3 == 0) goto LAB_0101e5d8;
            uVar12 = uVar17 & 0x3f;
            uVar17 = (ulong)(iVar3 + 1);
            *puVar4 = *puVar4 | 1L << uVar12;
          } while (iVar3 != 0x3f);
        }
      }
      else {
        uVar12 = *puVar18;
        if (uVar21 == 0) {
          do {
            uVar14 = uVar17 & 0x3f;
            uVar1 = (int)uVar17 + 1;
            uVar17 = (ulong)uVar1;
            uVar12 = uVar12 & (1L << uVar14 ^ 0xffffffffffffffffU);
            *puVar18 = uVar12;
          } while (uVar1 != 0x40);
        }
        else {
          do {
            uVar1 = (int)uVar17 + 1;
            uVar12 = uVar12 | 1L << (uVar17 & 0x3f);
            *puVar18 = uVar12;
            if (uVar1 == 0x40) break;
            uVar2 = (int)uVar17 + 2;
            uVar17 = (ulong)uVar2;
            uVar12 = uVar12 | 1L << ((ulong)uVar1 & 0x3f);
            *puVar18 = uVar12;
          } while (uVar2 != 0x40);
        }
      }
      puVar18 = puVar18 + 1;
      uVar17 = 0;
    } while( true );
  }
  lVar8 = param_4 + uVar17;
  lVar6 = lVar8 + 0x3f;
  if (-1 < lVar8) {
    lVar6 = lVar8;
  }
  uVar11 = lVar8 % 0x40;
  puVar7 = puVar18 + (lVar6 >> 6);
  if ((long)uVar11 < 0) {
    uVar11 = uVar11 + 0x40;
    puVar7 = puVar7 + -1;
  }
  lVar8 = (uVar17 + ((long)puVar18 - (long)param_2) * 8) - param_3;
  if (0 < lVar8) {
    do {
      iVar16 = (int)uVar17;
      if ((int)uVar11 == 0) {
        puVar7 = puVar7 + -1;
        uVar5 = 0x8000000000000000;
        uVar11 = 0x3f;
        if (iVar16 == 0) goto LAB_0101e0f0;
LAB_0101de5c:
        uVar17 = (ulong)(iVar16 - 1);
        uVar12 = *puVar7;
        if ((1L << (uVar17 & 0x3f) & *puVar18) == 0) goto LAB_0101de74;
LAB_0101e10c:
        uVar12 = uVar5 | uVar12;
      }
      else {
        uVar11 = (ulong)((int)uVar11 - 1);
        uVar5 = 1L << (uVar11 & 0x3f);
        if (iVar16 != 0) goto LAB_0101de5c;
LAB_0101e0f0:
        puVar18 = puVar18 + -1;
        uVar17 = 0x3f;
        uVar12 = *puVar7;
        if ((*puVar18 & 0x8000000000000000) != 0) goto LAB_0101e10c;
LAB_0101de74:
        uVar12 = uVar12 & (uVar5 ^ 0xffffffffffffffff);
      }
      *puVar7 = uVar12;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  lVar8 = param_4 + param_3;
  lVar6 = lVar8 + 0x3f;
  if (-1 < lVar8) {
    lVar6 = lVar8;
  }
  lVar8 = lVar8 % 0x40;
  puVar18 = param_2 + (lVar6 >> 6);
  if (lVar8 < 0) {
    lVar8 = lVar8 + 0x40;
    puVar18 = puVar18 + -1;
  }
  iVar16 = (int)lVar8;
  puVar7 = puVar18;
  if (puVar18 == param_2) {
    do {
      if (puVar18 == puVar7) {
        if (uVar21 == 0) {
          do {
            iVar3 = (int)param_3;
            if (iVar3 == iVar16) goto LAB_0101e04c;
            uVar11 = param_3 & 0x3f;
            param_3 = (ulong)(iVar3 + 1);
            *puVar18 = *puVar18 & (1L << uVar11 ^ 0xffffffffffffffffU);
          } while (iVar3 != 0x3f);
        }
        else {
          do {
            iVar3 = (int)param_3;
            if (iVar3 == iVar16) goto LAB_0101e04c;
            uVar11 = param_3 & 0x3f;
            param_3 = (ulong)(iVar3 + 1);
            *puVar18 = *puVar18 | 1L << uVar11;
          } while (iVar3 != 0x3f);
        }
      }
      else {
        uVar11 = *puVar7;
        if (uVar21 == 0) {
          do {
            uVar17 = param_3 & 0x3f;
            uVar1 = (int)param_3 + 1;
            param_3 = (ulong)uVar1;
            uVar11 = uVar11 & (1L << uVar17 ^ 0xffffffffffffffffU);
            *puVar7 = uVar11;
          } while (uVar1 != 0x40);
        }
        else {
          do {
            uVar1 = (int)param_3 + 1;
            uVar11 = uVar11 | 1L << (param_3 & 0x3f);
            *puVar7 = uVar11;
            if (uVar1 == 0x40) break;
            uVar2 = (int)param_3 + 2;
            param_3 = (ulong)uVar2;
            uVar11 = uVar11 | 1L << ((ulong)uVar1 & 0x3f);
            *puVar7 = uVar11;
          } while (uVar2 != 0x40);
        }
      }
      puVar7 = puVar7 + 1;
      param_3 = 0;
    } while( true );
  }
  puVar7 = param_2 + 1;
  if (puVar18 == puVar7) goto LAB_0101dfac;
  puVar15 = param_2 + 2;
  uVar5 = (ulong)puVar7 >> 3 & 1;
  uVar12 = (ulong)(int)-uVar21;
  uVar14 = (ulong)((long)puVar18 - (long)puVar15) >> 3;
  uVar11 = uVar14 + 1;
  uVar17 = uVar11;
  if (uVar5 < uVar11) {
    uVar17 = uVar5;
  }
  if (uVar11 < 7) {
    uVar17 = uVar11;
LAB_0101df00:
    param_2[1] = uVar12;
    if (uVar17 != 1) {
      param_2[2] = uVar12;
      puVar15 = param_2 + 3;
      if (uVar17 != 2) {
        param_2[3] = uVar12;
        puVar15 = param_2 + 4;
        if (uVar17 != 3) {
          param_2[4] = uVar12;
          puVar15 = param_2 + 5;
          if (uVar17 != 4) {
            param_2[5] = uVar12;
            puVar15 = param_2 + 6;
            if (uVar17 == 6) {
              param_2[6] = uVar12;
              puVar15 = param_2 + 7;
            }
          }
        }
      }
    }
    if (uVar11 == uVar17) goto LAB_0101dfac;
    if (uVar14 != uVar17) goto LAB_0101df7c;
  }
  else {
    if (uVar17 != 0) goto LAB_0101df00;
    puVar15 = puVar7;
    if (uVar14 != 0) {
LAB_0101df7c:
      uVar14 = ((uVar11 - uVar17) - 2 >> 1) + 1;
      uVar5 = 0;
      puVar4 = param_2 + uVar17 + 1;
      do {
        puVar4[1] = uVar12;
        *puVar4 = uVar12;
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 2;
      } while (uVar5 < uVar14);
      puVar15 = puVar15 + uVar14 * 2;
      if (uVar11 - uVar17 == uVar14 * 2) goto LAB_0101dfac;
    }
  }
  *puVar15 = uVar12;
LAB_0101dfac:
  if (param_2 == puVar7) goto LAB_0101dfec;
  do {
    uVar11 = *param_2;
    if (param_5 == 0) {
      do {
        uVar17 = param_3 & 0x3f;
        uVar21 = (int)param_3 + 1;
        param_3 = (ulong)uVar21;
        uVar11 = uVar11 & (1L << uVar17 ^ 0xffffffffffffffffU);
        *param_2 = uVar11;
      } while (uVar21 != 0x40);
    }
    else {
      do {
        uVar21 = (int)param_3 + 1;
        uVar11 = uVar11 | 1L << (param_3 & 0x3f);
        *param_2 = uVar11;
        if (uVar21 == 0x40) break;
        uVar1 = (int)param_3 + 2;
        param_3 = (ulong)uVar1;
        uVar11 = uVar11 | 1L << ((ulong)uVar21 & 0x3f);
        *param_2 = uVar11;
      } while (uVar1 != 0x40);
    }
    while( true ) {
      param_2 = param_2 + 1;
      param_3 = 0;
      if (param_2 != puVar7) break;
LAB_0101dfec:
      if (param_5 == 0) {
        while( true ) {
          iVar3 = (int)param_3;
          if (iVar3 == 0) goto LAB_0101e474;
          *puVar7 = *puVar7 & (1L << (param_3 & 0x3f) ^ 0xffffffffffffffffU);
          if (iVar3 == 0x3f) break;
          param_3 = (ulong)(iVar3 + 1);
        }
      }
      else {
        while( true ) {
          iVar3 = (int)param_3;
          if (iVar3 == 0) goto LAB_0101e474;
          *puVar7 = *puVar7 | 1L << (param_3 & 0x3f);
          if (iVar3 == 0x3f) break;
          param_3 = (ulong)(iVar3 + 1);
        }
      }
    }
  } while( true );
LAB_0101e5d8:
  puVar18 = puVar15;
  do {
    if (puVar15 == puVar18) {
      uVar17 = 0;
      if (uVar21 == 0) {
        do {
          if ((int)uVar17 == iVar16) goto LAB_0101e67c;
          uVar12 = uVar17 & 0x3f;
          uVar1 = (int)uVar17 + 1;
          uVar17 = (ulong)uVar1;
          *puVar15 = *puVar15 & (1L << uVar12 ^ 0xffffffffffffffffU);
        } while (uVar1 != 0x40);
      }
      else {
        do {
          if ((int)uVar17 == iVar16) goto LAB_0101e67c;
          uVar12 = uVar17 & 0x3f;
          uVar1 = (int)uVar17 + 1;
          uVar17 = (ulong)uVar1;
          *puVar15 = *puVar15 | 1L << uVar12;
        } while (uVar1 != 0x40);
      }
    }
    else {
      uVar12 = *puVar18;
      uVar17 = 0;
      if (uVar21 == 0) {
        do {
          uVar14 = uVar17 & 0x3f;
          uVar1 = (int)uVar17 + 1;
          uVar17 = (ulong)uVar1;
          uVar12 = uVar12 & (1L << uVar14 ^ 0xffffffffffffffffU);
          *puVar18 = uVar12;
        } while (uVar1 != 0x40);
      }
      else {
        do {
          uVar1 = (int)uVar17 + 1;
          uVar12 = uVar12 | 1L << (uVar17 & 0x3f);
          *puVar18 = uVar12;
          if (uVar1 == 0x40) break;
          uVar2 = (int)uVar17 + 2;
          uVar17 = (ulong)uVar2;
          uVar12 = uVar12 | 1L << ((ulong)uVar1 & 0x3f);
          *puVar18 = uVar12;
        } while (uVar2 != 0x40);
      }
    }
    puVar18 = puVar18 + 1;
  } while( true );
LAB_0101e474:
  puVar7 = puVar18;
  do {
    if (puVar18 == puVar7) {
      uVar11 = 0;
      if (param_5 == 0) {
        do {
          if ((int)uVar11 == iVar16) goto LAB_0101e04c;
          uVar17 = uVar11 & 0x3f;
          uVar21 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar21;
          *puVar18 = *puVar18 & (1L << uVar17 ^ 0xffffffffffffffffU);
        } while (uVar21 != 0x40);
      }
      else {
        do {
          if ((int)uVar11 == iVar16) {
LAB_0101e04c:
            lVar8 = param_4 + *(uint *)(param_1 + 3);
            lVar6 = lVar8 + 0x3f;
            if (-1 < lVar8) {
              lVar6 = lVar8;
            }
            lVar8 = lVar8 % 0x40;
            lVar6 = param_1[2] + (lVar6 >> 6) * 8;
            if (lVar8 < 0) {
              lVar6 = lVar6 + -8;
              lVar8 = lVar8 + 0x40;
            }
            param_1[2] = lVar6;
            *(int *)(param_1 + 3) = (int)lVar8;
            return;
          }
          uVar17 = uVar11 & 0x3f;
          uVar21 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar21;
          *puVar18 = *puVar18 | 1L << uVar17;
        } while (uVar21 != 0x40);
      }
    }
    else {
      uVar17 = *puVar7;
      uVar11 = 0;
      if (param_5 == 0) {
        do {
          uVar5 = uVar11 & 0x3f;
          uVar21 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar21;
          uVar17 = uVar17 & (1L << uVar5 ^ 0xffffffffffffffffU);
          *puVar7 = uVar17;
        } while (uVar21 != 0x40);
      }
      else {
        do {
          uVar21 = (int)uVar11 + 1;
          uVar17 = uVar17 | 1L << (uVar11 & 0x3f);
          *puVar7 = uVar17;
          if (uVar21 == 0x40) break;
          uVar1 = (int)uVar11 + 2;
          uVar11 = (ulong)uVar1;
          uVar17 = uVar17 | 1L << ((ulong)uVar21 & 0x3f);
          *puVar7 = uVar17;
        } while (uVar1 != 0x40);
      }
    }
    puVar7 = puVar7 + 1;
  } while( true );
LAB_0101e67c:
  if ((long)uVar5 < 0) {
    uVar5 = uVar5 + 0x40;
    puVar7 = puVar7 + -1;
  }
  uVar21 = (uint)uVar5;
  lVar8 = ((ulong)*(uint *)(param_1 + 3) + (param_1[2] - (long)param_2) * 8) - param_3;
  if (0 < lVar8) {
    do {
      uVar17 = 1L << (uVar5 & 0x3f);
      iVar3 = (int)param_3;
      iVar16 = (int)uVar5;
      if ((1L << (param_3 & 0x3f) & *param_2) == 0) {
        *puVar7 = *puVar7 & (uVar17 ^ 0xffffffffffffffff);
        if (iVar3 != 0x3f) goto LAB_0101e6c4;
LAB_0101e708:
        param_2 = param_2 + 1;
        param_3 = 0;
        if (iVar16 == 0x3f) goto LAB_0101e71c;
LAB_0101e6d4:
        uVar21 = iVar16 + 1;
        uVar5 = (ulong)uVar21;
      }
      else {
        *puVar7 = uVar17 | *puVar7;
        if (iVar3 == 0x3f) goto LAB_0101e708;
LAB_0101e6c4:
        param_3 = (ulong)(iVar3 + 1);
        if (iVar16 != 0x3f) goto LAB_0101e6d4;
LAB_0101e71c:
        puVar7 = puVar7 + 1;
        uVar5 = 0;
        uVar21 = 0;
      }
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  param_1[2] = (long)puVar7;
  *(uint *)(param_1 + 3) = uVar21;
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)__dest;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[4] = (long)__dest + uVar11;
  return;
}

