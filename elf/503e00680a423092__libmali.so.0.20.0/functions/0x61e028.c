// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_delete 的调用。
// rea decompile_all
// name: FUN_0061e028
// address: 0x61e028
// body: available
// range: 0x61e028-0x61e48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0061e028(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *local_a0;
  long local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar4 = FUN_00efd80c(param_2,param_3,param_4);
  if (lVar4 == 0) {
    return 0;
  }
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  lVar4 = *(long *)(lVar4 + 8);
  if (lVar4 == 0) {
    uVar11 = 0;
  }
  else {
    do {
      local_a0 = (undefined8 *)FUN_00f0b6b8(lVar4);
      iVar2 = FUN_00f0c308();
      if (iVar2 == 0) {
        lVar5 = *(long *)(*(long *)(local_a0[5] + 0x38) + 0x50);
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x61e3dc);
          (*pcVar1)();
        }
        plVar9 = *(long **)(lVar5 + 0x18);
        if (plVar9 == (long *)0x0) {
          local_30 = FUN_00f0e9b0(0);
          local_48 = 0;
          local_38 = (long *)0x0;
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          local_10 = 0;
          local_40 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x61e40c);
          (*pcVar1)();
        }
        local_30 = FUN_00f0e9b0(plVar9 + -3);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_48 = 0;
        local_40 = plVar9[2];
        local_60[0] = plVar9[3];
        local_38 = plVar9;
        if (local_60[0] == 0) {
          local_48 = 0;
        }
        else {
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != 0) {
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != 0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        uVar11 = *local_a0;
        local_68 = 1;
        local_67 = 1;
        lVar5 = FUN_00efe4a4(*(undefined8 *)(*(long *)(local_40 + 0x38) + 0x28));
        uVar3 = *(undefined4 *)(lVar5 + 4);
        local_50 = 1;
        local_4f = 1;
        lVar5 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2724(lVar5,uVar11,uVar3,0,local_60,0);
        plVar9 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar5);
          lVar6 = *plVar9;
          *(long *)(lVar5 + 0x18) = lVar6;
          *(long **)(lVar5 + 0x20) = plVar9;
          *(long *)(lVar6 + 8) = lVar5 + 0x18;
          *plVar9 = lVar5 + 0x18;
        }
        FUN_00f115ec(lVar5,local_78,1);
        if (local_48 != 0) {
          local_98 = local_48;
          plVar9 = (long *)(lVar5 + 0x30);
          FUN_00ef4498(&local_98,local_48,2);
          if (plVar9 == &local_98) {
            if (local_98 != 0) {
              FUN_00ef1b74(&local_98);
            }
          }
          else {
            if (*(long *)(lVar5 + 0x30) != 0) {
              FUN_00ef1b74(plVar9);
            }
            *(long *)(lVar5 + 0x30) = local_98;
            if (local_98 != 0) {
              FUN_00ef4ba0(&local_98,local_98,plVar9);
            }
          }
        }
        plVar9 = (long *)local_a0[4];
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x61e414);
          (*pcVar1)();
        }
        local_40 = plVar9[2];
        local_60[0] = plVar9[3];
        local_38 = plVar9;
        if (local_60[0] == 0) {
          if (local_48 != 0) goto LAB_0061e24c;
        }
        else {
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != 0) {
LAB_0061e24c:
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != 0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        puVar10 = local_a0;
        lVar6 = FUN_00f0bbf8(0x40,2);
        FUN_00ed2c5c(lVar6,puVar10,lVar5,1,0);
        plVar9 = local_38;
        local_50 = 1;
        local_4f = 1;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar6);
          lVar5 = *plVar9;
          *(long *)(lVar6 + 0x18) = lVar5;
          *(long **)(lVar6 + 0x20) = plVar9;
          *(long *)(lVar5 + 8) = lVar6 + 0x18;
          *plVar9 = lVar6 + 0x18;
        }
        FUN_00f115ec(lVar6,local_60,1);
        if (local_48 != 0) {
          local_78[0] = local_48;
          plVar9 = (long *)(lVar6 + 0x30);
          FUN_00ef4498(local_78,local_48,2);
          if (plVar9 == local_78) {
            if (local_78[0] != 0) {
              FUN_00ef1b74(local_78);
            }
          }
          else {
            if (*(long *)(lVar6 + 0x30) != 0) {
              FUN_00ef1b74(plVar9);
            }
            *(long *)(lVar6 + 0x30) = local_78[0];
            if (local_78[0] != 0) {
              FUN_00ef4ba0(local_78,local_78[0],plVar9);
            }
          }
          if (local_48 != 0) {
            FUN_00ef1b74(&local_48);
          }
        }
      }
      if (local_88 == local_80) {
        FUN_0061df4c(&local_90,&local_a0);
      }
      else {
        if (local_88 != (undefined8 *)0x0) {
          *local_88 = local_a0;
        }
        local_88 = local_88 + 1;
      }
      lVar4 = *(long *)(lVar4 + 8);
    } while (lVar4 != 0);
    uVar11 = 1;
  }
  uVar3 = FUN_0070c024(*param_1);
  puVar10 = local_88;
  puVar7 = local_90;
  if (local_90 != local_88) {
    do {
      puVar8 = puVar7 + 1;
      FUN_0070c040(*puVar7,uVar3,0);
      puVar7 = puVar8;
    } while (puVar10 != puVar8);
    puVar10 = local_90;
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  return uVar11;
}

