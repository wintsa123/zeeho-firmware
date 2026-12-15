// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_00b9b118
// address: 0xb9b118
// body: available
// range: 0xb9b118-0xb9b63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb9b630 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9b118(long param_1,long param_2)

{
  size_t __n;
  uint uVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  code *pcVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long *local_230 [2];
  code *local_220;
  code *local_218;
  undefined8 *local_210;
  uint local_208;
  uint local_204;
  undefined8 local_200 [64];
  
  local_208 = 0;
  local_204 = 0x40;
  if (*(int *)(param_1 + 0x30) == 0) {
    plVar4 = (long *)(*(long *)(param_1 + 0x28) + (ulong)*(uint *)(param_1 + 0x38) * 0x20);
    plVar5 = plVar4;
  }
  else {
    plVar4 = *(long **)(param_1 + 0x28);
    plVar5 = plVar4 + (ulong)*(uint *)(param_1 + 0x38) * 4;
    if (plVar4 == plVar5) {
      plVar4 = plVar5;
    }
    else if ((*plVar4 == -8) || (*plVar4 == -0x10)) {
      plVar2 = plVar4 + 4;
      do {
        plVar4 = plVar2;
        if (plVar5 == plVar4) break;
        plVar2 = plVar4 + 4;
      } while ((*plVar4 == -8) || (*plVar4 == -0x10));
    }
  }
  uVar7 = 0;
  puVar13 = local_200;
  while (local_210 = puVar13, plVar4 != plVar5) {
    local_230[0] = plVar4;
    if (local_204 <= (uint)uVar7) {
      FUN_00ffe354(&local_210,local_200,0,8);
      uVar7 = (ulong)local_208;
    }
    local_210[uVar7] = local_230[0];
    local_208 = local_208 + 1;
    plVar2 = plVar4 + 4;
    do {
      plVar4 = plVar2;
      if (plVar4 == plVar5) {
        plVar4 = plVar5;
        break;
      }
      plVar2 = plVar4 + 4;
    } while ((*plVar4 == -8) || (*plVar4 == -0x10));
    uVar7 = (ulong)local_208;
    puVar13 = local_210;
  }
  puVar14 = puVar13 + uVar7;
  if (puVar13 != puVar14) {
    FUN_00b9ad58(puVar13,puVar14,(0x3f - LZCOUNT((long)(uVar7 * 8) >> 3)) * 2,0);
    if (uVar7 * 8 < 0x88) {
      FUN_00b9ac18(puVar13,puVar14);
    }
    else {
      puVar18 = puVar13 + 0x10;
      FUN_00b9ac18(puVar13,puVar18);
      if (puVar14 != puVar18) {
LAB_00b9b384:
        puVar16 = (undefined8 *)*puVar18;
        puVar13 = puVar18;
        do {
          puVar15 = (undefined8 *)puVar13[-1];
          auVar19 = FUN_00f0c9c8(*puVar16);
          uVar7 = auVar19._8_8_;
          auVar20 = FUN_00f0c9c8(*puVar15);
          uVar10 = auVar20._8_8_;
          __n = uVar10;
          if (uVar7 < uVar10) {
            __n = uVar7;
          }
          if (__n == 0) {
LAB_00b9b36c:
            if (uVar10 <= uVar7) goto LAB_00b9b374;
          }
          else {
            iVar3 = memcmp(auVar19._0_8_,auVar20._0_8_,__n);
            if (iVar3 == 0) goto LAB_00b9b36c;
            if (-1 < iVar3) goto LAB_00b9b374;
          }
          *puVar13 = puVar13[-1];
          puVar13 = puVar13 + -1;
        } while( true );
      }
    }
LAB_00b9b244:
    puVar13 = local_210 + local_208;
    if (local_210 != puVar13) {
      puVar14 = local_210;
      do {
        puVar18 = (undefined8 *)*puVar14;
        auVar19 = FUN_00f0c9c8(*puVar18);
        uVar7 = auVar19._8_8_;
        pcVar11 = *(char **)(param_2 + 0x10);
        pcVar8 = *(char **)(param_2 + 0x18);
        if ((ulong)((long)pcVar11 - (long)pcVar8) < uVar7) {
          lVar6 = FUN_0101f278(param_2,auVar19._0_8_,uVar7);
          pcVar8 = *(char **)(lVar6 + 0x18);
          pcVar11 = *(char **)(lVar6 + 0x10);
LAB_00b9b2ac:
          if (pcVar8 != pcVar11) goto LAB_00b9b2b4;
LAB_00b9b408:
          lVar6 = FUN_0101f278(lVar6," ",1);
          pcVar8 = *(char **)(lVar6 + 0x18);
          if ((ulong)(*(long *)(lVar6 + 0x10) - (long)pcVar8) < 0x15) goto LAB_00b9b428;
LAB_00b9b2d8:
          builtin_strncpy(pcVar8,"Clobbered Registers: ",0x15);
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x15;
          plVar5 = *(long **)(param_1 + 0x40);
          uVar9 = *puVar18;
          pcVar12 = *(code **)(*plVar5 + 0x10);
        }
        else {
          lVar6 = param_2;
          if (uVar7 == 0) goto LAB_00b9b2ac;
          memcpy(pcVar8,auVar19._0_8_,uVar7);
          pcVar8 = (char *)(*(long *)(param_2 + 0x18) + uVar7);
          *(char **)(param_2 + 0x18) = pcVar8;
          if (pcVar8 == *(char **)(param_2 + 0x10)) goto LAB_00b9b408;
LAB_00b9b2b4:
          *pcVar8 = ' ';
          pcVar8 = (char *)(*(long *)(lVar6 + 0x18) + 1);
          *(char **)(lVar6 + 0x18) = pcVar8;
          if (0x14 < (ulong)(*(long *)(lVar6 + 0x10) - (long)pcVar8)) goto LAB_00b9b2d8;
LAB_00b9b428:
          FUN_0101f278(lVar6,"Clobbered Registers: ",0x15);
          plVar5 = *(long **)(param_1 + 0x40);
          uVar9 = *puVar18;
          pcVar12 = *(code **)(*plVar5 + 0x10);
        }
        if (pcVar12 == (code *)&LAB_009a8aa4) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1000,0xb9b328);
          (*pcVar12)();
        }
        plVar5 = (long *)(*pcVar12)(plVar5,uVar9);
        if (*(code **)(*plVar5 + 0x70) == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1000,0xb9b47c);
          (*pcVar12)();
        }
        lVar6 = (**(code **)(*plVar5 + 0x70))();
        uVar1 = *(uint *)(lVar6 + 0x10);
        if (1 < uVar1) {
          uVar17 = 1;
LAB_00b9b4c0:
          do {
            if ((*(uint *)(puVar18[1] + (ulong)(uVar17 >> 5) * 4) >> (ulong)(uVar17 & 0x1f) & 1) ==
                0) {
              FUN_00b36ef8(local_230,uVar17,lVar6,0,0);
              if (local_220 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (*local_218)(local_230,param_2);
              if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
                FUN_0101f278(param_2," ",1);
              }
              else {
                **(char **)(param_2 + 0x18) = ' ';
                *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
              }
              if (local_220 != (code *)0x0) {
                uVar17 = uVar17 + 1;
                (*local_220)(local_230,local_230,3);
                if (uVar17 == uVar1) break;
                goto LAB_00b9b4c0;
              }
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar1);
        }
        if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
          FUN_0101f278(param_2,"\n",1);
        }
        else {
          **(char **)(param_2 + 0x18) = '\n';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        }
        puVar14 = puVar14 + 1;
      } while (puVar13 != puVar14);
    }
  }
  if (local_210 != local_200) {
    free(local_210);
  }
  return;
LAB_00b9b374:
  puVar18 = puVar18 + 1;
  *puVar13 = puVar16;
  if (puVar14 == puVar18) goto LAB_00b9b244;
  goto LAB_00b9b384;
}

