// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_005fd98c
// address: 0x5fd98c
// body: available
// range: 0x5fd98c-0x5fdf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fdc24 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fd98c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar12;
  uint *puVar11;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined8 *puVar20;
  long *plVar21;
  long *plVar22;
  int local_8c;
  undefined8 local_88;
  long *local_80;
  long *local_78;
  long local_70;
  int local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  lVar9 = param_1[4];
  local_60 = local_50;
  local_54 = 4;
  local_58 = 0;
  uVar6 = *(long *)(lVar9 + 0x68) - *(long *)(lVar9 + 0x60) >> 3;
  local_8c = (int)uVar6;
  if (local_8c != 0) {
    FUN_005f5914(&local_60,uVar6 & 0xffffffff);
    lVar9 = param_1[4];
  }
  local_40 = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  FUN_005f8c04(param_1,*(undefined8 *)(lVar9 + 0x148),&local_60,&local_40,&local_8c);
  lVar9 = *(long *)(param_1[4] + 0x60);
  iVar5 = (int)(*(long *)(param_1[4] + 0x68) - lVar9 >> 3);
  if (iVar5 != 0) {
    plVar19 = param_1 + 1;
    lVar16 = 0;
    do {
      lVar7 = param_1[6];
      plVar22 = *(long **)(lVar9 + (ulong)*(uint *)(local_60 + lVar16) * 8);
      local_78 = (long *)CONCAT44(local_78._4_4_,*(undefined4 *)(*param_1 + 0x158));
      if (lVar7 == param_1[7]) {
        FUN_005fd60c(param_1 + 5,plVar19,plVar22,&local_78,param_1[0x10d]);
        lVar9 = param_1[6];
      }
      else {
        lVar9 = 0;
        if (lVar7 != 0) {
          FUN_005f9718(lVar7,plVar19,plVar22);
          lVar9 = param_1[6];
        }
        lVar9 = lVar9 + 0x490;
        param_1[6] = lVar9;
      }
      local_70 = lVar9 + -0x490;
      local_78 = plVar22;
      cVar4 = FUN_005fa300(plVar19,&local_78,&local_80);
      if (cVar4 == '\0') {
        uVar15 = *(uint *)(param_1 + 3);
        iVar14 = (int)param_1[2] + 1;
        if ((uint)(iVar14 * 4) < uVar15 * 3) {
          if ((uVar15 - *(int *)((long)param_1 + 0x14)) - iVar14 <= uVar15 >> 3) goto LAB_005fdeb4;
        }
        else {
          uVar15 = uVar15 * 2;
LAB_005fdeb4:
          FUN_005faec0(plVar19,uVar15);
          FUN_005fa300(plVar19,&local_78,&local_80);
          iVar14 = (int)param_1[2] + 1;
        }
        *(int *)(param_1 + 2) = iVar14;
        if (*local_80 != -8) {
          *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + -1;
        }
        *local_80 = (long)local_78;
        local_80[1] = local_70;
      }
      lVar16 = lVar16 + 4;
      FUN_005fccfc(param_1[6] + -0x490,*param_1,param_1 + 8,param_1[0x10a],param_1[0x10c]);
      if (lVar16 == ((ulong)(iVar5 - 1) + 1) * 4) break;
      lVar9 = *(long *)(param_1[4] + 0x60);
    } while( true );
  }
  plVar22 = (long *)param_1[5];
  plVar17 = (long *)param_1[6];
  plVar19 = plVar22 + 8;
  plVar21 = plVar22;
  if (plVar22 != plVar17) {
    do {
      uVar15 = *(uint *)(param_1 + 9);
      lVar9 = 0;
      uVar6 = 0;
      if (uVar15 != 0) {
        while( true ) {
          if ((1L << (uVar6 & 0x3f) & plVar19[6]) != 0) {
            puVar10 = *(uint **)(param_1[8] + lVar9);
            uVar1 = *(uint *)(param_1[8] + lVar9 + 8);
            puVar11 = puVar10;
            if (puVar10 != puVar10 + uVar1) {
              do {
                puVar12 = puVar11 + 1;
                uVar15 = *puVar11 >> 6;
                *(ulong *)(plVar19[-3] + (ulong)uVar15 * 8) =
                     *(ulong *)(plVar19[-3] + (ulong)uVar15 * 8) | 1L << (*puVar11 & 0x3f);
                puVar11 = puVar12;
              } while (puVar10 + uVar1 != puVar12);
              uVar15 = *(uint *)(param_1 + 9);
            }
          }
          if (uVar15 <= (int)uVar6 + 1U) break;
          uVar6 = uVar6 + 1;
          lVar9 = lVar9 + 0x20;
          if (uVar6 == 0x40) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::test",0x40);
          }
        }
      }
      FUN_005f5b10(plVar19,plVar19 + -3);
      uVar6 = 0;
      if ((int)plVar19[2] + 0x3fU >> 6 != 0) {
        do {
          *(ulong *)(*plVar19 + uVar6 * 8) = ~*(ulong *)(*plVar19 + uVar6 * 8);
          uVar15 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar15;
        } while (uVar15 < (int)plVar19[2] + 0x3fU >> 6);
      }
      FUN_005f5c54(plVar19,0);
      plVar22 = plVar19 + 0x8a;
      plVar19 = plVar19 + 0x92;
    } while (plVar17 != plVar22);
    plVar21 = (long *)param_1[6];
    plVar22 = (long *)param_1[5];
  }
  if (plVar21 != plVar22) {
    do {
      plVar22 = plVar22 + 0xb;
      bVar3 = false;
LAB_005fdcac:
      do {
        FUN_005f5980(&local_78,(int)plVar22[-7]);
        puVar20 = *(undefined8 **)(plVar22[-10] + 0x48);
        for (puVar18 = *(undefined8 **)(plVar22[-10] + 0x40); puVar18 != puVar20;
            puVar18 = puVar18 + 1) {
          local_88 = *puVar18;
          cVar4 = FUN_005fa300(plVar22[-0xb],&local_88,&local_80);
          lVar9 = 0;
          if (cVar4 != '\0') {
            lVar9 = local_80[1];
          }
          FUN_005f5cec(&local_78,lVar9 + 0x58);
        }
        FUN_005f5a98(&local_78,plVar22 + -3);
        FUN_005f5cec(&local_78,plVar22 + -9);
        uVar1 = local_68 + 0x3fU >> 6;
        uVar6 = (ulong)uVar1;
        uVar2 = (int)plVar22[2] + 0x3fU >> 6;
        uVar15 = uVar2;
        if (uVar1 < uVar2) {
          uVar15 = uVar1;
        }
        uVar13 = (ulong)uVar15;
        if (uVar15 == 0) {
          if (uVar1 == 0) {
LAB_005fde58:
            if (uVar1 == uVar2) {
LAB_005fde84:
              free(local_78);
joined_r0x005fddd0:
              plVar19 = plVar22 + 0x87;
              plVar22 = plVar22 + 0x92;
              if (plVar21 == plVar19) break;
              goto LAB_005fdcac;
            }
            lVar9 = *(long *)(*plVar22 + (ulong)uVar1 * 8);
            while (lVar9 == 0) {
              uVar15 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar15;
              if (uVar2 == uVar15) goto LAB_005fde84;
              lVar9 = *(long *)(*plVar22 + uVar6 * 8);
            }
          }
          else {
            lVar9 = 0;
LAB_005fdda0:
            lVar9 = *(long *)((long)local_78 + lVar9);
            while (lVar9 == 0) {
              uVar15 = (int)uVar13 + 1;
              uVar13 = (ulong)uVar15;
              if (uVar1 == uVar15) {
                free(local_78);
                goto joined_r0x005fddd0;
              }
              lVar9 = local_78[uVar13];
            }
          }
        }
        else if (*local_78 == *(long *)*plVar22) {
          uVar8 = 0;
          lVar9 = 0;
          do {
            uVar8 = uVar8 + 1;
            if (uVar8 == uVar15) {
              if (uVar15 == uVar1) goto LAB_005fde58;
              lVar9 = uVar13 << 3;
              goto LAB_005fdda0;
            }
            lVar16 = lVar9 + 8;
            lVar7 = lVar9 + 8;
            lVar9 = lVar16;
          } while (*(long *)((long)local_78 + lVar7) == *(long *)(*plVar22 + lVar16));
        }
        bVar3 = true;
        FUN_005f5b10(plVar22,&local_78);
        free(local_78);
        plVar19 = plVar22 + 0x87;
        plVar22 = plVar22 + 0x92;
      } while (plVar21 != plVar19);
      if (!bVar3) {
        lVar16 = param_1[6];
        for (lVar9 = param_1[5]; lVar9 != lVar16; lVar9 = lVar9 + 0x490) {
          FUN_005fd194(lVar9,*param_1,param_1[0x10c],param_1[0x10a],1);
        }
        break;
      }
      plVar21 = (long *)param_1[6];
      plVar22 = (long *)param_1[5];
    } while (plVar21 != plVar22);
  }
  if (local_40 != local_38) {
    free(local_38);
  }
  if (local_60 != local_50) {
    free(local_60);
  }
  return;
}

