// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00ecc648
// address: 0xecc648
// body: available
// range: 0xecc648-0xecce47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xecce44 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eccd68) */
/* WARNING: Removing unreachable block (ram,0x00eccd40) */
/* WARNING: Removing unreachable block (ram,0x00eccd54) */
/* WARNING: Removing unreachable block (ram,0x00eccd5c) */
/* WARNING: Removing unreachable block (ram,0x00ecc97c) */
/* WARNING: Removing unreachable block (ram,0x00eccad8) */
/* WARNING: Removing unreachable block (ram,0x00eccab0) */
/* WARNING: Removing unreachable block (ram,0x00eccac4) */
/* WARNING: Removing unreachable block (ram,0x00eccacc) */
/* WARNING: Removing unreachable block (ram,0x00eccbc0) */
/* WARNING: Removing unreachable block (ram,0x00eccd28) */
/* WARNING: Removing unreachable block (ram,0x00eccd00) */
/* WARNING: Removing unreachable block (ram,0x00eccd14) */
/* WARNING: Removing unreachable block (ram,0x00eccd1c) */
/* WARNING: Removing unreachable block (ram,0x00ecca1c) */
/* WARNING: Removing unreachable block (ram,0x00eccb18) */
/* WARNING: Removing unreachable block (ram,0x00eccaf0) */
/* WARNING: Removing unreachable block (ram,0x00eccb04) */
/* WARNING: Removing unreachable block (ram,0x00eccb0c) */

