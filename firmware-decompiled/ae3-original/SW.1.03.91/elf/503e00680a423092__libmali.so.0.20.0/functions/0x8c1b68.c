// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008c1b68
// address: 0x8c1b68
// body: available
// range: 0x8c1b68-0x8c1d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c1b68(long *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *local_10;
  long *local_8;
  
  iVar12 = 0;
  puVar11 = *(undefined8 **)(param_2 + 0x20);
  if ((undefined8 *)(param_2 + 0x18) != puVar11) {
    do {
      if (param_1[3] == 0) {
        if (((*(ushort *)((long)puVar11 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar11 + 0x36) & 4) != 0)) {
          uVar4 = (uint)(*(ulong *)(puVar11[3] + 8) >> 7) & 1;
        }
        else {
          uVar4 = FUN_00a59d64(puVar11,0x80,1);
          uVar4 = uVar4 & 0xff;
        }
        if ((uVar4 == 0) &&
           ((*(short *)puVar11[3] != 3 || (puVar11 == *(undefined8 **)(param_2 + 0x20)))))
        goto LAB_008c1bac;
        uVar4 = *(uint *)(param_1 + 2);
        param_1[3] = (long)puVar11;
        *(int *)(param_1 + 4) = iVar12;
        lVar9 = *param_1;
        if (uVar4 != 0) goto LAB_008c1bbc;
LAB_008c1c98:
        uVar4 = uVar4 * 2;
LAB_008c1c9c:
        local_10 = puVar11;
        FUN_008c189c(param_1,uVar4);
        FUN_008c1248(param_1,&local_10,&local_8);
        iVar6 = (int)param_1[1] + 1;
        plVar8 = local_8;
LAB_008c1d04:
        *(int *)(param_1 + 1) = iVar6;
        if (*plVar8 != -8) {
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
        }
        *plVar8 = (long)local_10;
        *(undefined4 *)(plVar8 + 1) = 0;
      }
      else {
LAB_008c1bac:
        uVar4 = *(uint *)(param_1 + 2);
        lVar9 = *param_1;
        if (uVar4 == 0) goto LAB_008c1c98;
LAB_008c1bbc:
        uVar5 = (ulong)(((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9) & uVar4 - 1);
        plVar8 = (long *)(lVar9 + uVar5 * 0x10);
        puVar7 = *(undefined8 **)(lVar9 + uVar5 * 0x10);
        local_10 = puVar11;
        if (puVar11 != puVar7) {
          if (puVar7 != (undefined8 *)&DAT_fffffffffffffff8) {
            iVar6 = 1;
            plVar10 = (long *)0x0;
            do {
              if ((plVar10 == (long *)0x0) && (puVar7 == (undefined8 *)&DAT_fffffffffffffff0)) {
                plVar10 = plVar8;
              }
              uVar1 = (int)uVar5 + iVar6;
              iVar6 = iVar6 + 1;
              uVar5 = (ulong)(uVar1 & uVar4 - 1);
              plVar8 = (long *)(lVar9 + uVar5 * 0x10);
              puVar7 = *(undefined8 **)(lVar9 + uVar5 * 0x10);
              if (puVar11 == puVar7) goto LAB_008c1be0;
            } while (puVar7 != (undefined8 *)&DAT_fffffffffffffff8);
            if (plVar10 != (long *)0x0) {
              plVar8 = plVar10;
            }
          }
          iVar6 = (int)param_1[1] + 1;
          if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_008c1c98;
          if ((uVar4 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar4 >> 3) goto LAB_008c1c9c;
          goto LAB_008c1d04;
        }
      }
LAB_008c1be0:
      *(int *)(plVar8 + 1) = iVar12;
      iVar12 = iVar12 + 1;
      if (puVar11 == param_3) {
        return;
      }
      if (puVar11 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x8c1c3c);
        (*pcVar3)();
      }
      if (((uint)*puVar11 >> 2 & 1) == 0) {
        uVar2 = *(ushort *)((long)puVar11 + 0x36);
        while ((uVar2 >> 3 & 1) != 0) {
          puVar11 = (undefined8 *)puVar11[1];
          uVar2 = *(ushort *)((long)puVar11 + 0x36);
        }
      }
      puVar11 = (undefined8 *)puVar11[1];
    } while ((undefined8 *)(param_2 + 0x18) != puVar11);
  }
  return;
}

