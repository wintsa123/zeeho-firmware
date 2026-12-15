// 功能：功能未能确认；函数体调用了 FUN_003ef5a0、FUN_004d49e0。
// rea decompile_all
// name: FUN_003f1880
// address: 0x3f1880
// body: available
// range: 0x3f1880-0x3f1b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003f1880(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,byte param_6,undefined8 param_7,char param_8)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long local_68 [5];
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  local_10 = (ulong)param_6;
  local_40 = param_7;
  local_38 = param_1;
  local_30 = param_2;
  local_28 = param_3;
  local_20 = param_4;
  local_18 = param_5;
  if (*(int *)(param_1 + 0x90) == 1) {
    iVar1 = FUN_003ef5a0(&local_40);
    if (iVar1 == 0) {
      return 0;
    }
    lVar3 = 0;
    local_68[0] = local_38;
    local_68[1] = local_30;
    local_68[2] = local_28;
    local_68[3] = local_20;
    local_68[4] = local_18;
    do {
      if (*(long *)((long)local_68 + lVar3) != 0) {
        for (plVar2 = *(long **)(*(long *)(*(long *)((long)local_68 + lVar3) + 0x88) + 0x290);
            plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
          iVar1 = FUN_004d49e0(plVar2[1]);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_004c3e40(*(undefined8 *)(local_38 + 0x58),plVar2[1]);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x28);
  }
  iVar1 = FUN_003ef3c0(&local_40);
  if (iVar1 != 0) {
    lVar3 = 0;
    local_68[0] = local_38;
    local_68[1] = local_30;
    local_68[2] = local_28;
    local_68[3] = local_20;
    local_68[4] = local_18;
    do {
      if (*(long *)((long)local_68 + lVar3) != 0) {
        for (plVar2 = *(long **)(*(long *)(*(long *)((long)local_68 + lVar3) + 0x88) + 0x290);
            plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
          iVar1 = FUN_004d49e0(plVar2[1]);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_004c3e40(*(undefined8 *)(local_38 + 0x58),plVar2[1]);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x28);
    iVar1 = FUN_003efa60(&local_40);
    if (iVar1 != 0) {
      lVar3 = 0;
      local_68[0] = local_38;
      local_68[1] = local_30;
      local_68[2] = local_28;
      local_68[3] = local_20;
      local_68[4] = local_18;
      do {
        if (*(long *)((long)local_68 + lVar3) != 0) {
          for (plVar2 = *(long **)(*(long *)(*(long *)((long)local_68 + lVar3) + 0x88) + 0x290);
              plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
            iVar1 = FUN_004d49e0(plVar2[1]);
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = FUN_004c3e40(*(undefined8 *)(local_38 + 0x58),plVar2[1]);
            if (iVar1 == 0) {
              return 0;
            }
          }
        }
        lVar3 = lVar3 + 8;
      } while (lVar3 != 0x28);
      iVar1 = FUN_003f01e0(&local_40);
      if (iVar1 != 0) {
        lVar3 = 0;
        local_68[0] = local_38;
        local_68[1] = local_30;
        local_68[2] = local_28;
        local_68[3] = local_20;
        local_68[4] = local_18;
        do {
          if (*(long *)((long)local_68 + lVar3) != 0) {
            for (plVar2 = *(long **)(*(long *)(*(long *)((long)local_68 + lVar3) + 0x88) + 0x290);
                plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
              iVar1 = FUN_004d49e0(plVar2[1]);
              if (iVar1 == 0) {
                return 0;
              }
              iVar1 = FUN_004c3e40(*(undefined8 *)(local_38 + 0x58),plVar2[1]);
              if (iVar1 == 0) {
                return 0;
              }
            }
          }
          lVar3 = lVar3 + 8;
        } while (lVar3 != 0x28);
        if (param_8 != '\0') {
          lVar3 = 0;
          local_68[0] = local_38;
          local_68[1] = local_30;
          local_68[2] = local_28;
          local_68[3] = local_20;
          local_68[4] = local_18;
          do {
            if (*(long *)((long)local_68 + lVar3) != 0) {
              for (plVar2 = *(long **)(*(long *)(*(long *)((long)local_68 + lVar3) + 0x88) + 0x290);
                  plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
                iVar1 = FUN_004d49e0(plVar2[1]);
                if (iVar1 == 0) {
                  return 0;
                }
                iVar1 = FUN_004c3e40(*(undefined8 *)(local_38 + 0x58),plVar2[1]);
                if (iVar1 == 0) {
                  return 0;
                }
              }
            }
            lVar3 = lVar3 + 8;
          } while (lVar3 != 0x28);
        }
        return 1;
      }
    }
  }
  return 0;
}

