// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00ddfbb4。
// rea decompile_all
// name: FUN_00df0604
// address: 0xdf0604
// body: available
// range: 0xdf0604-0xdf0a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00df0604(long param_1,long param_2,long *param_3,uint param_4)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong local_10;
  ulong *local_8;
  
  if (DAT_013f63c8 < param_4) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar8 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    puVar13 = (ulong *)(param_1 + uVar8 * -0x18);
  }
  else {
    puVar13 = *(ulong **)(param_1 + -8);
    uVar8 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  puVar2 = puVar13 + uVar8 * 3;
  if (puVar13 == puVar2) {
    uVar8 = 0;
  }
  else {
    uVar14 = 0;
    do {
      uVar15 = *puVar13;
      uVar8 = uVar14;
      if (0x10 < *(byte *)(uVar15 + 0x10)) {
        if (*(byte *)(uVar15 + 0x10) < 0x18) {
          return 0;
        }
        plVar10 = *(long **)(param_2 + 0x38);
        lVar12 = *(long *)(uVar15 + 0x28);
        local_10 = uVar15;
        if (plVar10 == *(long **)(param_2 + 0x40)) {
          plVar11 = plVar10 + *(uint *)(param_2 + 0x4c);
          plVar6 = plVar10;
          if (plVar10 == plVar11) {
            plVar11 = plVar10;
          }
          else {
            lVar7 = *plVar10;
            while (lVar12 != lVar7) {
              plVar6 = plVar6 + 1;
              if (plVar11 == plVar6) {
                plVar6 = plVar11;
                goto LAB_00df0874;
              }
              lVar7 = *plVar6;
            }
          }
LAB_00df0874:
          if (plVar6 != plVar11) {
            lVar12 = *plVar6;
            plVar5 = plVar6;
            plVar6 = plVar11;
            plVar11 = plVar10;
            if (lVar12 + 2U < 2) goto LAB_00df08cc;
LAB_00df088c:
            plVar6 = plVar5;
            if (plVar10 == plVar11) goto LAB_00df08f0;
LAB_00df0894:
            plVar6 = plVar5;
            plVar11 = plVar11 + *(uint *)(param_2 + 0x48);
          }
        }
        else {
          plVar5 = (long *)FUN_00ffdd34(param_2 + 0x38,lVar12);
          if (lVar12 == *plVar5) {
            plVar10 = *(long **)(param_2 + 0x38);
            plVar11 = *(long **)(param_2 + 0x40);
            if (plVar10 == plVar11) {
              plVar6 = plVar5;
              plVar11 = plVar10 + *(uint *)(param_2 + 0x4c);
              goto LAB_00df0874;
            }
            plVar6 = plVar11 + *(uint *)(param_2 + 0x48);
            if (plVar5 == plVar6) {
              plVar11 = plVar6;
              goto LAB_00df06d8;
            }
            if (1 < lVar12 + 2U) goto LAB_00df0894;
LAB_00df08cc:
            do {
              plVar5 = plVar5 + 1;
              if (plVar5 == plVar6) goto LAB_00df088c;
            } while (*plVar5 + 2U < 2);
            plVar6 = plVar5;
            if (plVar10 != plVar11) goto LAB_00df0894;
LAB_00df08f0:
            plVar11 = plVar10 + *(uint *)(param_2 + 0x4c);
          }
          else {
            plVar10 = *(long **)(param_2 + 0x38);
            if (plVar10 == *(long **)(param_2 + 0x40)) {
              plVar6 = plVar10 + *(uint *)(param_2 + 0x4c);
              plVar11 = plVar10 + *(uint *)(param_2 + 0x4c);
              goto LAB_00df0874;
            }
            plVar6 = *(long **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
            plVar11 = plVar6;
          }
        }
LAB_00df06d8:
        if (plVar11 == plVar6) {
          return 0;
        }
        if (*(char *)(uVar15 + 0x10) == 'N') {
          cVar4 = **(long **)(param_2 + 0x20) == *(long *)(uVar15 + 0x28);
        }
        else {
          cVar4 = FUN_00ddfbb4(uVar15);
        }
        if (cVar4 == '\0') {
          return 0;
        }
        uVar8 = local_10;
        if (*(char *)(local_10 + 0x10) != 'N') {
          lVar12 = *param_3;
          if ((int)param_3[2] != 0) {
            uVar3 = (int)param_3[2] - 1;
            uVar8 = (ulong)(uVar3 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
            lVar7 = uVar8 * 0x10;
            if (local_10 == *(ulong *)(lVar12 + lVar7)) {
LAB_00df073c:
              uVar8 = *(ulong *)(lVar12 + lVar7 + 8);
              if (uVar8 != 0) goto LAB_00df0748;
            }
            else if (*(ulong *)(lVar12 + lVar7) != 0xfffffffffffffff8) {
              iVar9 = 1;
              do {
                uVar1 = (int)uVar8 + iVar9;
                iVar9 = iVar9 + 1;
                uVar8 = (ulong)(uVar1 & uVar3);
                lVar7 = uVar8 * 0x10;
                if (local_10 == *(ulong *)(lVar12 + lVar7)) goto LAB_00df073c;
              } while (*(ulong *)(lVar12 + lVar7) != 0xfffffffffffffff8);
            }
          }
          uVar8 = FUN_00df0604(local_10,param_2,param_3,param_4 + 1);
          cVar4 = FUN_00debdc4(param_3,&local_10,&local_8);
          if (cVar4 == '\0') {
            uVar3 = *(uint *)(param_3 + 2);
            iVar9 = (int)param_3[1] + 1;
            if ((uint)(iVar9 * 4) < uVar3 * 3) {
              if ((uVar3 - *(int *)((long)param_3 + 0xc)) - iVar9 <= uVar3 >> 3) goto LAB_00df09ac;
            }
            else {
              uVar3 = uVar3 * 2;
LAB_00df09ac:
              FUN_00df0468(param_3,uVar3);
              FUN_00debdc4(param_3,&local_10,&local_8);
              iVar9 = (int)param_3[1] + 1;
            }
            *(int *)(param_3 + 1) = iVar9;
            if (*local_8 == 0xfffffffffffffff8) {
              *local_8 = local_10;
              local_8[1] = 0;
            }
            else {
              *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
              *local_8 = local_10;
              local_8[1] = 0;
            }
          }
          local_8[1] = uVar8;
          if (uVar8 == 0) {
            return 0;
          }
        }
LAB_00df0748:
        if ((uVar14 != uVar8) && (uVar14 != 0)) {
          return 0;
        }
      }
      puVar13 = puVar13 + 3;
      uVar14 = uVar8;
    } while (puVar2 != puVar13);
  }
  return uVar8;
}

