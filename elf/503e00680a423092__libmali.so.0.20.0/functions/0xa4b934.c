// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a4b934
// address: 0xa4b934
// body: available
// range: 0xa4b934-0xa4bc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a4b934(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  long local_20 [4];
  
  uVar8 = 1;
  puVar9 = *(undefined8 **)(param_2 + 0x18);
  puVar10 = *(undefined8 **)(param_2 + 0x20);
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  puVar11 = *(undefined8 **)(param_1 + 0x20);
  if (((long)puVar10 - (long)puVar9 >> 3 == (long)puVar11 - (long)puVar5 >> 3) &&
     (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) {
    local_40 = local_20;
    local_30 = 4;
    local_2c = 0;
    local_28 = 0;
    local_38 = local_40;
    if (puVar9 == puVar10) {
      if (puVar5 != puVar11) goto LAB_00a4ba1c;
      uVar8 = 0;
    }
    else {
      do {
        plVar1 = (long *)FUN_005deaf0(&local_40,*(undefined8 *)*puVar9);
        if (local_40 == local_38) {
          plVar6 = local_40 + local_2c;
        }
        else {
          plVar6 = local_38 + local_30;
        }
        if (plVar1 != plVar6) {
          lVar4 = *plVar1;
          while ((lVar4 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar6))) {
            lVar4 = *plVar1;
          }
        }
        puVar9 = puVar9 + 1;
      } while (puVar10 != puVar9);
      puVar11 = *(undefined8 **)(param_1 + 0x20);
      puVar5 = *(undefined8 **)(param_1 + 0x18);
      if (puVar11 != puVar5) {
LAB_00a4ba1c:
        lVar4 = *(long *)*puVar5;
        if (local_40 == local_38) goto LAB_00a4ba94;
LAB_00a4ba34:
        plVar1 = (long *)FUN_00ffdd34(&local_40,lVar4);
        if (lVar4 == *plVar1) {
          if (local_40 == local_38) {
            plVar6 = local_40 + local_2c;
            goto LAB_00a4bae0;
          }
          plVar2 = local_38 + local_30;
          plVar6 = plVar2;
          if (plVar1 != plVar2) {
            plVar7 = local_38;
            if (lVar4 + 2U < 2) goto LAB_00a4bb68;
            plVar2 = plVar1;
            plVar6 = local_38 + local_30;
          }
        }
        else {
          if (local_40 == local_38) {
            plVar1 = local_40 + local_2c;
            plVar6 = plVar1;
            goto LAB_00a4bae0;
          }
          plVar2 = local_38 + local_30;
          plVar6 = local_38 + local_30;
        }
LAB_00a4ba6c:
        if (plVar6 != plVar2) {
          do {
            puVar5 = puVar5 + 1;
            if (puVar11 == puVar5) goto LAB_00a4bbfc;
            lVar4 = *(long *)*puVar5;
            if (local_40 != local_38) goto LAB_00a4ba34;
LAB_00a4ba94:
            plVar6 = local_40 + local_2c;
            plVar1 = local_40;
            if (plVar6 == local_40) {
              plVar6 = local_40;
            }
            else {
              lVar3 = *local_40;
              while (lVar4 != lVar3) {
                plVar1 = plVar1 + 1;
                if (plVar6 == plVar1) {
                  plVar1 = plVar6;
                  goto LAB_00a4bae0;
                }
                lVar3 = *plVar1;
              }
            }
LAB_00a4bae0:
            plVar2 = plVar1;
            if (plVar1 == plVar6) goto LAB_00a4ba6c;
            plVar7 = local_40;
            if (*plVar1 + 2U < 2) {
LAB_00a4bb68:
              do {
                plVar1 = plVar1 + 1;
                if (plVar1 == plVar6) break;
              } while (*plVar1 + 2U < 2);
              if (local_40 != plVar7) goto code_r0x00a4bb90;
              plVar6 = local_40 + local_2c;
            }
            else {
              plVar6 = local_40 + local_2c;
            }
            if (plVar6 == plVar1) break;
          } while( true );
        }
        uVar8 = 1;
        goto LAB_00a4bb08;
      }
LAB_00a4bbfc:
      uVar8 = 0;
LAB_00a4bb08:
      if (local_40 != local_38) {
        free(local_38);
        return uVar8;
      }
    }
  }
  return uVar8;
code_r0x00a4bb90:
  plVar2 = plVar1;
  plVar6 = plVar7 + local_30;
  goto LAB_00a4ba6c;
}

