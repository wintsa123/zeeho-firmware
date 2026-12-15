// 功能：功能未能确认；可见返回表达式 uVar2 & 0xff。
// rea decompile_all
// name: FUN_006152ac
// address: 0x6152ac
// body: available
// range: 0x6152ac-0x615663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006152ac(long param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  local_18 = *(ushort **)(param_1 + 0x18);
  uVar1 = *local_18;
  if (uVar1 == 0x2d6) {
    uVar3 = 0x49;
LAB_00615454:
    uVar2 = FUN_00615124(param_1,uVar3);
    return uVar2 & 0xff | 0x300;
  }
  if (uVar1 < 0x2d7) {
    if (uVar1 == 0x1de) {
      uVar2 = FUN_00615124(param_1,0x49);
      return uVar2 & 0xff | 0x100;
    }
    if (0x1de < uVar1) {
      if (uVar1 != 0x249) {
        if (uVar1 == 0x27a) {
          local_10 = 0;
          local_c = 6;
          lVar4 = 0x1fffffffe0;
          local_8 = 1;
          uVar1 = local_18[1];
          if (((uVar1 != 0) && ((byte)local_18[2] != uVar1)) &&
             ((local_10 = uVar1 - 1, *local_18 - 0x141 < 0x672 ||
              (FUN_006d1fac(&local_18,0xf), local_8 == 0xf)))) {
            lVar4 = (ulong)local_10 << 5;
          }
          local_18 = *(ushort **)(*(long *)(param_1 + 0x28) + lVar4 + 0x10);
          if (((ulong)local_18 >> 4 & 0xf) == 0) {
            uVar2 = FUN_00615124(param_1,0x7c);
            return uVar2 & 0xff | 0x1000000;
          }
        }
        return 0x3000000;
      }
      uVar3 = 0x45;
      goto LAB_00615454;
    }
    if (uVar1 == 0x18a) {
      local_10 = 0;
      local_c = 6;
      lVar4 = 0x1fffffffe0;
      local_8 = 1;
      uVar1 = local_18[1];
      if (((uVar1 != 0) && ((byte)local_18[2] != uVar1)) &&
         ((local_10 = uVar1 - 1, *local_18 - 0x141 < 0x672 ||
          (FUN_006d1fac(&local_18,0xf), local_8 == 0xf)))) {
        lVar4 = (ulong)local_10 << 5;
      }
      local_18 = *(ushort **)(*(long *)(param_1 + 0x28) + lVar4 + 0x10);
      if (((ulong)local_18 >> 4 & 0xf) == 0) {
        uVar2 = FUN_00615124(param_1,0x7c);
        return uVar2 & 0xff | 0x10000;
      }
      return 0x3000000;
    }
    if (uVar1 != 0x18e) {
      return 0x3000000;
    }
    uVar3 = 0x49;
  }
  else {
    if (uVar1 != 0x381) {
      if (uVar1 < 0x382) {
        if ((uVar1 == 0x2eb) || (uVar1 == 0x36c)) {
          uVar2 = FUN_00615124(param_1,0x3f);
          return uVar2 & 0xff;
        }
        return 0x3000000;
      }
      if (uVar1 == 0x3ac) {
        local_c = 6;
        lVar4 = 0x1fffffffe0;
        local_8 = 1;
        local_10 = local_18[1];
        if (((local_10 != 0) && ((byte)local_18[2] != local_10)) &&
           ((local_10 = local_10 - 1, *local_18 - 0x141 < 0x672 ||
            (FUN_006d1fac(&local_18,0xf), local_8 == 0xf)))) {
          lVar4 = (ulong)local_10 << 5;
        }
        if (*(byte *)(*(long *)(param_1 + 0x28) + lVar4 + 0x10) >> 4 == 0) {
          return 0x10000;
        }
        return 0x3000000;
      }
      if (uVar1 != 0x3bf) {
        return 0x3000000;
      }
      local_c = 6;
      lVar4 = 0x1fffffffe0;
      local_8 = 1;
      local_10 = local_18[1];
      if (((local_10 != 0) && ((byte)local_18[2] != local_10)) &&
         ((local_10 = local_10 - 1, *local_18 - 0x141 < 0x672 ||
          (FUN_006d1fac(&local_18,0xf), local_8 == 0xf)))) {
        lVar4 = (ulong)local_10 << 5;
      }
      if (*(byte *)(*(long *)(param_1 + 0x28) + lVar4 + 0x10) >> 4 == 0) {
        return 0x1000000;
      }
      return 0x3000000;
    }
    uVar3 = 0x45;
  }
  uVar2 = FUN_00615124(param_1,uVar3);
  return uVar2 & 0xff | 0x200;
}

