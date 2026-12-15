// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00ba5a4c
// address: 0xba5a4c
// body: available
// range: 0xba5a4c-0xba60d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xba60d0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ba5d90) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00ba5a4c(long *******param_1,long *param_2)

{
  uint uVar1;
  long *******ppppppplVar2;
  code *pcVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long ******pppppplVar8;
  long ******pppppplVar9;
  undefined8 *puVar10;
  char extraout_w1;
  char cVar11;
  long *******ppppppplVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  long *****ppppplVar16;
  long lVar17;
  long ******pppppplVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long *******ppppppplVar22;
  long *******local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  long *******local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 *******local_60;
  undefined8 *******local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  long *******local_40 [8];
  
  local_80 = (long *******)&local_60;
  local_60 = local_40;
  local_4c = 1;
  local_50 = 8;
  local_48 = 0;
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  local_90 = (undefined8 *)((ulong)local_90 & 0xffffffffffffff00);
  local_a0 = param_1;
  local_58 = local_60;
  local_40[0] = param_1;
  FUN_00ba58bc(&local_78,&local_a0);
  ppppppplVar2 = local_80;
  uVar13 = ((long)local_70 - (long)local_78 >> 3) * -0x5555555555555555;
  if (uVar13 == 0) {
    puVar19 = (undefined8 *)0x0;
    puVar20 = (undefined8 *)0x0;
    if (local_70 == local_78) goto LAB_00ba6054;
LAB_00ba5af4:
    puVar19 = local_78;
    puVar10 = puVar20;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = *puVar19;
        cVar11 = *(char *)(puVar19 + 2);
        *(char *)(puVar10 + 2) = cVar11;
        if (cVar11 != '\0') {
          puVar10[1] = puVar19[1];
        }
      }
      puVar19 = puVar19 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar19 != local_70);
    puVar19 = puVar20 + ((((ulong)((long)puVar19 - (long)(local_78 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                         0x1fffffffffffffff) + 1) * 3;
    puVar21 = (undefined8 *)((long)puVar19 - (long)puVar20);
    uVar13 = ((long)puVar21 >> 3) * -0x5555555555555555;
    puVar4 = local_70;
    puVar10 = local_78;
    if (local_78 != local_70) {
      do {
        puVar10 = puVar10 + 3;
      } while (puVar10 != local_70);
      puVar4 = local_78;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar13) goto LAB_00ba60d0;
    puVar19 = operator_new((long)local_70 - (long)local_78);
    puVar20 = puVar19;
    if (local_70 != local_78) goto LAB_00ba5af4;
LAB_00ba6054:
    uVar13 = 0;
    puVar21 = (undefined8 *)0x0;
    puVar4 = local_70;
    puVar20 = puVar19;
  }
  if (puVar4 != (undefined8 *)0x0) {
    operator_delete(puVar4);
  }
  local_a0 = ppppppplVar2;
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  if (uVar13 == 0) {
    local_98 = (undefined8 *)0x0;
    local_88 = puVar21;
    puVar10 = local_98;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar13) {
LAB_00ba60d0:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar10 = operator_new((ulong)puVar21);
    local_88 = (undefined8 *)((long)puVar10 + (long)puVar21);
  }
  if (puVar20 == puVar19) {
    puVar4 = puVar10;
  }
  else {
    puVar21 = puVar10;
    puVar4 = puVar20;
    do {
      if (puVar21 != (undefined8 *)0x0) {
        *puVar21 = *puVar4;
        cVar11 = *(char *)(puVar4 + 2);
        *(char *)(puVar21 + 2) = cVar11;
        if (cVar11 != '\0') {
          puVar21[1] = puVar4[1];
        }
      }
      puVar4 = puVar4 + 3;
      puVar21 = puVar21 + 3;
    } while (puVar4 != puVar19);
    puVar4 = puVar10 + ((((ulong)((long)puVar19 - (long)(puVar20 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                        0x1fffffffffffffff) + 1) * 3;
  }
  local_98 = puVar10;
  local_90 = puVar4;
  do {
    lVar14 = (long)puVar4 - (long)puVar10;
joined_r0x00ba5c64:
    if ((lVar14 >> 3) * -0x5555555555555555 == 0) {
      if (puVar10 != puVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xba5dc8);
        (*pcVar3)();
      }
      puVar4 = puVar20;
      if (puVar10 != (undefined8 *)0x0) {
        operator_delete(puVar10);
      }
      for (; puVar4 != puVar19; puVar4 = puVar4 + 3) {
      }
      if (puVar20 != (undefined8 *)0x0) {
        operator_delete(puVar20);
      }
      if (local_60 != local_58) {
        free(local_58);
      }
      return;
    }
    plVar5 = (long *)*param_2;
    lVar14 = puVar4[-3];
    if (plVar5 == (long *)param_2[1]) {
      uVar1 = *(uint *)((long)param_2 + 0x14);
      plVar15 = plVar5 + uVar1;
      if (plVar5 == plVar15) {
LAB_00ba6068:
        if (*(uint *)(param_2 + 2) <= uVar1) goto LAB_00ba5c7c;
        *(uint *)((long)param_2 + 0x14) = uVar1 + 1;
        *plVar15 = lVar14;
        lVar14 = *param_2;
        plVar6 = (long *)(lVar14 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
        goto LAB_00ba5c88;
      }
      plVar6 = (long *)0x0;
      lVar17 = *plVar5;
      while (lVar14 != lVar17) {
        if (lVar17 == -2) {
          plVar6 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar15 == plVar5) {
          if (plVar6 == (long *)0x0) goto LAB_00ba6068;
          *plVar6 = lVar14;
          lVar14 = *param_2;
          lVar17 = param_2[1];
          *(int *)(param_2 + 3) = (int)param_2[3] + -1;
          if (lVar17 == lVar14) goto LAB_00ba5fa8;
          goto LAB_00ba5c94;
        }
        lVar17 = *plVar5;
      }
    }
    else {
LAB_00ba5c7c:
      plVar6 = (long *)FUN_00ffdf30(param_2);
      lVar14 = *param_2;
LAB_00ba5c88:
      lVar17 = param_2[1];
      if (lVar17 == lVar14) {
LAB_00ba5fa8:
        plVar15 = (long *)(lVar14 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
        plVar5 = plVar6;
      }
      else {
LAB_00ba5c94:
        plVar15 = (long *)(lVar17 + (ulong)*(uint *)(param_2 + 2) * 8);
        plVar5 = plVar6;
      }
    }
    if (plVar15 != plVar5) {
      lVar14 = *plVar5;
      while ((lVar14 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar15))) {
        lVar14 = *plVar5;
      }
    }
    do {
      puVar10 = local_90;
      if (*(char *)(local_90 + -1) == '\0') {
        lVar14 = *(long *)(local_90[-3] + 8);
        while ((lVar14 != 0 &&
               (lVar17 = FUN_00f0b6b8(lVar14), 9 < (byte)(*(char *)(lVar17 + 0x10) - 0x19U)))) {
          lVar14 = *(long *)(lVar14 + 8);
        }
        *(undefined1 *)(puVar10 + -1) = 1;
        puVar10[-2] = lVar14;
      }
      while (lVar14 = puVar10[-2], lVar14 != 0) {
        lVar17 = *(long *)(lVar14 + 8);
        puVar10[-2] = lVar17;
        if (lVar17 != 0) {
          do {
            lVar7 = FUN_00f0b6b8(lVar17);
            if ((byte)(*(char *)(lVar7 + 0x10) - 0x19U) < 10) break;
            lVar17 = *(long *)(lVar17 + 8);
            puVar10[-2] = lVar17;
          } while (lVar17 != 0);
        }
        lVar14 = FUN_00f0b6b8(lVar14);
        ppppppplVar2 = local_a0;
        ppppppplVar22 = *(long ********)(lVar14 + 0x28);
        pppppplVar8 = *local_a0;
        if (pppppplVar8 == local_a0[1]) {
          uVar1 = *(uint *)((long)local_a0 + 0x14);
          pppppplVar18 = pppppplVar8 + uVar1;
          if (pppppplVar8 == pppppplVar18) {
LAB_00ba5ecc:
            if (*(uint *)(local_a0 + 2) <= uVar1) goto LAB_00ba5d18;
            *(uint *)((long)local_a0 + 0x14) = uVar1 + 1;
            *pppppplVar18 = (long *****)ppppppplVar22;
            cVar11 = '\x01';
            pppppplVar8 = *local_a0;
            pppppplVar9 = pppppplVar8 + (*(int *)((long)local_a0 + 0x14) - 1);
            goto LAB_00ba5d2c;
          }
          pppppplVar9 = (long ******)0x0;
          ppppppplVar12 = (long *******)*pppppplVar8;
          while (ppppppplVar22 != ppppppplVar12) {
            if (ppppppplVar12 == (long *******)0xfffffffffffffffe) {
              pppppplVar9 = pppppplVar8;
            }
            pppppplVar8 = pppppplVar8 + 1;
            if (pppppplVar18 == pppppplVar8) {
              if (pppppplVar9 == (long ******)0x0) goto LAB_00ba5ecc;
              *pppppplVar9 = (long *****)ppppppplVar22;
              cVar11 = '\x01';
              pppppplVar8 = *local_a0;
              pppppplVar18 = local_a0[1];
              *(int *)(local_a0 + 3) = *(int *)(local_a0 + 3) + -1;
              if (pppppplVar18 == pppppplVar8) goto LAB_00ba5e98;
              goto LAB_00ba5d38;
            }
            ppppppplVar12 = (long *******)*pppppplVar8;
          }
          cVar11 = '\0';
        }
        else {
LAB_00ba5d18:
          pppppplVar9 = (long ******)FUN_00ffdf30(local_a0,ppppppplVar22);
          pppppplVar8 = *ppppppplVar2;
          cVar11 = extraout_w1;
LAB_00ba5d2c:
          pppppplVar18 = ppppppplVar2[1];
          if (pppppplVar18 == pppppplVar8) {
LAB_00ba5e98:
            pppppplVar18 = pppppplVar8 + *(uint *)((long)ppppppplVar2 + 0x14);
            pppppplVar8 = pppppplVar9;
          }
          else {
LAB_00ba5d38:
            pppppplVar18 = pppppplVar18 + *(uint *)(ppppppplVar2 + 2);
            pppppplVar8 = pppppplVar9;
          }
        }
        if (pppppplVar18 != pppppplVar8) {
          ppppplVar16 = *pppppplVar8;
          while (((long)ppppplVar16 + 2U < 2 &&
                 (pppppplVar8 = pppppplVar8 + 1, pppppplVar8 != pppppplVar18))) {
            ppppplVar16 = *pppppplVar8;
          }
        }
        if (cVar11 != '\0') {
          local_70 = (undefined8 *)((ulong)local_70 & 0xffffffffffffff00);
          local_80 = ppppppplVar22;
          if (local_90 == local_88) {
            FUN_00ba58bc(&local_98,&local_80);
          }
          else {
            if (local_90 != (undefined8 *)0x0) {
              *local_90 = ppppppplVar22;
              *(undefined1 *)(local_90 + 2) = 0;
            }
            local_90 = local_90 + 3;
          }
          lVar14 = (long)local_90 - (long)local_98;
          puVar10 = local_98;
          puVar4 = local_90;
          goto joined_r0x00ba5c64;
        }
      }
      puVar10 = local_90 + -3;
      local_90 = puVar10;
    } while (local_98 != puVar10);
    puVar4 = local_98;
  } while( true );
}

