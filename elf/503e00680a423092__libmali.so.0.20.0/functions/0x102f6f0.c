// 功能：功能未能确认；检查条件 param_2 == 0x19。
// rea decompile_all
// name: FUN_0102f6f0
// address: 0x102f6f0
// body: available
// range: 0x102f6f0-0x102f957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0102f6f0(char *param_1,ushort param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = (char)(param_3 >> 0x10);
  if (param_2 == 0x19) {
LAB_0102f730:
    *param_1 = '\0';
    param_1[1] = '\x01';
    return param_1;
  }
  uVar2 = (uint)param_2;
  if (param_2 < 0x1a) {
    if (uVar2 == 0xd) goto LAB_0102f7a0;
    if (uVar2 < 0xe) {
      if (uVar2 == 6) goto LAB_0102f87c;
      if (uVar2 < 7) {
        if (4 < uVar2) goto LAB_0102f7d4;
        if ((((uVar2 < 3) && (uVar2 == 1)) && ((param_3 & 0xffff) != 0)) && (cVar1 != '\0')) {
          *param_1 = cVar1;
          param_1[1] = '\x01';
          return param_1;
        }
      }
      else {
        if (10 < uVar2) goto LAB_0102f8e0;
        if (uVar2 < 8) goto LAB_0102f80c;
      }
      goto LAB_0102f7a0;
    }
    if (uVar2 == 0x13) {
LAB_0102f87c:
      param_1[1] = '\x01';
      *param_1 = '\x04';
      return param_1;
    }
    if (uVar2 < 0x14) {
      if (uVar2 == 0x10) {
        if (((param_3 & 0xffff) != 0) && (cVar1 != '\0')) {
          if (((param_3 & 0xffff) != 2) && (cVar1 = '\x04', param_3 >> 0x18 != 0)) {
            cVar1 = '\b';
          }
          *param_1 = cVar1;
          param_1[1] = '\x01';
          return param_1;
        }
        goto LAB_0102f7a0;
      }
      if (0x10 < uVar2) {
        if (uVar2 == 0x11) goto LAB_0102f8e0;
        if (uVar2 == 0x12) goto LAB_0102f7d4;
        goto LAB_0102f7a0;
      }
      if (uVar2 != 0xe) goto LAB_0102f7a0;
    }
    else {
      if (uVar2 < 0x17) {
        if (uVar2 < 0x15) goto LAB_0102f80c;
        goto LAB_0102f7a0;
      }
      if (uVar2 != 0x17) goto LAB_0102f7a0;
    }
  }
  else {
    if (param_2 == 0x24) {
LAB_0102f80c:
      param_1[1] = '\x01';
      *param_1 = '\b';
      return param_1;
    }
    if (param_2 < 0x25) {
      if (uVar2 == 0x1e) {
        param_1[1] = '\x01';
        *param_1 = '\x10';
        return param_1;
      }
      if (uVar2 < 0x1f) {
        if (uVar2 == 0x1c) goto LAB_0102f87c;
        if (uVar2 < 0x1d) goto LAB_0102f7a0;
      }
      else {
        if (uVar2 == 0x21) goto LAB_0102f730;
        if (0x21 < uVar2) goto LAB_0102f7a0;
        if (uVar2 != 0x1f) {
          if (uVar2 == 0x20) goto LAB_0102f80c;
          goto LAB_0102f7a0;
        }
      }
    }
    else {
      if (param_2 == 0x2a) {
LAB_0102f7d4:
        param_1[1] = '\x01';
        *param_1 = '\x02';
        return param_1;
      }
      if (param_2 < 0x2b) {
        if (uVar2 == 0x27) {
          param_1[1] = '\x01';
          *param_1 = '\x03';
          return param_1;
        }
        if (uVar2 < 0x28) {
          if (uVar2 == 0x25) {
LAB_0102f8e0:
            param_1[1] = '\x01';
            *param_1 = '\x01';
            return param_1;
          }
          if (uVar2 == 0x26) goto LAB_0102f7d4;
        }
        else {
          if (uVar2 == 0x28) goto LAB_0102f87c;
          if (uVar2 == 0x29) goto LAB_0102f8e0;
        }
        goto LAB_0102f7a0;
      }
      if (uVar2 < 0x1f03) {
        if ((uVar2 < 0x1f01) && (uVar2 == 0x2c)) goto LAB_0102f87c;
        goto LAB_0102f7a0;
      }
      if (1 < uVar2 - 0x1f20) goto LAB_0102f7a0;
    }
  }
  if (((param_3 & 0xffff) != 0) && (cVar1 != '\0')) {
    cVar1 = '\x04';
    if (param_3 >> 0x18 != 0) {
      cVar1 = '\b';
    }
    param_1[1] = '\x01';
    *param_1 = cVar1;
    return param_1;
  }
LAB_0102f7a0:
  param_1[1] = '\0';
  return param_1;
}

