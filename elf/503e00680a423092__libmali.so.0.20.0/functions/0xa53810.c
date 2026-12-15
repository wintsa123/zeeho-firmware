// 功能：功能未能确认；通过 *plVar2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a53810
// address: 0xa53810
// body: available
// range: 0xa53810-0xa53b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a53810(long param_1)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *local_20;
  void *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  lVar10 = *(long *)(param_1 + 8);
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  iVar1 = (int)(*(long *)(param_1 + 0x10) - lVar10 >> 4);
  if (iVar1 != 0) {
    lVar11 = 0;
    pvVar4 = (void *)0x0;
    do {
      plVar12 = (long *)(lVar10 + lVar11);
      if ((int)plVar12[1] < 0) {
        if (local_8 == 0) {
LAB_00a53a48:
          uVar3 = local_8 * 2;
LAB_00a53a4c:
          FUN_00a53334(&local_18,uVar3);
          FUN_00a52eac(&local_18,plVar12,&local_20);
          plVar8 = local_20;
          iVar9 = local_10 + 1;
LAB_00a53a70:
          local_10 = iVar9;
          if (*plVar8 != -8) {
            local_c = local_c + -1;
          }
          *plVar8 = *plVar12;
          plVar2 = *(long **)(*(long *)(param_1 + 8) + lVar11);
        }
        else {
          plVar6 = (long *)*plVar12;
          uVar5 = (ulong)(((uint)((ulong)plVar6 >> 4) & 0xfffffff ^ (uint)plVar6 >> 9) & local_8 - 1
                         );
          plVar7 = (long *)((long)pvVar4 + uVar5 * 8);
          plVar2 = *(long **)((long)pvVar4 + uVar5 * 8);
          if (plVar6 != plVar2) {
            if (plVar2 == (long *)&DAT_fffffffffffffff8) {
LAB_00a53a08:
              plVar8 = plVar7;
            }
            else {
              iVar9 = 1;
              plVar8 = (long *)0x0;
              do {
                uVar5 = (ulong)((int)uVar5 + iVar9 & local_8 - 1);
                if ((plVar8 == (long *)0x0) && (plVar2 == (long *)&DAT_fffffffffffffff0)) {
                  plVar8 = plVar7;
                }
                plVar2 = *(long **)((long)pvVar4 + uVar5 * 8);
                iVar9 = iVar9 + 1;
                plVar7 = (long *)((long)pvVar4 + uVar5 * 8);
                if (plVar6 == plVar2) goto LAB_00a538bc;
              } while (plVar2 != (long *)&DAT_fffffffffffffff8);
              if (plVar8 == (long *)0x0) goto LAB_00a53a08;
            }
            iVar9 = local_10 + 1;
            if (local_8 * 3 <= (uint)(iVar9 * 4)) goto LAB_00a53a48;
            uVar3 = local_8;
            if ((local_8 - local_c) - iVar9 <= local_8 >> 3) goto LAB_00a53a4c;
            goto LAB_00a53a70;
          }
        }
LAB_00a538bc:
        pvVar4 = local_18;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x10))();
          pvVar4 = local_18;
        }
      }
      if (lVar11 + 0x10 == ((ulong)(iVar1 - 1) + 1) * 0x10) goto LAB_00a538dc;
      lVar11 = lVar11 + 0x10;
      lVar10 = *(long *)(param_1 + 8);
    } while( true );
  }
  pvVar4 = (void *)0x0;
LAB_00a538dc:
  if (*(int *)(param_1 + 0x28) == 0) {
    plVar12 = (long *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x30) * 8);
    plVar7 = plVar12;
  }
  else {
    plVar2 = *(long **)(param_1 + 0x20);
    plVar12 = plVar2 + *(uint *)(param_1 + 0x30);
    plVar7 = plVar12;
    if ((plVar2 != plVar12) && ((*plVar2 == -8 || (plVar7 = plVar2, *plVar2 == -0x10)))) {
      do {
        plVar2 = plVar2 + 1;
        plVar7 = plVar2;
        if (plVar12 == plVar2) break;
      } while ((*plVar2 == -8) || (*plVar2 == -0x10));
    }
  }
  do {
    if (plVar7 == plVar12) {
      operator_delete(pvVar4);
      operator_delete(*(void **)(param_1 + 0x20));
      if (*(void **)(param_1 + 8) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 8));
      }
      return;
    }
    plVar2 = (long *)*plVar7;
    if (local_8 == 0) {
LAB_00a539a4:
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x10))();
        pvVar4 = local_18;
      }
    }
    else {
      uVar3 = ((uint)((ulong)plVar2 >> 4) & 0xfffffff ^ (uint)plVar2 >> 9) & local_8 - 1;
      plVar6 = *(long **)((long)pvVar4 + (ulong)uVar3 * 8);
      if (plVar2 != plVar6) {
        if (plVar6 != (long *)&DAT_fffffffffffffff8) {
          iVar1 = 1;
          do {
            uVar3 = uVar3 + iVar1;
            iVar1 = iVar1 + 1;
            uVar3 = uVar3 & local_8 - 1;
            plVar6 = *(long **)((long)pvVar4 + (ulong)uVar3 * 8);
            if (plVar2 == plVar6) goto LAB_00a53940;
          } while (plVar6 != (long *)&DAT_fffffffffffffff8);
        }
        goto LAB_00a539a4;
      }
    }
LAB_00a53940:
    plVar2 = plVar7 + 1;
    do {
      plVar6 = plVar2;
      plVar7 = plVar12;
      if (plVar6 == plVar12) break;
      plVar2 = plVar6 + 1;
    } while ((*plVar6 == -8) || (plVar7 = plVar6, *plVar6 == -0x10));
  } while( true );
}

