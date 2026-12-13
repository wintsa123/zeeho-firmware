// 功能：功能未能确认；检查条件 param_2 == 0xde1。
// rea decompile_all
// name: FUN_002cd720
// address: 0x2cd720
// body: available
// range: 0x2cd720-0x2cd983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cd720(long param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 0xde1) {
    *param_5 = 0;
    return 1;
  }
  if (param_2 - 0x8513U < 8) {
    if (param_2 != 0x8513) goto LAB_002cd81c;
    uVar3 = 0xfffffffc;
    iVar2 = 1;
  }
  else {
    if (param_2 == 0x8d65) {
      *param_5 = 2;
      if (param_3 < 0x2804) {
        if (param_3 < 0x2802) {
          if (param_3 != 0x2801) {
            return 1;
          }
          if (param_4 - 0x2600U < 2) {
            return 1;
          }
          goto LAB_002cd8a0;
        }
      }
      else {
        if (param_3 == 0x813c) goto LAB_002cd7a4;
        if (param_3 == 0x8191) {
          uVar1 = 0x35;
          if (*(int *)(param_1 + 0x10) != 0) {
            uVar1 = 0xb;
          }
          FUN_002b8d80(param_1,1,uVar1);
          return 0;
        }
        if (param_3 != 0x8072) {
          return 1;
        }
      }
      if (param_4 == 0x812f) {
        return 1;
      }
LAB_002cd8a0:
      FUN_002b8d80(param_1,1,0x41);
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_002cd81c;
    if (param_2 == 0x806f) {
      uVar3 = 0xfffffffe;
      iVar2 = 3;
    }
    else if (param_2 == 0x8c1a) {
      uVar3 = 0xffffffff;
      iVar2 = 4;
    }
    else if (param_2 == 0x9100) {
      uVar3 = 0;
      iVar2 = 5;
    }
    else if (param_2 == 0x9102) {
      uVar3 = 1;
      iVar2 = 6;
    }
    else if (param_2 == 0x9009) {
      uVar3 = 2;
      iVar2 = 7;
    }
    else {
      if (param_2 != 0x8c2a) goto LAB_002cd81c;
      uVar3 = 3;
      iVar2 = 8;
    }
  }
  if (((&UNK_01094f50)[iVar2] & 0xbe) == (&UNK_01094f50)[iVar2]) {
    *param_5 = iVar2;
    if (1 < uVar3) {
      return 1;
    }
    if (param_3 < 0x813c) {
      if (param_3 < 0x813a) {
        if (param_3 < 0x2800) {
          return 1;
        }
        if ((0x2803 < param_3) && (param_3 != 0x8072)) {
          return 1;
        }
      }
    }
    else {
      if (param_3 == 0x813c) {
LAB_002cd7a4:
        if (param_4 == 0) {
          return 1;
        }
        FUN_002b8d80(param_1,3,0x41);
        return 0;
      }
      if (1 < param_3 - 0x884c) {
        return 1;
      }
    }
    FUN_002b8d80(param_1,1,0xb);
    return 0;
  }
LAB_002cd81c:
  FUN_002b8d80(param_1,1,0x35);
  return 0;
}

