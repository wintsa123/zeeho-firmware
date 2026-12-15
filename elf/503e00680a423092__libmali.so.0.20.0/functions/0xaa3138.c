// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_00aa3138
// address: 0xaa3138
// body: available
// range: 0xaa3138-0xaa3533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00aa3138(long param_1,undefined8 *param_2)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  code *pcVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *local_d0;
  uint local_c4;
  undefined **local_c0;
  undefined8 *local_b8;
  int local_a4;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  cVar4 = FUN_00f014e4(param_1,*param_2);
  if (cVar4 != '\0') {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x70) = param_2[5];
  pcVar10 = *(code **)(*(long *)param_2[2] + 0x28);
  if (pcVar10 == (code *)&LAB_005bb2fc) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    local_d0 = (undefined8 *)param_2[0x29];
    if (local_d0 == param_2 + 0x28) {
      return 0;
    }
  }
  else {
    uVar9 = (*pcVar10)((long *)param_2[2]);
    *(undefined8 *)(param_1 + 0x78) = uVar9;
    local_d0 = (undefined8 *)param_2[0x29];
    if (local_d0 == param_2 + 0x28) {
      return 0;
    }
  }
  local_b8 = param_2 + 0x28;
  local_c0 = &PTR_s_opt_phis_013bb080;
  local_c4 = 0;
  do {
    uVar12 = 0;
    puVar7 = (undefined8 *)local_d0[4];
    while (local_d0 + 3 != puVar7) {
      puVar5 = puVar7;
      if (((puVar7 == (undefined8 *)0x0) || (((uint)*puVar7 >> 2 & 1) == 0)) &&
         ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0)) {
        do {
          puVar5 = (undefined8 *)puVar5[1];
        } while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0);
      }
      puVar5 = (undefined8 *)puVar5[1];
      if ((*(short *)puVar7[3] != 0) && (*(short *)puVar7[3] != 0x2d)) break;
      local_a4 = 0;
      local_90 = 0x10;
      local_8c = 0;
      local_88 = 0;
      local_a0 = local_80;
      local_98 = local_80;
      cVar4 = FUN_00aa2ebc(param_1,puVar7,&local_a4,&local_a0);
      if ((cVar4 == '\0') || (local_a4 == 0)) {
        if (local_a0 == local_98) {
LAB_00aa346c:
          local_8c = 0;
          local_88 = 0;
        }
        else {
          if ((local_90 <= (local_8c - local_88) * 4) || (local_90 < 0x21)) {
            memset(local_98,-1,(ulong)local_90 << 3);
            goto LAB_00aa346c;
          }
          FUN_00ffdc60(&local_a0);
        }
        cVar4 = FUN_00aa2abc(param_1,puVar7,&local_a0);
        if (cVar4 == '\0') goto LAB_00aa3344;
        if (local_98 == local_a0) {
          plVar11 = local_98 + local_8c;
          plVar14 = plVar11;
          uVar12 = local_8c;
          if (local_98 != plVar11) goto LAB_00aa33d0;
LAB_00aa34bc:
          plVar13 = plVar11;
          plVar14 = plVar11;
        }
        else {
          plVar11 = local_98 + local_90;
          plVar14 = plVar11;
          uVar12 = local_90;
          if (local_98 == plVar11) goto LAB_00aa34bc;
LAB_00aa33d0:
          plVar13 = local_98;
          if (*local_98 + 2U < 2) {
            do {
              plVar13 = plVar13 + 1;
              if (plVar13 == plVar14) break;
            } while (*plVar13 + 2U < 2);
            if (local_98 == local_a0) {
              uVar12 = local_8c;
            }
            else {
              uVar12 = local_90;
            }
          }
          else {
          }
          plVar11 = local_98 + uVar12;
        }
LAB_00aa3420:
        if (plVar11 != plVar13) {
          puVar7 = (undefined8 *)*plVar13;
          if (puVar7 == puVar5) {
            if ((puVar5 == (undefined8 *)0x0) || (((uint)*puVar5 >> 2 & 1) == 0)) {
              uVar2 = *(ushort *)((long)puVar7 + 0x36);
              puVar5 = puVar7;
              while ((uVar2 >> 3 & 1) != 0) {
                puVar5 = (undefined8 *)puVar5[1];
                uVar2 = *(ushort *)((long)puVar5 + 0x36);
              }
            }
            puVar5 = (undefined8 *)puVar5[1];
          }
          FUN_00a5a078();
          do {
            plVar13 = plVar13 + 1;
            if (plVar14 == plVar13) break;
          } while (*plVar13 + 2U < 2);
          goto LAB_00aa3420;
        }
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x13bb098,0x10);
          if (bVar3) {
            cVar4 = ExclusiveMonitorsStatus();
            DAT_013bb098 = DAT_013bb098 + 1;
          }
        } while (cVar4 != '\0');
        uVar12 = 1;
        if (DAT_013bb09c == '\0') {
          ppuVar8 = local_c0;
LAB_00aa3458:
          uVar12 = 1;
          FUN_01002ae4(ppuVar8);
        }
      }
      else {
        uVar1 = *(uint *)(puVar7[5] + 4);
        lVar6 = FUN_00a80724(*(long *)(param_1 + 0x70),local_a4,
                             *(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                       ((ulong)uVar1 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,0);
        if (lVar6 != 0) {
          FUN_00a810d0(*(undefined8 *)(param_1 + 0x70),local_a4);
          FUN_00a80e4c(*(undefined8 *)(param_1 + 0x70),(ulong)uVar1,local_a4);
          FUN_00a5a078(puVar7);
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x13bb078,0x10);
            if (bVar3) {
              cVar4 = ExclusiveMonitorsStatus();
              DAT_013bb078 = DAT_013bb078 + 1;
            }
          } while (cVar4 != '\0');
          uVar12 = 1;
          ppuVar8 = &PTR_s_opt_phis_013bb060;
          if (DAT_013bb07c == '\0') goto LAB_00aa3458;
        }
      }
LAB_00aa3344:
      if (local_a0 != local_98) {
        free(local_98);
      }
      puVar7 = puVar5;
    }
    local_c4 = uVar12 | local_c4;
    local_d0 = (undefined8 *)local_d0[1];
    if (local_b8 == local_d0) {
      return local_c4;
    }
  } while( true );
}

