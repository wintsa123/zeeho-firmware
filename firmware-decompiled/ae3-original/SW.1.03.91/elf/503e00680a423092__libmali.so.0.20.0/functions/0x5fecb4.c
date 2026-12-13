// 功能：功能未能确认；可见将 0 写入 lVar21 偏移 0x968 处的操作。
// rea decompile_all
// name: FUN_005fecb4
// address: 0x5fecb4
// body: available
// range: 0x5fecb4-0x5ff2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fef84 to 0x210970 FUN_00210970 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fecb4(long *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar11;
  uint *puVar10;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 *puVar19;
  long *plVar20;
  long lVar21;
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
  
  local_60 = local_50;
  lVar8 = param_1[4];
  local_54 = 4;
  local_58 = 0;
  uVar5 = *(long *)(lVar8 + 0x68) - *(long *)(lVar8 + 0x60) >> 3;
  local_8c = (int)uVar5;
  if (local_8c != 0) {
    FUN_005f5914(&local_60,uVar5 & 0xffffffff);
    lVar8 = param_1[4];
  }
  local_40 = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  FUN_005f88d8(param_1,*(undefined8 *)(lVar8 + 0x148),&local_60,&local_40,&local_8c);
  lVar8 = *(long *)(param_1[4] + 0x60);
  iVar6 = (int)(*(long *)(param_1[4] + 0x68) - lVar8 >> 3);
  if (iVar6 != 0) {
    plVar16 = param_1 + 1;
    lVar15 = 0;
    do {
      lVar21 = param_1[6];
      plVar20 = *(long **)(lVar8 + (ulong)*(uint *)(local_60 + lVar15) * 8);
      local_78 = (long *)CONCAT44(local_78._4_4_,*(undefined4 *)(*param_1 + 0x120));
      if (lVar21 == param_1[7]) {
        FUN_005fe960(param_1 + 5,plVar16,plVar20,&local_78,param_1[0x23d]);
        lVar8 = param_1[6];
      }
      else {
        lVar8 = 0;
        if (lVar21 != 0) {
          FUN_005f944c(lVar21,plVar16,plVar20);
          *(undefined4 *)(lVar21 + 0x968) = 0;
          *(long *)(lVar21 + 0x960) = lVar21 + 0x970;
          *(long *)(lVar21 + 0xfb0) = lVar21 + 0xfc0;
          *(undefined4 *)(lVar21 + 0x96c) = 0x28;
          *(undefined4 *)(lVar21 + 0xfb8) = 0;
          *(undefined4 *)(lVar21 + 0xfbc) = 10;
          lVar8 = param_1[6];
        }
        lVar8 = lVar8 + 0x1060;
        param_1[6] = lVar8;
      }
      local_70 = lVar8 + -0x1060;
      local_78 = plVar20;
      cVar4 = FUN_005f9c8c(plVar16,&local_78,&local_80);
      if (cVar4 == '\0') {
        uVar14 = *(uint *)(param_1 + 3);
        iVar13 = (int)param_1[2] + 1;
        if ((uint)(iVar13 * 4) < uVar14 * 3) {
          if ((uVar14 - *(int *)((long)param_1 + 0x14)) - iVar13 <= uVar14 >> 3) goto LAB_005ff228;
        }
        else {
          uVar14 = uVar14 * 2;
LAB_005ff228:
          FUN_005fad24(plVar16,uVar14);
          FUN_005f9c8c(plVar16,&local_78,&local_80);
          iVar13 = (int)param_1[2] + 1;
        }
        *(int *)(param_1 + 2) = iVar13;
        if (*local_80 != -8) {
          *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + -1;
        }
        *local_80 = (long)local_78;
        local_80[1] = local_70;
      }
      lVar15 = lVar15 + 4;
      FUN_005fb988(param_1[6] + -0x1060,*param_1,param_1 + 8,param_1[0x23a],param_1[0x23c]);
      if (lVar15 == ((ulong)(iVar6 - 1) + 1) * 4) break;
      lVar8 = *(long *)(param_1[4] + 0x60);
    } while( true );
  }
  plVar16 = (long *)param_1[5];
  plVar18 = (long *)param_1[6];
  plVar20 = plVar16;
  if (plVar16 != plVar18) {
    do {
      uVar14 = *(uint *)(param_1 + 9);
      if (uVar14 != 0) {
        lVar8 = 0;
        uVar5 = 0;
        while( true ) {
          if ((1L << ((uint)uVar5 & 0x3f) & plVar16[(uVar5 >> 6) + 0xe]) != 0) {
            puVar9 = *(uint **)(param_1[8] + lVar8);
            uVar1 = *(uint *)(param_1[8] + lVar8 + 8);
            puVar10 = puVar9;
            if (puVar9 != puVar9 + uVar1) {
              do {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10 >> 6;
                *(ulong *)(plVar16[5] + (ulong)uVar14 * 8) =
                     *(ulong *)(plVar16[5] + (ulong)uVar14 * 8) | 1L << (*puVar10 & 0x3f);
                puVar10 = puVar11;
              } while (puVar9 + uVar1 != puVar11);
              uVar14 = *(uint *)(param_1 + 9);
            }
          }
          if (uVar14 <= (uint)uVar5 + 1) break;
          uVar5 = uVar5 + 1;
          lVar8 = lVar8 + 0x20;
          if (uVar5 == 0x8c) {
                    /* WARNING: Subroutine does not return */
            FUN_00210970(0x8c,"bitset::test");
          }
        }
      }
      FUN_005f5b10(plVar16 + 8,plVar16 + 5);
      uVar5 = 0;
      if ((int)plVar16[10] + 0x3fU >> 6 != 0) {
        do {
          *(ulong *)(plVar16[8] + uVar5 * 8) = ~*(ulong *)(plVar16[8] + uVar5 * 8);
          uVar14 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar14;
        } while (uVar14 < (int)plVar16[10] + 0x3fU >> 6);
      }
      FUN_005f5c54(plVar16 + 8,0);
      plVar16 = plVar16 + 0x20c;
    } while (plVar18 != plVar16);
    plVar20 = (long *)param_1[6];
    plVar16 = (long *)param_1[5];
  }
  if (plVar20 != plVar16) {
    do {
      plVar16 = plVar16 + 0xb;
      bVar3 = false;
LAB_005ff010:
      do {
        FUN_005f5980(&local_78,(int)plVar16[-7]);
        puVar19 = *(undefined8 **)(plVar16[-10] + 0x48);
        for (puVar17 = *(undefined8 **)(plVar16[-10] + 0x40); puVar17 != puVar19;
            puVar17 = puVar17 + 1) {
          local_88 = *puVar17;
          cVar4 = FUN_005f9c8c(plVar16[-0xb],&local_88,&local_80);
          lVar8 = 0;
          if (cVar4 != '\0') {
            lVar8 = local_80[1];
          }
          FUN_005f5cec(&local_78,lVar8 + 0x58);
        }
        FUN_005f5a98(&local_78,plVar16 + -3);
        FUN_005f5cec(&local_78,plVar16 + -9);
        uVar1 = local_68 + 0x3fU >> 6;
        uVar5 = (ulong)uVar1;
        uVar2 = (int)plVar16[2] + 0x3fU >> 6;
        uVar14 = uVar2;
        if (uVar1 < uVar2) {
          uVar14 = uVar1;
        }
        uVar12 = (ulong)uVar14;
        if (uVar14 == 0) {
          if (uVar1 == 0) {
LAB_005ff1c8:
            if (uVar1 == uVar2) {
LAB_005ff1f4:
              free(local_78);
joined_r0x005ff138:
              plVar18 = plVar16 + 0x201;
              plVar16 = plVar16 + 0x20c;
              if (plVar20 == plVar18) break;
              goto LAB_005ff010;
            }
            lVar8 = *(long *)(*plVar16 + (ulong)uVar1 * 8);
            while (lVar8 == 0) {
              uVar14 = (int)uVar5 + 1;
              uVar5 = (ulong)uVar14;
              if (uVar2 == uVar14) goto LAB_005ff1f4;
              lVar8 = *(long *)(*plVar16 + uVar5 * 8);
            }
          }
          else {
            lVar8 = 0;
LAB_005ff104:
            lVar8 = *(long *)((long)local_78 + lVar8);
            while (lVar8 == 0) {
              uVar14 = (int)uVar12 + 1;
              uVar12 = (ulong)uVar14;
              if (uVar1 == uVar14) {
                free(local_78);
                goto joined_r0x005ff138;
              }
              lVar8 = local_78[uVar12];
            }
          }
        }
        else if (*local_78 == *(long *)*plVar16) {
          uVar7 = 0;
          lVar8 = 0;
          do {
            uVar7 = uVar7 + 1;
            if (uVar7 == uVar14) {
              if (uVar14 == uVar1) goto LAB_005ff1c8;
              lVar8 = uVar12 << 3;
              goto LAB_005ff104;
            }
            lVar15 = lVar8 + 8;
            lVar21 = lVar8 + 8;
            lVar8 = lVar15;
          } while (*(long *)((long)local_78 + lVar21) == *(long *)(*plVar16 + lVar15));
        }
        bVar3 = true;
        FUN_005f5b10(plVar16,&local_78);
        free(local_78);
        plVar18 = plVar16 + 0x201;
        plVar16 = plVar16 + 0x20c;
      } while (plVar20 != plVar18);
      if (!bVar3) {
        lVar15 = param_1[6];
        for (lVar8 = param_1[5]; lVar8 != lVar15; lVar8 = lVar8 + 0x1060) {
          FUN_005fc3b0(lVar8,*param_1,param_1[0x23c],param_1[0x23a],0);
          if (DAT_013e3b20 != '\0') {
            FUN_005fc674(lVar8,*param_1,param_1[0x23c],param_1[0x23a]);
          }
        }
        break;
      }
      plVar20 = (long *)param_1[6];
      plVar16 = (long *)param_1[5];
    } while (plVar20 != plVar16);
  }
  if (local_40 != local_38) {
    free(local_38);
  }
  if (local_60 != local_50) {
    free(local_60);
  }
  return;
}

