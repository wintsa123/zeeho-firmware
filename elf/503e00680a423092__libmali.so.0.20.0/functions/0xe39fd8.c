// 功能：功能未能确认；检查条件 param_2 < 0x26。
// rea decompile_all
// name: FUN_00e39fd8
// address: 0xe39fd8
// body: available
// range: 0xe39fd8-0xe3a1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e39fd8(undefined8 param_1,uint param_2,undefined8 param_3,long param_4,ulong param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_48 = 0;
  local_50 = auStack_40;
  local_44 = 8;
  if (8 < param_5) {
    FUN_00ffe354(&local_50,local_50,param_5,8);
  }
  if ((int)param_5 != 0) {
    lVar3 = 0;
    lVar4 = ((ulong)((int)param_5 - 1) + 1) * 8;
    do {
      while( true ) {
        puVar1 = (undefined8 *)(param_4 + lVar3);
        lVar3 = lVar3 + 8;
        uVar2 = *(undefined8 *)*puVar1;
        if (local_48 < local_44) break;
        FUN_00ffe354(&local_50,auStack_40,0,8);
        *(undefined8 *)(local_50 + (ulong)local_48 * 8) = uVar2;
        local_48 = local_48 + 1;
        if (lVar3 == lVar4) goto LAB_00e3a0ac;
      }
      *(undefined8 *)(local_50 + (ulong)local_48 * 8) = uVar2;
      local_48 = local_48 + 1;
    } while (lVar3 != lVar4);
  }
LAB_00e3a0ac:
  if (param_2 < 0x26) {
    if (param_2 < 0x23) {
      if (param_2 < 0x15) {
        if (param_2 < 0x12) {
          if (param_2 < 3) {
LAB_00e3a0e0:
            uVar2 = 1;
            goto LAB_00e3a108;
          }
          if ((4 < param_2) && (1 < param_2 - 0xe)) {
            uVar2 = 1;
            goto LAB_00e3a108;
          }
        }
      }
      else if (param_2 != 0x17) {
        if (param_2 < 0x17) goto LAB_00e3a0e0;
        if (2 < param_2 - 0x1b) {
          uVar2 = 1;
          goto LAB_00e3a108;
        }
      }
    }
  }
  else if (param_2 != 0xb5) {
    if (param_2 < 0xb6) {
      if ((param_2 < 0x52) || ((0x53 < param_2 && (5 < param_2 - 0x78)))) goto LAB_00e3a0e0;
    }
    else if (param_2 != 0xc3) {
      if (param_2 < 0xc4) {
        if (param_2 != 0xba) {
          uVar2 = 1;
          goto LAB_00e3a108;
        }
      }
      else if ((param_2 != 0xd2) && (param_2 != 0xe0)) goto LAB_00e3a0e0;
    }
  }
  uVar2 = 0;
LAB_00e3a108:
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return uVar2;
}

