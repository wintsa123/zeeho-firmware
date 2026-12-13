// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b93144
// address: 0xb93144
// body: available
// range: 0xb93144-0xb93747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb936b0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b93144(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  uint *puVar19;
  long lVar20;
  void *pvVar21;
  uint *local_20;
  uint local_18;
  undefined4 local_14;
  uint local_10 [4];
  
  FUN_00b92e90();
LAB_00b93180:
  lVar7 = (**(code **)(*param_1 + 0x30))(param_1);
  do {
    if (lVar7 == 0) {
      return;
    }
    uVar12 = *(uint *)(lVar7 + 0x70);
    if ((int)uVar12 < 0) {
      lVar8 = *(long *)(*(long *)(param_1[2] + 0x18) + ((ulong)uVar12 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar8 = *(long *)(*(long *)(param_1[2] + 0xf8) + (ulong)uVar12 * 8);
    }
    for (; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x18)) {
      if (-1 < *(char *)(lVar8 + 3)) {
        local_14 = 4;
        local_18 = 0;
        *(int *)(param_1[5] + 0x88) = *(int *)(param_1[5] + 0x88) + 1;
        local_20 = local_10;
        iVar6 = (**(code **)(*param_1 + 0x38))(param_1,lVar7,&local_20);
        if (iVar6 != -1) {
          if (iVar6 == 0) {
            puVar19 = local_20 + local_18;
            puVar18 = local_20;
            if (local_20 == puVar19) goto LAB_00b933d0;
            goto LAB_00b932e0;
          }
          FUN_00a129ac(param_1[5],lVar7);
          puVar19 = local_20 + local_18;
          puVar18 = local_20;
          if (local_20 == puVar19) goto LAB_00b933d0;
          goto LAB_00b932e0;
        }
        uVar12 = *(uint *)(lVar7 + 0x70);
        if ((int)uVar12 < 0) {
          lVar8 = *(long *)(*(long *)(param_1[2] + 0x18) + ((ulong)uVar12 & 0x7fffffff) * 0x10 + 8);
          if (lVar8 == 0) goto LAB_00b936a4;
          goto LAB_00b935e8;
        }
        lVar8 = *(long *)(*(long *)(param_1[2] + 0xf8) + (ulong)uVar12 * 8);
        if (lVar8 != 0) goto LAB_00b935e8;
        goto LAB_00b936a4;
      }
    }
    if (*(code **)(*param_1 + 0x40) != (code *)&LAB_00b92c7c) {
      (**(code **)(*param_1 + 0x40))(param_1,lVar7);
      uVar12 = *(uint *)(lVar7 + 0x70);
    }
    lVar20 = param_1[4];
    lVar7 = (ulong)(uVar12 & 0x7fffffff) * 8;
    lVar8 = *(long *)(lVar20 + 0x118);
    puVar17 = *(undefined8 **)(lVar8 + (ulong)(uVar12 & 0x7fffffff) * 8);
    if (puVar17 == (undefined8 *)0x0) {
      *(undefined8 *)(lVar8 + lVar7) = 0;
    }
    else {
      FUN_009fb5fc(puVar17);
      pvVar21 = (void *)puVar17[0xc];
      if (pvVar21 != (void *)0x0) {
        FUN_009fb3a8(pvVar21,*(undefined8 *)((long)pvVar21 + 0x10));
        operator_delete(pvVar21);
      }
      if ((undefined8 *)puVar17[8] != puVar17 + 10) {
        free((undefined8 *)puVar17[8]);
      }
      if ((undefined8 *)*puVar17 != puVar17 + 2) {
        free((undefined8 *)*puVar17);
      }
      operator_delete(puVar17);
      *(undefined8 *)(*(long *)(lVar20 + 0x118) + lVar7) = 0;
    }
    lVar7 = (**(code **)(*param_1 + 0x30))(param_1);
  } while( true );
LAB_00b935e8:
  do {
    lVar20 = *(long *)(lVar8 + 8);
    do {
      lVar8 = *(long *)(lVar8 + 0x18);
      if (lVar8 == 0) {
        if (**(short **)(lVar20 + 0x18) != 1) {
LAB_00b936a4:
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("ran out of registers during register allocation",1);
        }
        goto LAB_00b93610;
      }
    } while (lVar20 == *(long *)(lVar8 + 8));
  } while (**(short **)(lVar20 + 0x18) != 1);
LAB_00b93610:
  FUN_00a5e940(lVar20,"inline assembly requires more registers than available",0x36);
  uVar12 = *(uint *)(lVar7 + 0x70);
  lVar8 = param_1[6];
  lVar20 = param_1[3];
  lVar7 = (ulong)*(ushort *)
                  (*(long *)(*(ulong *)(*(long *)(param_1[2] + 0x18) +
                                       ((ulong)uVar12 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) +
                  0x18) * 0x18;
  if ((int)param_1[7] != *(int *)(lVar8 + lVar7)) {
    FUN_00aca92c();
  }
  FUN_00b49728(lVar20,(ulong)uVar12,**(undefined2 **)(lVar8 + lVar7 + 0x10));
  if (local_20 != local_10) {
    free(local_20);
  }
  goto LAB_00b93180;
LAB_00b932e0:
  do {
    lVar7 = param_1[4];
    uVar2 = *puVar18;
    uVar3 = *(uint *)(lVar7 + 0x120);
    uVar11 = (ulong)uVar3;
    uVar12 = uVar2 & 0x7fffffff;
    if ((uVar12 < uVar3) &&
       (lVar8 = *(long *)(*(long *)(lVar7 + 0x118) + (ulong)uVar12 * 8), lVar8 != 0)) {
      uVar11 = (ulong)*(uint *)(lVar8 + 0x70);
      lVar7 = param_1[2];
      if (-1 < (int)*(uint *)(lVar8 + 0x70)) goto LAB_00b93314;
LAB_00b9346c:
      lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + (uVar11 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      uVar1 = uVar12 + 1;
      if (uVar3 < uVar1) {
        uVar16 = (ulong)uVar1;
        if (uVar16 < uVar11) {
          *(uint *)(lVar7 + 0x120) = uVar1;
          lVar8 = *(long *)(lVar7 + 0x118);
        }
        else {
          if (uVar16 <= uVar11) goto LAB_00b93434;
          if (*(uint *)(lVar7 + 0x124) < uVar16) {
            FUN_00ffe354(lVar7 + 0x118,lVar7 + 0x128,uVar16,8);
            uVar11 = (ulong)*(uint *)(lVar7 + 0x120);
          }
          lVar8 = *(long *)(lVar7 + 0x118);
          uVar9 = *(undefined8 *)(lVar7 + 0x128);
          puVar17 = (undefined8 *)(lVar8 + uVar11 * 8);
          puVar13 = (undefined8 *)(lVar8 + uVar16 * 8);
          if (puVar17 != puVar13) {
            uVar14 = (ulong)puVar17 >> 3 & 1;
            uVar10 = (ulong)((long)puVar13 - (long)(puVar17 + 1)) >> 3;
            uVar16 = uVar10 + 1;
            uVar15 = uVar16;
            if (uVar14 < uVar16) {
              uVar15 = uVar14;
            }
            if (uVar16 < 7) {
              uVar15 = uVar16;
LAB_00b934e0:
              *puVar17 = uVar9;
              puVar13 = puVar17 + 1;
              if (uVar15 == 1) {
LAB_00b936fc:
                puVar17 = puVar13;
              }
              else {
                puVar17[1] = uVar9;
                puVar13 = puVar17 + 2;
                if (uVar15 == 2) goto LAB_00b936fc;
                puVar17[2] = uVar9;
                puVar13 = puVar17 + 3;
                if (uVar15 == 3) goto LAB_00b936fc;
                puVar17[3] = uVar9;
                puVar13 = puVar17 + 4;
                if (uVar15 == 4) goto LAB_00b936fc;
                puVar17[4] = uVar9;
                puVar13 = puVar17 + 5;
                if (uVar15 != 6) goto LAB_00b936fc;
                puVar17[5] = uVar9;
                puVar17 = puVar17 + 6;
              }
              if (uVar16 != uVar15) goto LAB_00b9353c;
            }
            else {
              if (uVar15 != 0) goto LAB_00b934e0;
LAB_00b9353c:
              uVar14 = ((uVar16 - uVar15) - 2 >> 1) + 1;
              if (uVar10 != uVar15) {
                uVar10 = 0;
                puVar13 = (undefined8 *)(lVar8 + (uVar15 + uVar11) * 8);
                do {
                  puVar13[1] = uVar9;
                  *puVar13 = uVar9;
                  uVar10 = uVar10 + 1;
                  puVar13 = puVar13 + 2;
                } while (uVar10 < uVar14);
                puVar17 = puVar17 + uVar14 * 2;
                if (uVar14 * 2 == uVar16 - uVar15) goto LAB_00b93588;
              }
              *puVar17 = uVar9;
            }
LAB_00b93588:
            lVar8 = *(long *)(lVar7 + 0x118);
          }
          *(uint *)(lVar7 + 0x120) = uVar1;
        }
      }
      else {
LAB_00b93434:
        lVar8 = *(long *)(lVar7 + 0x118);
      }
      uVar9 = FUN_00a016b8(uVar2);
      *(undefined8 *)(lVar8 + (ulong)uVar12 * 8) = uVar9;
      lVar8 = *(long *)(*(long *)(lVar7 + 0x118) + (ulong)uVar12 * 8);
      FUN_00a01eb0(lVar7,lVar8);
      uVar11 = (ulong)*(uint *)(lVar8 + 0x70);
      lVar7 = param_1[2];
      if ((int)*(uint *)(lVar8 + 0x70) < 0) goto LAB_00b9346c;
LAB_00b93314:
      lVar7 = *(long *)(*(long *)(lVar7 + 0xf8) + uVar11 * 8);
    }
    uVar12 = (uint)uVar11;
    if (lVar7 != 0) {
LAB_00b93320:
      if (*(char *)(lVar7 + 3) < '\0') goto code_r0x00b93328;
      (**(code **)(*param_1 + 0x28))(param_1,lVar8);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x13bba18,0x10);
        if (bVar5) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_013bba18 = DAT_013bba18 + 1;
        }
      } while (cVar4 != '\0');
      if (DAT_013bba1c == '\0') {
        FUN_01002ae4(&PTR_s_regalloc_013bba00);
      }
      goto LAB_00b933c0;
    }
LAB_00b93330:
    if (*(code **)(*param_1 + 0x40) != (code *)&LAB_00b92c7c) {
      (**(code **)(*param_1 + 0x40))(param_1,lVar8);
      uVar12 = *(uint *)(lVar8 + 0x70);
    }
    lVar8 = param_1[4];
    lVar7 = *(long *)(lVar8 + 0x118);
    puVar17 = *(undefined8 **)(lVar7 + (ulong)(uVar12 & 0x7fffffff) * 8);
    if (puVar17 != (undefined8 *)0x0) {
      FUN_009fb5fc(puVar17);
      pvVar21 = (void *)puVar17[0xc];
      if (pvVar21 != (void *)0x0) {
        FUN_009fb3a8(pvVar21,*(undefined8 *)((long)pvVar21 + 0x10));
        operator_delete(pvVar21);
      }
      if ((undefined8 *)puVar17[8] != puVar17 + 10) {
        free((undefined8 *)puVar17[8]);
      }
      if ((undefined8 *)*puVar17 != puVar17 + 2) {
        free((undefined8 *)*puVar17);
      }
      operator_delete(puVar17);
      lVar7 = *(long *)(lVar8 + 0x118);
    }
    *(undefined8 *)(lVar7 + (ulong)(uVar12 & 0x7fffffff) * 8) = 0;
LAB_00b933c0:
    puVar18 = puVar18 + 1;
  } while (puVar19 != puVar18);
LAB_00b933d0:
  if (local_20 != local_10) {
    free(local_20);
  }
  goto LAB_00b93180;
code_r0x00b93328:
  lVar7 = *(long *)(lVar7 + 0x18);
  if (lVar7 == 0) goto LAB_00b93330;
  goto LAB_00b93320;
}

