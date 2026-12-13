// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0100c6cc
// address: 0x100c6cc
// body: available
// range: 0x100c6cc-0x100c91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100c6cc(void *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 == 5) {
    iVar1 = memcmp(param_1,"apple",5);
    uVar2 = 1;
    goto joined_r0x0100c7f0;
  }
  if (param_2 == 2) {
    iVar1 = memcmp(param_1,&DAT_0130de08,2);
    if (iVar1 == 0) {
      return 2;
    }
LAB_0100c758:
    iVar1 = memcmp(param_1,&DAT_0130de78,2);
    if (iVar1 == 0) {
      return 0x10;
    }
    return 0;
  }
  if (param_2 == 4) {
    iVar1 = memcmp(param_1,&LAB_0130de10,4);
    if (iVar1 == 0) {
      return 3;
    }
LAB_0100c794:
    iVar1 = memcmp(param_1,&DAT_0130de68,4);
    if (iVar1 == 0) {
      return 0xe;
    }
    iVar1 = memcmp(param_1,&LAB_0130de70,4);
    if (iVar1 == 0) {
      return 0xf;
    }
    return 0;
  }
  if (param_2 == 3) {
    iVar1 = memcmp(param_1,&DAT_0130de18,3);
    if (iVar1 == 0) {
      return 4;
    }
    iVar1 = memcmp(param_1,&DAT_0130de20,3);
    if (iVar1 == 0) {
      return 5;
    }
    iVar1 = memcmp(param_1,&DAT_0130de28,3);
    if (iVar1 == 0) {
      return 6;
    }
    iVar1 = memcmp(param_1,&DAT_0130de30,3);
    if (iVar1 == 0) {
      return 7;
    }
    iVar1 = memcmp(param_1,&DAT_0130de38,3);
    if (iVar1 == 0) {
      return 8;
    }
    iVar1 = memcmp(param_1,&DAT_0130de40,3);
    if (iVar1 == 0) {
      return 9;
    }
LAB_0100c89c:
    iVar1 = memcmp(param_1,&DAT_0130de50,3);
    if (iVar1 == 0) {
      return 0xb;
    }
  }
  else {
    if (param_2 == 6) {
      iVar1 = memcmp(param_1,"nvidia",6);
      if (iVar1 == 0) {
        return 10;
      }
LAB_0100c8f0:
      iVar1 = memcmp(param_1,"myriad",6);
      if (iVar1 == 0) {
        return 0xc;
      }
      return 0;
    }
    if (param_2 == 3) goto LAB_0100c89c;
    if (param_2 == 6) goto LAB_0100c8f0;
    if (param_2 != 3) {
      if (param_2 != 4) {
        if (param_2 != 2) {
          return 0;
        }
        goto LAB_0100c758;
      }
      goto LAB_0100c794;
    }
  }
  iVar1 = memcmp(param_1,&DAT_0130de60,3);
  uVar2 = 0xd;
joined_r0x0100c7f0:
  if (iVar1 == 0) {
    return uVar2;
  }
  return 0;
}

