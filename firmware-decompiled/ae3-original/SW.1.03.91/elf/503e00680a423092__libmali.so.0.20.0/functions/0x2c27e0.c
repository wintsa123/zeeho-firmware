// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: FUN_002c27e0
// address: 0x2c27e0
// body: available
// range: 0x2c27e0-0x2c29a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002c27e0(undefined8 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
            int param_7,int *param_8)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (param_4 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return 0;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return 0;
  }
  if (param_6 < 0) {
    FUN_002b8d80(param_1,2,0x20);
    return 0;
  }
  if (param_7 != 0) {
    FUN_002b8d80(param_1,2,0x4c);
    return 0;
  }
  if ((int)param_3 < 0) goto LAB_002c287c;
  cVar2 = FUN_002cc2c0(param_1,0x14,param_2,param_8,0);
  if (cVar2 == '\0') {
LAB_002c2854:
    FUN_002b8d80(param_1,1,0x35);
    uVar3 = 0;
  }
  else {
    iVar1 = *param_8;
    if (iVar1 == 4) {
      if (0xd < (int)param_3) goto LAB_002c287c;
      if (0x100 < param_6) goto LAB_002c28d0;
    }
    else {
      if (iVar1 != 7) {
        if (iVar1 == 3) {
          if ((int)param_3 < 0xd) {
            iVar1 = 0x1000 >> (param_3 & 0x1f);
            if ((param_5 <= iVar1 && param_6 <= iVar1) && (param_4 <= iVar1)) {
              return 1;
            }
            goto LAB_002c28d0;
          }
          goto LAB_002c287c;
        }
        goto LAB_002c2854;
      }
      if (0xd < (int)param_3) {
LAB_002c287c:
        FUN_002b8d80(param_1,2,0x4d);
        return 0;
      }
      if (0x600 < param_6) goto LAB_002c28d0;
    }
    iVar1 = 0x2000 >> (param_3 & 0x1f);
    if ((iVar1 < param_4) || (uVar3 = 1, iVar1 < param_5)) {
LAB_002c28d0:
      FUN_002b8d80(param_1,2,0x50);
      return 0;
    }
  }
  return uVar3;
}

