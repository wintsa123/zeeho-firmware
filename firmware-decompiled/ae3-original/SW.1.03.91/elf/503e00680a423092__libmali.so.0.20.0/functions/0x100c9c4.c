// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0100c9c4
// address: 0x100c9c4
// body: available
// range: 0x100c9c4-0x100cc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100c9c4(void *param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 < 6) {
    if (3 < param_2) goto LAB_0100ca08;
LAB_0100ca50:
    if (7 < param_2) goto LAB_0100ca58;
LAB_0100ca98:
    if (6 < param_2) goto LAB_0100caa0;
    if (5 < param_2) goto LAB_0100cabc;
    if (2 < param_2) goto LAB_0100cc04;
LAB_0100caec:
    if (7 < param_2) goto LAB_0100caf4;
    if (param_2 < 4) goto LAB_0100cb54;
  }
  else {
    iVar1 = memcmp(param_1,"eabihf",6);
    if (iVar1 == 0) {
      return 9;
    }
LAB_0100ca08:
    iVar1 = memcmp(param_1,&LAB_0130de88,4);
    if (iVar1 == 0) {
      return 8;
    }
    if (param_2 < 9) goto LAB_0100ca50;
    iVar1 = memcmp(param_1,"gnuabin32",9);
    if (iVar1 == 0) {
      return 2;
    }
LAB_0100ca58:
    iVar1 = memcmp(param_1,"gnuabi64",8);
    if (iVar1 == 0) {
      return 3;
    }
    if (param_2 < 9) goto LAB_0100ca98;
    iVar1 = memcmp(param_1,"gnueabihf",9);
    if (iVar1 == 0) {
      return 5;
    }
LAB_0100caa0:
    iVar1 = memcmp(param_1,"gnueabi",7);
    if (iVar1 == 0) {
      return 4;
    }
LAB_0100cabc:
    iVar1 = memcmp(param_1,"gnux32",6);
    if (iVar1 == 0) {
      return 6;
    }
    iVar1 = memcmp(param_1,"code16",6);
    if (iVar1 == 0) {
      return 7;
    }
LAB_0100cc04:
    iVar1 = memcmp(param_1,&DAT_0130ded8,3);
    if (iVar1 == 0) {
      return 1;
    }
    if (param_2 < 7) goto LAB_0100caec;
    iVar1 = memcmp(param_1,"android",7);
    if (iVar1 == 0) {
      return 10;
    }
    if (param_2 < 10) goto LAB_0100caec;
    iVar1 = memcmp(param_1,"musleabihf",10);
    if (iVar1 == 0) {
      return 0xd;
    }
LAB_0100caf4:
    iVar1 = memcmp(param_1,"musleabi",8);
    if (iVar1 == 0) {
      return 0xc;
    }
  }
  iVar1 = memcmp(param_1,&LAB_0130df08,4);
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = memcmp(param_1,&DAT_0130df10,4);
  if (iVar1 == 0) {
    return 0xe;
  }
LAB_0100cb54:
  if (param_2 < 7) {
    if (param_2 < 6) {
      return 0;
    }
  }
  else {
    iVar1 = memcmp(param_1,"itanium",7);
    if (iVar1 == 0) {
      return 0xf;
    }
  }
  iVar1 = memcmp(param_1,"cygnus",6);
  if (iVar1 == 0) {
    uVar2 = 0x10;
  }
  else {
    if (param_2 < 7) {
      return 0;
    }
    iVar1 = memcmp(param_1,"coreclr",7);
    if (iVar1 == 0) {
      uVar2 = 0x11;
    }
    else {
      if (param_2 < 9) {
        return 0;
      }
      iVar1 = memcmp(param_1,"simulator",9);
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = 0x12;
    }
  }
  return uVar2;
}