undefined8 * FUN_00ecc648(undefined8 *param_1,char *param_2,long param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  allocator *paVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  string *psVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  long *plVar15;
  string *psVar16;
  long *plVar17;
  string *psVar18;
  undefined4 *puVar19;
  char *pcVar20;
  char *local_70;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  string *local_40;
  string *local_38;
  undefined8 local_30;
  undefined1 local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  pcVar1 = param_2 + param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == pcVar1) {
    return param_1;
  }
  while( true ) {
    lVar10 = (long)pcVar1 - (long)param_2;
    local_50 = 0;
    lVar8 = lVar10 >> 2;
    local_4c = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    local_43 = 0;
    local_40 = (string *)0x0;
    local_38 = (string *)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = (undefined4 *)0x0;
    local_18 = (undefined4 *)0x0;
    local_10 = 0;
    local_8 = 0;
    local_70 = param_2;
    if (lVar8 < 1) break;
    if (*param_2 != ',') {
      if (param_2[1] == ',') {
        local_70 = param_2 + 1;
      }
      else if (param_2[2] == ',') {
        local_70 = param_2 + 2;
      }
      else {
        pcVar20 = param_2;
        if (param_2[3] != ',') {
          while( true ) {
            lVar8 = lVar8 + -1;
            local_70 = pcVar20 + 4;
            if (lVar8 == 0) break;
            if (pcVar20[4] == ',') goto LAB_00eccb50;
            if (pcVar20[5] == ',') {
              local_70 = pcVar20 + 5;
              goto LAB_00eccb50;
            }
            if (pcVar20[6] == ',') {
              local_70 = pcVar20 + 6;
              goto LAB_00eccb50;
            }
            if (pcVar20[7] == ',') {
              local_70 = pcVar20 + 7;
              goto LAB_00eccb50;
            }
            pcVar20 = local_70;
          }
          lVar8 = (long)pcVar1 - (long)local_70;
          goto LAB_00ecc764;
        }
        local_70 = param_2 + 3;
      }
    }
LAB_00eccb50:
    if (param_2 == local_70) goto LAB_00eccb78;
    cVar6 = FUN_00ecb8f0(&local_50,param_2,(long)local_70 - (long)param_2,param_1);
    if (cVar6 != '\0') goto LAB_00eccb78;
LAB_00ecc79c:
    puVar19 = (undefined4 *)param_1[1];
    if (puVar19 == (undefined4 *)param_1[2]) {
      FUN_00ecb258(param_1,&local_50);
    }
    else {
      lVar8 = 0;
      if (puVar19 != (undefined4 *)0x0) {
        *puVar19 = local_50;
        psVar18 = (string *)0x0;
        *(undefined1 *)(puVar19 + 1) = local_4c;
        puVar19[2] = local_48;
        *(undefined1 *)(puVar19 + 3) = local_44;
        *(undefined1 *)((long)puVar19 + 0xd) = local_43;
        *(undefined8 *)(puVar19 + 4) = 0;
        uVar12 = (long)local_38 - (long)local_40;
        *(undefined8 *)(puVar19 + 6) = 0;
        *(undefined8 *)(puVar19 + 8) = 0;
        if ((long)uVar12 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar12 >> 3)) goto LAB_00ecce44;
          psVar18 = operator_new(uVar12);
        }
        psVar16 = local_38;
        *(string **)(puVar19 + 4) = psVar18;
        *(string **)(puVar19 + 6) = psVar18;
        *(string **)(puVar19 + 8) = psVar18 + uVar12;
        for (psVar11 = local_40; psVar11 != psVar16; psVar11 = psVar11 + 8) {
          if (psVar18 != (string *)0x0) {
            std::string::string(psVar18,psVar11);
          }
          psVar18 = psVar18 + 8;
        }
        *(string **)(puVar19 + 6) = psVar18;
        puVar13 = (undefined4 *)0x0;
        *(undefined1 *)(puVar19 + 10) = local_28;
        *(undefined8 *)(puVar19 + 0xc) = 0;
        uVar12 = (long)local_18 - (long)local_20;
        *(undefined8 *)(puVar19 + 0xe) = 0;
        *(undefined8 *)(puVar19 + 0x10) = 0;
        if ((long)uVar12 >> 5 != 0) {
          if (0x7ffffffffffffff < (ulong)((long)uVar12 >> 5)) {
LAB_00ecce44:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar13 = operator_new(uVar12);
        }
        puVar5 = local_18;
        *(undefined4 **)(puVar19 + 0xc) = puVar13;
        *(undefined4 **)(puVar19 + 0xe) = puVar13;
        *(ulong *)(puVar19 + 0x10) = (long)puVar13 + uVar12;
        for (puVar4 = local_20; puVar4 != puVar5; puVar4 = puVar4 + 8) {
          if (puVar13 != (undefined4 *)0x0) {
            psVar18 = (string *)0x0;
            *puVar13 = *puVar4;
            lVar8 = *(long *)(puVar4 + 4);
            lVar10 = *(long *)(puVar4 + 2);
            *(undefined8 *)(puVar13 + 2) = 0;
            uVar12 = lVar8 - lVar10;
            *(undefined8 *)(puVar13 + 4) = 0;
            *(undefined8 *)(puVar13 + 6) = 0;
            if ((long)uVar12 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar12 >> 3)) goto LAB_00ecce44;
              psVar18 = operator_new(uVar12);
            }
            *(string **)(puVar13 + 2) = psVar18;
            *(string **)(puVar13 + 4) = psVar18;
            *(string **)(puVar13 + 6) = psVar18 + uVar12;
            psVar11 = *(string **)(puVar4 + 2);
            psVar16 = *(string **)(puVar4 + 4);
            if (psVar11 != psVar16) {
              do {
                if (psVar18 != (string *)0x0) {
                  std::string::string(psVar18,psVar11);
                }
                psVar11 = psVar11 + 8;
                psVar18 = psVar18 + 8;
              } while (psVar16 != psVar11);
            }
            *(string **)(puVar13 + 4) = psVar18;
          }
          puVar13 = puVar13 + 8;
        }
        *(undefined4 **)(puVar19 + 0xe) = puVar13;
        puVar19[0x12] = local_8;
        lVar8 = param_1[1];
      }
      param_1[1] = lVar8 + 0x50;
    }
    puVar19 = local_18;
    if (pcVar1 == local_70) {
      param_2 = pcVar1;
    }
    else {
      param_2 = local_70 + 1;
      if (local_70 + 1 == pcVar1) goto LAB_00eccb78;
    }
    puVar13 = local_20;
    if (local_20 != local_18) {
      do {
        plVar15 = *(long **)(puVar13 + 2);
        plVar17 = *(long **)(puVar13 + 4);
        if (plVar15 != plVar17) {
          do {
            while( true ) {
              paVar7 = (allocator *)(*plVar15 + -0x18);
              if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00ecc980:
              plVar15 = plVar15 + 1;
              if (plVar17 == plVar15) goto LAB_00ecc9d4;
            }
            piVar9 = (int *)(*plVar15 + -8);
            do {
              iVar2 = *piVar9;
              cVar6 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar3) {
                *piVar9 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (0 < iVar2) goto LAB_00ecc980;
            plVar15 = plVar15 + 1;
            std::string::_Rep::_M_destroy(paVar7);
          } while (plVar17 != plVar15);
LAB_00ecc9d4:
          plVar17 = *(long **)(puVar13 + 2);
        }
        if (plVar17 != (long *)0x0) {
          operator_delete(plVar17);
        }
        puVar13 = puVar13 + 8;
      } while (puVar19 != puVar13);
      puVar19 = local_20;
    }
    if (puVar19 != (undefined4 *)0x0) {
      operator_delete(puVar19);
    }
    psVar11 = local_38;
    psVar18 = local_40;
    if (local_40 != local_38) {
      do {
        while( true ) {
          paVar7 = (allocator *)(*(long *)psVar18 + -0x18);
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00ecca20:
          psVar18 = psVar18 + 8;
          if (psVar11 == psVar18) goto LAB_00ecca74;
        }
        piVar9 = (int *)(*(long *)psVar18 + -8);
        do {
          iVar2 = *piVar9;
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (0 < iVar2) goto LAB_00ecca20;
        psVar18 = psVar18 + 8;
        std::string::_Rep::_M_destroy(paVar7);
      } while (psVar11 != psVar18);
LAB_00ecca74:
      psVar11 = local_40;
    }
    if (psVar11 != (string *)0x0) {
      operator_delete(psVar11);
    }
    if (param_2 == pcVar1) {
      return param_1;
    }
  }
  lVar8 = lVar10;
LAB_00ecc764:
  if (lVar8 == 2) {
LAB_00eccdd8:
    if (*local_70 != ',') {
      local_70 = local_70 + 1;
LAB_00eccde8:
      if (*local_70 != ',') goto LAB_00ecc784;
    }
    goto LAB_00eccb50;
  }
  if (lVar8 == 3) {
    if (*local_70 == ',') goto LAB_00eccb50;
    local_70 = local_70 + 1;
    goto LAB_00eccdd8;
  }
  if (lVar8 == 1) goto LAB_00eccde8;
LAB_00ecc784:
  cVar6 = FUN_00ecb8f0(&local_50,param_2,lVar10,param_1);
  local_70 = pcVar1;
  if (cVar6 == '\0') goto LAB_00ecc79c;
LAB_00eccb78:
  uVar14 = *param_1;
  FUN_00ecc448(uVar14,param_1[1]);
  puVar13 = local_18;
  param_1[1] = uVar14;
  puVar19 = local_20;
  if (local_20 != local_18) {
    do {
      plVar15 = *(long **)(puVar19 + 2);
      plVar17 = *(long **)(puVar19 + 4);
      if (plVar15 != plVar17) {
        do {
          while( true ) {
            paVar7 = (allocator *)(*plVar15 + -0x18);
            if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00eccbc4:
            plVar15 = plVar15 + 1;
            if (plVar17 == plVar15) goto LAB_00eccc18;
          }
          piVar9 = (int *)(*plVar15 + -8);
          do {
            iVar2 = *piVar9;
            cVar6 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar3) {
              *piVar9 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (0 < iVar2) goto LAB_00eccbc4;
          plVar15 = plVar15 + 1;
          std::string::_Rep::_M_destroy(paVar7);
        } while (plVar17 != plVar15);
LAB_00eccc18:
        plVar17 = *(long **)(puVar19 + 2);
      }
      if (plVar17 != (long *)0x0) {
        operator_delete(plVar17);
      }
      puVar19 = puVar19 + 8;
    } while (puVar13 != puVar19);
    puVar13 = local_20;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  psVar18 = local_38;
  if (local_40 != local_38) {
    lVar8 = *(long *)local_40;
    paVar7 = (allocator *)(lVar8 + -0x18);
    psVar11 = local_40;
    if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00eccc9c;
LAB_00eccc7c:
    psVar11 = psVar11 + 8;
    if (psVar18 != psVar11) {
      while( true ) {
        lVar8 = *(long *)psVar11;
        paVar7 = (allocator *)(lVar8 + -0x18);
        if (paVar7 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00eccc9c:
        piVar9 = (int *)(lVar8 + -8);
        do {
          iVar2 = *piVar9;
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (0 < iVar2) break;
        psVar11 = psVar11 + 8;
        std::string::_Rep::_M_destroy(paVar7);
        if (psVar18 == psVar11) goto LAB_00ecccd0;
      }
      goto LAB_00eccc7c;
    }
LAB_00ecccd0:
    psVar18 = local_40;
  }
  if (psVar18 == (string *)0x0) {
    return param_1;
  }
  operator_delete(psVar18);
  return param_1;
}

