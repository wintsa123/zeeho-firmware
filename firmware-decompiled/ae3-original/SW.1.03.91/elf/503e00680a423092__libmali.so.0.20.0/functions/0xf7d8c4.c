// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00f7d8c4
// address: 0xf7d8c4
// body: available
// range: 0xf7d8c4-0xf7dd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7d8c4(long param_1)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  ulong uVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong *puVar10;
  undefined8 *local_58;
  undefined8 local_50;
  char ***local_48;
  undefined *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char **local_30;
  undefined8 **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18;
  undefined *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(uint *)(param_1 + 0x70) != 0) {
    lVar6 = *(long *)(param_1 + 0x100);
    lVar7 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
    if ((((lVar7 == 0) || (uVar1 = *(uint *)(lVar6 + 0x1d8), uVar1 == 0)) ||
        ((*(byte *)(lVar7 + 0x2c) >> 1 & 1) == 0)) || (uVar1 <= *(uint *)(lVar7 + 0x18)))
    goto LAB_00f7d8e8;
    *(uint *)(lVar7 + 0x18) = uVar1;
  }
  lVar6 = *(long *)(param_1 + 0x100);
LAB_00f7d8e8:
  plVar8 = *(long **)(lVar6 + 0x850);
  plVar9 = *(long **)(lVar6 + 0x848);
  if (plVar9 != plVar8) {
    do {
      lVar6 = *plVar9;
      puVar10 = *(ulong **)(lVar6 + 0x18);
      if (((byte)puVar10[1] & 1) == 0) {
        FUN_00f65654(*(undefined8 *)(param_1 + 0x100),puVar10,&local_18);
        if ((char)local_18 != '\0') {
          FUN_00f9b2dc(puVar10,2);
          *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 0x10;
        }
LAB_00f7d974:
        lVar6 = plVar9[1];
        puVar10 = *(ulong **)(lVar6 + 0x18);
        bVar2 = (byte)puVar10[1];
        if ((bVar2 & 1) == 0) goto LAB_00f7db74;
LAB_00f7d984:
        puVar5 = (undefined *)(*puVar10 & 0xfffffffffffffff8);
        if (puVar5 == (undefined *)0x0) {
          if ((*(byte *)((long)puVar10 + 9) & 0xc) == 8) {
            *(byte *)(puVar10 + 1) = bVar2 | 4;
            uVar4 = FUN_00f7ffc8(puVar10[3]);
            *puVar10 = uVar4 | *puVar10 & 7;
            if (uVar4 != 0) {
              puVar5 = (undefined *)(uVar4 & 0xfffffffffffffff8);
              if (puVar5 != (undefined *)0x0) goto LAB_00f7d990;
              if ((*(byte *)((long)puVar10 + 9) & 0xc) == 8) {
                *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 4;
                puVar5 = (undefined *)FUN_00f7ffc8(puVar10[3]);
                *puVar10 = (ulong)puVar5 | *puVar10 & 7;
                if (PTR_DAT_013bca28 != puVar5) {
                  puVar5 = (undefined *)((ulong)puVar5 & 0xfffffffffffffff8);
                  if (puVar5 == (undefined *)0x0) {
                    if ((*(byte *)((long)puVar10 + 9) & 0xc) != 8) goto LAB_00f7dbbc;
                    *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 4;
                    puVar5 = (undefined *)FUN_00f7ffc8(puVar10[3]);
                    *puVar10 = (ulong)puVar5 | *puVar10 & 7;
                  }
                  goto LAB_00f7d9a4;
                }
              }
              else if (PTR_DAT_013bca28 != (undefined *)0x0) goto LAB_00f7dbbc;
            }
            goto LAB_00f7da44;
          }
        }
        else {
LAB_00f7d990:
          if (PTR_DAT_013bca28 != puVar5) {
LAB_00f7d9a4:
            if (puVar5 == (undefined *)0x0) {
LAB_00f7dbbc:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xf7dbc4);
              (*pcVar3)();
            }
            lVar6 = *(long *)(*(long *)(puVar5 + 0x18) + 8);
            *(byte *)(lVar6 + 9) = *(byte *)(lVar6 + 9) | 2;
            lVar6 = FUN_00f827e8(lVar6,*(undefined2 *)(plVar9[1] + 0x10),
                                 *(undefined8 *)(param_1 + 8),*(undefined8 *)(plVar9[1] + 8));
            plVar9[1] = lVar6;
            goto LAB_00f7d9d8;
          }
LAB_00f7da44:
          lVar6 = plVar9[1];
        }
        local_18 = "Reference to undefined temporary symbol ";
        local_8 = 3;
        local_7 = 3;
        local_10 = &DAT_01308548;
        if (((uint)*puVar10 >> 2 & 1) == 0) {
          local_50 = 0;
          local_58 = (undefined8 *)0x0;
        }
        else {
          local_58 = (undefined8 *)puVar10[-1] + 2;
          local_50 = *(undefined8 *)puVar10[-1];
        }
        local_48 = &local_30;
        local_20 = 2;
        local_1f = 5;
        local_40 = &DAT_01308548;
        local_38 = 2;
        local_37 = 3;
        local_30 = &local_18;
        local_28 = &local_58;
        FUN_00f6d3ac(*(undefined8 *)(param_1 + 8),*(undefined8 *)(lVar6 + 8),&local_48);
      }
      else {
        puVar5 = (undefined *)(*puVar10 & 0xfffffffffffffff8);
        if (puVar5 == (undefined *)0x0) {
          if ((*(byte *)((long)puVar10 + 9) & 0xc) == 8) {
            *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 4;
            uVar4 = FUN_00f7ffc8(puVar10[3]);
            *puVar10 = uVar4 | *puVar10 & 7;
            if (uVar4 != 0) {
              puVar5 = (undefined *)(uVar4 & 0xfffffffffffffff8);
              if (puVar5 != (undefined *)0x0) goto LAB_00f7d92c;
              if ((*(byte *)((long)puVar10 + 9) & 0xc) == 8) {
                *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 4;
                puVar5 = (undefined *)FUN_00f7ffc8(puVar10[3]);
                *puVar10 = (ulong)puVar5 | *puVar10 & 7;
                if (PTR_DAT_013bca28 != puVar5) {
                  puVar5 = (undefined *)((ulong)puVar5 & 0xfffffffffffffff8);
                  if (puVar5 == (undefined *)0x0) {
                    if ((*(byte *)((long)puVar10 + 9) & 0xc) != 8) goto LAB_00f7dbbc;
                    *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 4;
                    puVar5 = (undefined *)FUN_00f7ffc8(puVar10[3]);
                    *puVar10 = (ulong)puVar5 | *puVar10 & 7;
                  }
                  goto LAB_00f7d940;
                }
              }
              else if (PTR_DAT_013bca28 != (undefined *)0x0) goto LAB_00f7dbbc;
            }
            goto LAB_00f7daf0;
          }
        }
        else {
LAB_00f7d92c:
          if (puVar5 != PTR_DAT_013bca28) {
LAB_00f7d940:
            if (puVar5 == (undefined *)0x0) goto LAB_00f7dbbc;
            lVar6 = *(long *)(*(long *)(puVar5 + 0x18) + 8);
            *(byte *)(lVar6 + 9) = *(byte *)(lVar6 + 9) | 2;
            lVar6 = FUN_00f827e8(lVar6,*(undefined2 *)(*plVar9 + 0x10),*(undefined8 *)(param_1 + 8),
                                 *(undefined8 *)(*plVar9 + 8));
            *plVar9 = lVar6;
            goto LAB_00f7d974;
          }
LAB_00f7daf0:
          lVar6 = *plVar9;
        }
        local_18 = "Reference to undefined temporary symbol ";
        local_8 = 3;
        local_7 = 3;
        local_10 = &DAT_01308548;
        if (((uint)*puVar10 >> 2 & 1) == 0) {
          local_50 = 0;
          local_58 = (undefined8 *)0x0;
        }
        else {
          local_58 = (undefined8 *)puVar10[-1] + 2;
          local_50 = *(undefined8 *)puVar10[-1];
        }
        local_48 = &local_30;
        local_20 = 2;
        local_1f = 5;
        local_40 = &DAT_01308548;
        local_38 = 2;
        local_37 = 3;
        local_30 = &local_18;
        local_28 = &local_58;
        FUN_00f6d3ac(*(undefined8 *)(param_1 + 8),*(undefined8 *)(lVar6 + 8),&local_48);
        lVar6 = plVar9[1];
        puVar10 = *(ulong **)(lVar6 + 0x18);
        bVar2 = (byte)puVar10[1];
        if ((bVar2 & 1) != 0) goto LAB_00f7d984;
LAB_00f7db74:
        FUN_00f65654(*(undefined8 *)(param_1 + 0x100),puVar10,&local_18);
        if ((char)local_18 != '\0') {
          FUN_00f9b2dc(puVar10,2);
          *(byte *)(puVar10 + 1) = (byte)puVar10[1] | 0x10;
        }
      }
LAB_00f7d9d8:
      plVar9 = plVar9 + 3;
    } while (plVar8 != plVar9);
  }
  FUN_00f8d504(param_1,0);
  FUN_00f8d3a4(param_1);
  return;
}

