// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d8f800
// address: 0xd8f800
// body: available
// range: 0xd8f800-0xd8fb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8f800(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined4 local_68 [2];
  void *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar15 = 0;
  local_68[0] = 0;
  local_50 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  FUN_007030bc(local_68,*(undefined8 *)(param_2 + 0x38));
  FUN_00703850(local_68);
  puVar11 = local_30;
  puVar14 = local_28;
  if (local_30 == local_28) {
    puVar14 = local_30;
  }
  else {
    do {
      do {
        uVar13 = *(ulong *)*puVar11;
        if (uVar13 != 0) {
          uVar3 = *(uint *)(param_1 + 0x118);
          lVar6 = *(long *)(param_1 + 0x108);
          uVar12 = (uint)uVar13;
          if (uVar3 == 0) {
LAB_00d8f990:
            FUN_00d8f664(param_1 + 0x108,uVar3 * 2);
            lVar6 = *(long *)(param_1 + 0x108);
            if (*(int *)(param_1 + 0x118) == 0) {
LAB_00d8fa50:
              *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xd8fa68);
              (*pcVar4)();
            }
            uVar3 = *(int *)(param_1 + 0x118) - 1;
            uVar7 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar3);
            puVar5 = (ulong *)(lVar6 + uVar7 * 0x10);
            uVar9 = *(ulong *)(lVar6 + uVar7 * 0x10);
            if ((uVar13 == uVar9) || (uVar9 == 0xfffffffffffffff8)) {
LAB_00d8f9cc:
              iVar8 = *(int *)(param_1 + 0x110) + 1;
            }
            else {
              iVar8 = 1;
              puVar10 = (ulong *)0x0;
              do {
                if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                  puVar10 = puVar5;
                }
                uVar12 = (int)uVar7 + iVar8;
                iVar8 = iVar8 + 1;
                uVar7 = (ulong)(uVar12 & uVar3);
                puVar5 = (ulong *)(lVar6 + uVar7 * 0x10);
                uVar9 = *(ulong *)(lVar6 + uVar7 * 0x10);
                if (uVar13 == uVar9) goto LAB_00d8f9cc;
              } while (uVar9 != 0xfffffffffffffff8);
LAB_00d8faac:
              if (puVar10 == (ulong *)0x0) goto LAB_00d8f9cc;
              iVar8 = *(int *)(param_1 + 0x110) + 1;
              puVar5 = puVar10;
            }
LAB_00d8f968:
            *(int *)(param_1 + 0x110) = iVar8;
            if (*puVar5 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -1;
            }
            *puVar5 = uVar13;
            *(undefined4 *)(puVar5 + 1) = 0;
          }
          else {
            uVar2 = (uint)(uVar13 >> 4) & 0xfffffff ^ uVar12 >> 9;
            uVar9 = (ulong)(uVar2 & uVar3 - 1);
            puVar10 = (ulong *)(lVar6 + uVar9 * 0x10);
            uVar7 = *(ulong *)(lVar6 + uVar9 * 0x10);
            puVar5 = puVar10;
            if (uVar13 != uVar7) {
              if (uVar7 != 0xfffffffffffffff8) {
                iVar8 = 1;
                puVar10 = (ulong *)0x0;
                do {
                  if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                    puVar10 = puVar5;
                  }
                  uVar1 = (int)uVar9 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar9 = (ulong)(uVar1 & uVar3 - 1);
                  puVar5 = (ulong *)(lVar6 + uVar9 * 0x10);
                  uVar7 = *(ulong *)(lVar6 + uVar9 * 0x10);
                  if (uVar13 == uVar7) goto LAB_00d8f8bc;
                } while (uVar7 != 0xfffffffffffffff8);
                if (puVar10 == (ulong *)0x0) {
                  puVar10 = puVar5;
                }
              }
              iVar8 = *(int *)(param_1 + 0x110) + 1;
              if (uVar3 * 3 <= (uint)(iVar8 * 4)) goto LAB_00d8f990;
              puVar5 = puVar10;
              if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x114)) - iVar8) goto LAB_00d8f968;
              FUN_00d8f664(param_1 + 0x108);
              lVar6 = *(long *)(param_1 + 0x108);
              if (*(int *)(param_1 + 0x118) == 0) goto LAB_00d8fa50;
              uVar3 = *(int *)(param_1 + 0x118) - 1;
              uVar9 = (ulong)(uVar2 & uVar3);
              puVar5 = (ulong *)(lVar6 + uVar9 * 0x10);
              uVar7 = *(ulong *)(lVar6 + uVar9 * 0x10);
              if ((uVar13 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
                iVar8 = 1;
                puVar10 = (ulong *)0x0;
                do {
                  if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                    puVar10 = puVar5;
                  }
                  uVar12 = (int)uVar9 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar9 = (ulong)(uVar12 & uVar3);
                  puVar5 = (ulong *)(lVar6 + uVar9 * 0x10);
                  uVar7 = *(ulong *)(lVar6 + uVar9 * 0x10);
                  if (uVar13 == uVar7) goto LAB_00d8f9cc;
                } while (uVar7 != 0xfffffffffffffff8);
                goto LAB_00d8faac;
              }
              goto LAB_00d8f9cc;
            }
          }
LAB_00d8f8bc:
          *(int *)(puVar5 + 1) = iVar15;
        }
        puVar11 = puVar11 + 1;
      } while (puVar14 != puVar11);
      iVar15 = iVar15 + 1;
      FUN_00703850(local_68);
      puVar11 = local_30;
      puVar14 = local_28;
    } while (local_30 != local_28);
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
    puVar14 = local_30;
  }
  if (puVar14 != (undefined8 *)0x0) {
    operator_delete(puVar14);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  operator_delete(local_60);
  return;
}

