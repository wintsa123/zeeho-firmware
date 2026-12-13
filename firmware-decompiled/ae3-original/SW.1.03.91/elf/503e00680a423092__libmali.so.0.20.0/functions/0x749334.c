// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00749334
// address: 0x749334
// body: available
// range: 0x749334-0x7497eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00749334(long param_1,long *param_2,long param_3,long *param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *local_48;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = FUN_00f04d88(param_3);
  lVar10 = *param_2;
  uVar4 = FUN_00f04b50(lVar10);
  local_48 = param_2;
  if (uVar3 == uVar4) {
    if (param_3 != lVar10) {
      local_20 = 1;
      local_1f = 1;
      if (param_3 != *param_2) {
        if (*(byte *)(param_2 + 2) < 0x11) {
          local_48 = (long *)FUN_00e9acd4(0x30,param_2,param_3,0);
          goto LAB_00749688;
        }
        local_8 = 1;
        local_7 = 1;
        param_2 = (long *)FUN_00ed54bc(0x30,param_2,param_3,local_18,0);
        plVar9 = *(long **)(param_1 + 0x30);
        if (*(long *)(param_1 + 0x28) != 0) {
          FUN_00e7cee0(*(long *)(param_1 + 0x28) + 0x28,param_2);
          if (param_2 == (long *)0x0) goto LAB_00749798;
          lVar10 = *plVar9;
          param_2[4] = (long)plVar9;
          param_2[3] = lVar10;
          *(long **)(lVar10 + 8) = param_2 + 3;
          *plVar9 = (long)(param_2 + 3);
        }
        FUN_00f115ec(param_2,auStack_30,1);
        lVar10 = *(long *)(param_1 + 0x20);
        if (lVar10 != 0) {
          plVar9 = param_2 + 6;
          local_38 = lVar10;
          FUN_00ef4498(&local_38,lVar10,2);
          if (plVar9 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(plVar9);
            }
          }
          else {
            if (param_2[6] != 0) {
              FUN_00ef1b74(plVar9);
            }
            param_2[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar9);
              local_48 = param_2;
              goto LAB_00749688;
            }
          }
        }
      }
      local_48 = param_2;
    }
LAB_00749688:
    uVar3 = *(uint *)(param_4 + 1);
    if (*(uint *)((long)param_4 + 0xc) <= uVar3) {
      FUN_00ffe354(param_4,param_4 + 2,0,8);
      uVar3 = *(uint *)(param_4 + 1);
    }
    *(long **)(*param_4 + (ulong)uVar3 * 8) = local_48;
    *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    return;
  }
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = uVar4 / uVar3;
  }
  lVar5 = FUN_00f08c08(param_3,uVar1);
  if (lVar10 != lVar5) {
    local_20 = 1;
    local_1f = 1;
    if (lVar5 != *param_2) {
      if (*(byte *)(param_2 + 2) < 0x11) {
        local_48 = (long *)FUN_00e9acd4(0x30,param_2,lVar5,0);
        goto LAB_0074947c;
      }
      local_8 = 1;
      local_7 = 1;
      param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar5,local_18,0);
      plVar9 = *(long **)(param_1 + 0x30);
      if (*(long *)(param_1 + 0x28) != 0) {
        FUN_00e7cee0(*(long *)(param_1 + 0x28) + 0x28,param_2);
        if (param_2 == (long *)0x0) {
LAB_00749798:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x7497a0);
          _DAT_00000008 = plVar9;
          (*pcVar2)();
        }
        lVar10 = *plVar9;
        param_2[4] = (long)plVar9;
        param_2[3] = lVar10;
        *(long **)(lVar10 + 8) = param_2 + 3;
        *plVar9 = (long)(param_2 + 3);
      }
      FUN_00f115ec(param_2,auStack_30,1);
      lVar10 = *(long *)(param_1 + 0x20);
      if (lVar10 != 0) {
        plVar9 = param_2 + 6;
        local_38 = lVar10;
        FUN_00ef4498(&local_38,lVar10,2);
        if (plVar9 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(plVar9);
            local_48 = param_2;
            goto LAB_0074947c;
          }
        }
        else {
          if (param_2[6] != 0) {
            FUN_00ef1b74(plVar9);
          }
          param_2[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar9);
          }
        }
      }
    }
    local_48 = param_2;
  }
LAB_0074947c:
  if (uVar1 != 0) {
    lVar10 = 0;
    do {
      local_20 = 1;
      local_1f = 1;
      uVar6 = FUN_00f04f48(*(undefined8 *)(param_1 + 0x38));
      lVar5 = FUN_00e9566c(uVar6,lVar10,0);
      if ((*(byte *)(local_48 + 2) < 0x11) && (*(byte *)(lVar5 + 0x10) < 0x11)) {
        local_18[0] = FUN_00e9baa4(local_48,lVar5,0);
        uVar8 = (ulong)*(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= *(uint *)(param_4 + 1)) {
LAB_00749598:
          FUN_00ffe354(param_4,param_4 + 2,0,8);
          uVar8 = (ulong)*(uint *)(param_4 + 1);
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        lVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(lVar7,local_48,lVar5,local_18,0);
        plVar9 = *(long **)(param_1 + 0x30);
        if (*(long *)(param_1 + 0x28) != 0) {
          FUN_00e7cee0(*(long *)(param_1 + 0x28) + 0x28,lVar7);
          lVar5 = *plVar9;
          *(long *)(lVar7 + 0x18) = lVar5;
          *(long **)(lVar7 + 0x20) = plVar9;
          *(long *)(lVar5 + 8) = lVar7 + 0x18;
          *plVar9 = lVar7 + 0x18;
        }
        FUN_00f115ec(lVar7,auStack_30,1);
        lVar5 = *(long *)(param_1 + 0x20);
        if (lVar5 != 0) {
          plVar9 = (long *)(lVar7 + 0x30);
          local_38 = lVar5;
          FUN_00ef4498(&local_38,lVar5,2);
          if (plVar9 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(&local_38);
            }
          }
          else {
            if (*(long *)(lVar7 + 0x30) != 0) {
              FUN_00ef1b74(plVar9);
            }
            *(long *)(lVar7 + 0x30) = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar9);
            }
          }
        }
        uVar8 = (ulong)*(uint *)(param_4 + 1);
        local_18[0] = lVar7;
        if (*(uint *)((long)param_4 + 0xc) <= *(uint *)(param_4 + 1)) goto LAB_00749598;
      }
      lVar10 = lVar10 + 1;
      *(long *)(*param_4 + uVar8 * 8) = local_18[0];
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    } while ((uint)lVar10 < uVar1);
  }
  return;
}

