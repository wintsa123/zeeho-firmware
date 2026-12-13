// 功能：功能未能确认；函数体调用了 FUN_00394ce0、FUN_002b8d80。
// rea decompile_all
// name: FUN_002fa100
// address: 0x2fa100
// body: available
// range: 0x2fa100-0x2fa387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002fa100(long param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 auStack_50 [6];
  char local_4a;
  int local_48;
  char local_42;
  int local_40;
  char local_3a;
  int local_38;
  char local_32;
  int local_30;
  undefined1 auStack_28 [6];
  char local_22;
  int local_20;
  char local_1a;
  int local_18;
  char local_12;
  int local_10;
  char local_a;
  int local_8;
  
  local_60 = param_3;
  local_58 = param_2;
  FUN_00394ce0(&local_58,auStack_50);
  FUN_00394ce0(&local_60,auStack_28);
  uVar1 = (uint)local_58 & 0x3fffff;
  uVar2 = (uint)local_60 & 0x3fffff;
  if ((uVar1 == uVar2) || (local_4a != '\n')) {
    if (local_4a != '\0') goto LAB_002fa214;
    if (local_22 == '\0') goto LAB_002fa160;
LAB_002fa334:
    FUN_002b8d80(param_1,3,0xf4);
    uVar3 = 0;
  }
  else {
    if ((((local_42 == '\n') && (local_3a == '\n')) && (local_32 == '\x02')) && (local_48 == 3))
    goto LAB_002fa370;
LAB_002fa214:
    if (local_22 != '\0') {
      if ((local_48 != local_20) && ((local_20 != 3 || (1 < local_48 - 9U)))) goto LAB_002fa370;
      if ((param_4 | *(int *)(param_1 + 0x10) == 0) < (local_4a != local_22)) goto LAB_002fa260;
    }
LAB_002fa160:
    if (local_42 == '\0') {
      if (local_1a == '\0') {
LAB_002fa170:
        if (local_3a != '\0') goto LAB_002fa2cc;
LAB_002fa178:
        if (local_12 != '\0') goto LAB_002fa328;
        goto joined_r0x002fa184;
      }
LAB_002fa328:
      if (((uint)local_60 & 0xff) != 0xe3) goto LAB_002fa334;
    }
    else {
      if (local_1a == '\0') goto LAB_002fa170;
      if ((local_40 != local_18) && ((local_18 != 3 || (1 < local_40 - 9U)))) goto LAB_002fa370;
      if ((param_4 | *(int *)(param_1 + 0x10) == 0) < (local_42 != local_1a)) goto LAB_002fa260;
      if (local_3a == '\0') goto LAB_002fa178;
LAB_002fa2cc:
      if (local_12 != '\0') {
        if ((local_38 != local_10) && ((local_10 != 3 || (1 < local_38 - 9U)))) goto LAB_002fa370;
        if ((param_4 | *(int *)(param_1 + 0x10) == 0) < (local_3a != local_12)) goto LAB_002fa260;
      }
joined_r0x002fa184:
      if (local_32 == '\0') {
        if (local_a != '\0') goto LAB_002fa328;
      }
      else if (local_a != '\0') {
        if ((local_30 != local_8) && ((local_8 != 3 || (1 < local_30 - 9U)))) {
LAB_002fa370:
          FUN_002b8d80(param_1,3,0xf1);
          return 0;
        }
        if ((param_4 | *(int *)(param_1 + 0x10) == 0) < (local_32 != local_a)) {
LAB_002fa260:
          FUN_002b8d80(param_1,3,0xf2);
          return 0;
        }
      }
    }
    uVar3 = 1;
    if ((uVar1 >> 0x14 & 1) != (uVar2 >> 0x14 & 1)) {
      FUN_002b8d80(param_1,3,0xf3);
      uVar3 = 0;
    }
  }
  return uVar3;
}

