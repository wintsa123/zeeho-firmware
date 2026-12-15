// 功能：功能未能确认；检查条件 param_8 < 0。
// rea decompile_all
// name: FUN_002c91e0
// address: 0x2c91e0
// body: available
// range: 0x2c91e0-0x2c94f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c91e0(undefined8 param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int local_8;
  int local_4;
  
  uVar2 = FUN_002bf680(param_1,param_4);
  uVar4 = (ulong)uVar2;
  uVar5 = 0;
  if ((&DAT_013b73a0)[uVar4 * 4] != 0) {
    uVar5 = (&DAT_013b73a0)[uVar4 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar2 == 0) {
    FUN_002b8d80(param_1,1,0x22);
    return;
  }
  if (uVar2 - 0x3e < 0x14) {
    FUN_002b8d80(param_1,3,0x22);
    return;
  }
  if (param_8 < 0) {
    FUN_002b8d80(param_1,2,0x2b);
    return;
  }
  if ((uVar2 < 0x8d) && ((*(uint *)(&DAT_013b73ac + uVar4 * 0x10) >> 10 & 1) != 0)) {
    FUN_002d8c80(param_1,param_2,param_3,param_5,param_6,1,param_7);
    return;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_6 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if (param_7 != 0) {
    FUN_002b8d80(param_1,2,0x4c);
    return;
  }
  if ((int)param_3 < 0) {
LAB_002c9454:
    FUN_002b8d80(param_1,2,0x4d);
  }
  else {
    cVar1 = FUN_002cc2c0(param_1,0x13,param_2,&local_8,&local_4);
    if (cVar1 == '\0') {
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
    if (local_8 == 0) {
      if (0xd < (int)param_3) goto LAB_002c9454;
      iVar3 = 0x2000 >> (param_3 & 0x1f);
      if ((iVar3 < param_5) || (iVar3 < param_6)) goto LAB_002c9440;
    }
    else {
      if (local_8 != 1) {
        return;
      }
      if (0xc < (int)param_3) goto LAB_002c9454;
      iVar3 = 0x1000 >> (param_3 & 0x1f);
      if ((iVar3 < param_6 || iVar3 < param_5) || (param_5 != param_6)) {
LAB_002c9440:
        FUN_002b8d80(param_1,2,0x50);
        return;
      }
      param_3 = local_4 + param_3 * 6;
    }
    iVar3 = FUN_002bb020(uVar4,uVar5,param_5,param_6,1);
    if (param_8 == iVar3) {
      cVar1 = FUN_002bb120(uVar2,param_5,param_6,1);
      if (cVar1 == '\0') {
        FUN_002b8d80(param_1,6,0xa3);
      }
      else {
        FUN_002c8680(param_1,param_5,param_6,local_8,param_3,uVar4,uVar5);
      }
    }
    else {
      FUN_002b8d80(param_1,2,0x75);
    }
  }
  return;
}

