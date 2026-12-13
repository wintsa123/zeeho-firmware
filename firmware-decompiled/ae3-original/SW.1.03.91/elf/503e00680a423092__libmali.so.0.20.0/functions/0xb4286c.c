// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00b4286c
// address: 0xb4286c
// body: available
// range: 0xb4286c-0xb430bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb430bc to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b42b30) */
/* WARNING: Type propagation algorithm not settling */

bool FUN_00b4286c(long param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 **ppuVar9;
  undefined8 **ppuVar10;
  long *plVar11;
  undefined8 uVar12;
  char extraout_w1;
  char cVar13;
  int iVar14;
  void *pvVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 **ppuVar21;
  undefined8 **ppuVar22;
  undefined8 **ppuVar23;
  long *plVar24;
  undefined8 ***pppuVar25;
  undefined8 *puVar26;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  undefined8 ***local_a0;
  void *local_98;
  void *local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined1 local_68;
  undefined8 **local_60;
  undefined8 **local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined8 *local_40;
  long local_38 [7];
  
  lVar17 = *(long *)(param_1 + 0x50);
  local_60 = &local_40;
  local_58 = &local_40;
  local_50 = 8;
  local_48 = 0;
  if (lVar17 == 0) {
    local_40 = (undefined8 *)0x0;
  }
  else {
    local_4c = 1;
    local_40 = (undefined8 *)(lVar17 + -0x18);
    if (lVar17 - 0x16U < 2) {
      plVar24 = local_38;
      do {
        if (plVar24 == local_38) break;
        lVar17 = *plVar24;
        plVar24 = plVar24 + 1;
      } while (lVar17 + 2U < 2);
    }
  }
  local_4c = 1;
  local_88 = 0;
  local_90 = (void *)0x0;
  local_98 = (void *)0x0;
  local_68 = 0;
  local_a0 = &local_60;
  local_80 = local_40;
  FUN_00b42708(&local_98,&local_80);
  pppuVar25 = local_a0;
  uVar18 = (long)local_90 - (long)local_98 >> 5;
  if (uVar18 == 0) {
    puVar26 = (undefined8 *)0x0;
    if (local_90 == local_98) goto LAB_00b42ce0;
LAB_00b42920:
    puVar20 = (undefined8 *)((long)local_98 + 8);
    uVar18 = (ulong)((long)local_90 - ((long)local_98 + 0x20)) >> 5;
    puVar8 = puVar26;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = puVar20[-1];
        cVar13 = *(char *)(puVar20 + 2);
        *(char *)(puVar8 + 3) = cVar13;
        if (cVar13 != '\0') {
          uVar12 = puVar20[1];
          puVar8[1] = *puVar20;
          puVar8[2] = uVar12;
        }
      }
      puVar20 = puVar20 + 4;
      puVar8 = puVar8 + 4;
    } while (puVar20 != (undefined8 *)((long)local_98 + uVar18 * 0x20 + 0x28));
    puVar20 = puVar26 + (uVar18 + 1) * 4;
    plVar24 = (long *)((long)puVar20 - (long)puVar26);
    uVar18 = (long)plVar24 >> 5;
    pvVar6 = local_90;
    pvVar15 = local_98;
    if (local_90 != local_98) {
      do {
        pvVar15 = (void *)((long)pvVar15 + 0x20);
      } while (pvVar15 != local_90);
      pvVar6 = local_98;
    }
  }
  else {
    if (0x7ffffffffffffff < uVar18) goto LAB_00b430bc;
    puVar26 = operator_new((long)local_90 - (long)local_98);
    if (local_90 != local_98) goto LAB_00b42920;
LAB_00b42ce0:
    plVar24 = (long *)0x0;
    uVar18 = 0;
    pvVar6 = local_90;
    puVar20 = puVar26;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  if (uVar18 == 0) {
    local_b8 = (long *)0x0;
    local_a8 = plVar24;
    plVar11 = local_b8;
  }
  else {
    if (0x7ffffffffffffff < uVar18) {
LAB_00b430bc:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar11 = operator_new((ulong)plVar24);
    local_a8 = (long *)((long)plVar11 + (long)plVar24);
  }
  if (puVar26 == puVar20) {
    local_b0 = plVar11;
  }
  else {
    plVar24 = puVar26 + 1;
    uVar18 = (ulong)((long)puVar20 - (long)(puVar26 + 4)) >> 5;
    plVar16 = plVar11;
    do {
      if (plVar16 != (long *)0x0) {
        *plVar16 = plVar24[-1];
        lVar17 = plVar24[2];
        *(char *)(plVar16 + 3) = (char)lVar17;
        if ((char)lVar17 != '\0') {
          lVar17 = plVar24[1];
          plVar16[1] = *plVar24;
          plVar16[2] = lVar17;
        }
      }
      plVar24 = plVar24 + 4;
      plVar16 = plVar16 + 4;
    } while (plVar24 != puVar26 + uVar18 * 4 + 5);
    local_b0 = plVar11 + (uVar18 + 1) * 4;
  }
  local_b8 = plVar11;
LAB_00b42a4c:
  lVar17 = (long)local_b0 - (long)plVar11;
joined_r0x00b42a54:
  if (lVar17 >> 5 != 0) {
LAB_00b42a58:
    plVar24 = local_b0;
    lVar17 = local_b0[-4];
    if ((char)local_b0[-1] == '\0') {
      lVar7 = FUN_00e7d0bc(lVar17);
      *(undefined1 *)(plVar24 + -1) = 1;
      plVar24[-3] = lVar7;
      *(undefined4 *)(plVar24 + -2) = 0;
    }
    do {
      lVar7 = FUN_00e7d0bc(lVar17);
      if (lVar7 == 0) {
        iVar14 = (int)plVar24[-2];
        if (iVar14 == 0) goto LAB_00b42c1c;
      }
      else {
        iVar5 = FUN_00ecef9c();
        iVar14 = (int)plVar24[-2];
        if (iVar14 == iVar5) goto LAB_00b42c1c;
      }
      *(int *)(plVar24 + -2) = iVar14 + 1;
      puVar8 = (undefined8 *)FUN_00ecf01c(plVar24[-3]);
      ppuVar9 = *pppuVar25;
      if (ppuVar9 == pppuVar25[1]) {
        uVar2 = *(uint *)((long)pppuVar25 + 0x14);
        ppuVar21 = ppuVar9 + uVar2;
        if (ppuVar9 == ppuVar21) {
LAB_00b42c6c:
          if (*(uint *)(pppuVar25 + 2) <= uVar2) goto LAB_00b42abc;
          *(uint *)((long)pppuVar25 + 0x14) = uVar2 + 1;
          *ppuVar21 = puVar8;
          cVar13 = '\x01';
          ppuVar9 = *pppuVar25;
          ppuVar10 = ppuVar9 + (*(int *)((long)pppuVar25 + 0x14) - 1);
          goto LAB_00b42ad0;
        }
        ppuVar10 = (undefined8 **)0x0;
        puVar19 = *ppuVar9;
        while (puVar8 != puVar19) {
          if (puVar19 == (undefined8 *)0xfffffffffffffffe) {
            ppuVar10 = ppuVar9;
          }
          ppuVar9 = ppuVar9 + 1;
          if (ppuVar21 == ppuVar9) {
            if (ppuVar10 == (undefined8 **)0x0) goto LAB_00b42c6c;
            *ppuVar10 = puVar8;
            cVar13 = '\x01';
            ppuVar9 = *pppuVar25;
            ppuVar21 = pppuVar25[1];
            *(int *)(pppuVar25 + 3) = *(int *)(pppuVar25 + 3) + -1;
            if (ppuVar9 == ppuVar21) goto LAB_00b42c00;
            goto LAB_00b42adc;
          }
          puVar19 = *ppuVar9;
        }
        cVar13 = '\0';
      }
      else {
LAB_00b42abc:
        ppuVar10 = (undefined8 **)FUN_00ffdf30(pppuVar25,puVar8);
        ppuVar9 = *pppuVar25;
        cVar13 = extraout_w1;
LAB_00b42ad0:
        ppuVar21 = pppuVar25[1];
        if (ppuVar9 == ppuVar21) {
LAB_00b42c00:
          ppuVar21 = ppuVar9 + *(uint *)((long)pppuVar25 + 0x14);
          ppuVar9 = ppuVar10;
        }
        else {
LAB_00b42adc:
          ppuVar21 = ppuVar21 + *(uint *)(pppuVar25 + 2);
          ppuVar9 = ppuVar10;
        }
      }
      if (ppuVar21 != ppuVar9) {
        puVar19 = *ppuVar9;
        while (((long)puVar19 + 2U < 2 && (ppuVar9 = ppuVar9 + 1, ppuVar9 != ppuVar21))) {
          puVar19 = *ppuVar9;
        }
      }
      if (cVar13 != '\0') {
        local_68 = 0;
        local_80 = puVar8;
        if (local_b0 == local_a8) {
          FUN_00b42708(&local_b8,&local_80);
        }
        else {
          if (local_b0 != (long *)0x0) {
            *local_b0 = (long)puVar8;
            *(undefined1 *)(local_b0 + 3) = 0;
          }
          local_b0 = local_b0 + 4;
        }
        lVar17 = (long)local_b0 - (long)local_b8;
        plVar11 = local_b8;
        goto joined_r0x00b42a54;
      }
    } while( true );
  }
  if (plVar11 != local_b0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xb42b68);
    (*pcVar3)();
  }
  puVar8 = puVar26;
  if (plVar11 != (long *)0x0) {
    operator_delete(plVar11);
  }
  for (; puVar8 != puVar20; puVar8 = puVar8 + 4) {
  }
  if (puVar26 != (undefined8 *)0x0) {
    operator_delete(puVar26);
  }
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  lVar17 = *(long *)(param_1 + 0x50);
  local_70 = (undefined8 *)0x0;
  if (lVar17 == param_1 + 0x48) {
    bVar4 = false;
    goto LAB_00b42e24;
  }
  do {
    if (lVar17 == 0) {
      puVar26 = (undefined8 *)0x0;
    }
    else {
      puVar26 = (undefined8 *)(lVar17 + -0x18);
    }
    if (local_60 == local_58) {
      ppuVar21 = local_60 + local_4c;
      ppuVar9 = local_60;
      if (local_60 == ppuVar21) {
        ppuVar21 = local_60;
      }
      else {
        puVar20 = *local_60;
        while (puVar26 != puVar20) {
          ppuVar9 = ppuVar9 + 1;
          if (ppuVar21 == ppuVar9) {
            ppuVar9 = ppuVar21;
            goto LAB_00b42ea0;
          }
          puVar20 = *ppuVar9;
        }
      }
LAB_00b42ea0:
      ppuVar22 = local_60;
      ppuVar23 = local_60;
      if (ppuVar21 != ppuVar9) goto LAB_00b42ea8;
LAB_00b42dc0:
      if (ppuVar9 == ppuVar21) {
LAB_00b42ed0:
        local_a0 = (undefined8 ***)0x0;
        if (lVar17 != 0) {
          local_a0 = (undefined8 ***)(lVar17 + -0x18);
        }
        if (local_78 == local_70) {
          FUN_0077236c(&local_80,&local_a0);
        }
        else {
          if (local_78 != (undefined8 *)0x0) {
            *local_78 = local_a0;
          }
          local_78 = local_78 + 1;
        }
        while( true ) {
          pppuVar25 = local_a0;
          ppuVar9 = local_a0[6];
          if (ppuVar9 == (undefined8 **)0x0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xb42f84);
            (*pcVar3)();
          }
          if ((*(char *)(ppuVar9 + -1) != 'N') || (ppuVar9 + -3 == (undefined8 **)0x0)) break;
          uVar12 = FUN_00e98624(ppuVar9[-3]);
          FUN_00f11284(ppuVar9 + -3,uVar12);
          ppuVar9 = local_a0[6];
          ppuVar21 = ppuVar9 + -3;
          FUN_00e7cf38(local_a0 + 5,ppuVar21);
          if (ppuVar21 == (undefined8 **)0x0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xb42fd8);
            (*pcVar3)();
          }
          puVar20 = ppuVar9[1];
          puVar26 = *ppuVar9;
          *puVar20 = puVar26;
          puVar26[1] = puVar20;
          *ppuVar9 = (undefined8 *)0x0;
          ppuVar9[1] = (undefined8 *)0x0;
          FUN_00f100ec(ppuVar21);
        }
        lVar7 = FUN_00e7d0bc();
        if (lVar7 != 0) {
          iVar5 = FUN_00ecef9c();
          iVar14 = 0;
          if (iVar5 != 0) {
            do {
              iVar1 = iVar14 + 1;
              uVar12 = FUN_00ecf01c(lVar7,iVar14);
              FUN_00e7d96c(uVar12,local_a0,0);
              iVar14 = iVar1;
            } while (iVar1 != iVar5);
          }
          pppuVar25 = local_a0;
        }
        FUN_00e7d344(pppuVar25);
      }
    }
    else {
      ppuVar10 = (undefined8 **)FUN_00ffdd34(&local_60,puVar26);
      if (puVar26 != *ppuVar10) {
        if (local_60 != local_58) {
          ppuVar9 = local_58 + local_50;
          ppuVar21 = ppuVar9;
          goto LAB_00b42dc0;
        }
        ppuVar9 = local_60 + local_4c;
        ppuVar21 = local_60 + local_4c;
        goto LAB_00b42ea0;
      }
      if (local_60 == local_58) {
        ppuVar9 = ppuVar10;
        ppuVar21 = local_60 + local_4c;
        goto LAB_00b42ea0;
      }
      ppuVar9 = local_58 + local_50;
      ppuVar21 = ppuVar9;
      if (ppuVar9 == ppuVar10) goto LAB_00b42dc0;
      ppuVar22 = local_58;
      ppuVar23 = local_60;
      if ((long)puVar26 + 2U < 2) {
        do {
          ppuVar9 = ppuVar10 + 1;
          if (ppuVar9 == ppuVar21) {
            ppuVar10 = ppuVar9;
            if (ppuVar23 == ppuVar22) goto LAB_00b42fc4;
            goto LAB_00b42ec4;
          }
LAB_00b42ea8:
          ppuVar10 = ppuVar9;
        } while ((long)*ppuVar9 + 2U < 2);
        if (ppuVar23 == ppuVar22) {
LAB_00b42fc4:
          ppuVar21 = ppuVar23 + local_4c;
          goto LAB_00b42dc0;
        }
      }
LAB_00b42ec4:
      if (ppuVar10 == ppuVar22 + local_50) goto LAB_00b42ed0;
    }
    lVar17 = *(long *)(lVar17 + 8);
    if (param_1 + 0x48 == lVar17) {
      iVar14 = (int)((long)local_78 - (long)local_80 >> 3);
      if (iVar14 != 0) {
        lVar17 = 0;
        do {
          puVar26 = (undefined8 *)((long)local_80 + lVar17);
          lVar17 = lVar17 + 8;
          FUN_00e7e2e0(*puVar26);
        } while (lVar17 != ((ulong)(iVar14 - 1) + 1) * 8);
      }
      bVar4 = local_80 != local_78;
      if (local_80 != (undefined8 *)0x0) {
        operator_delete(local_80);
      }
LAB_00b42e24:
      if (local_60 != local_58) {
        free(local_58);
      }
      return bVar4;
    }
  } while( true );
LAB_00b42c1c:
  plVar11 = local_b0 + -4;
  local_b0 = plVar11;
  if (local_b8 == plVar11) goto LAB_00b42a4c;
  goto LAB_00b42a58;
}

