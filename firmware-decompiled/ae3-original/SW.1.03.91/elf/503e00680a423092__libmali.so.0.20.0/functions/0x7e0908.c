// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_007e0908
// address: 0x7e0908
// body: available
// range: 0x7e0908-0x7e0ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007e0908(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 local_30;
  long local_28;
  char local_20 [8];
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar7 = (param_3 & 0xffffffff) * 0x10;
  cVar2 = *(char *)(*(long *)(param_2 + 0x28) + lVar7);
  local_18 = *(long *)(*(long *)(param_2 + 0x28) + lVar7 + 8);
  local_30 = param_5;
  local_28 = param_6;
  local_20[0] = cVar2;
  if (cVar2 == (char)param_5) {
    if ((cVar2 != '\0') || (local_18 == param_6)) goto LAB_007e0a84;
LAB_007e0964:
    uVar4 = FUN_00b44b5c(&local_30);
    if (cVar2 == '\0') goto LAB_007e0978;
LAB_007e0a38:
    uVar5 = FUN_005c814c(local_20);
  }
  else {
    if ((char)param_5 == '\0') goto LAB_007e0964;
    uVar4 = FUN_005c814c(&local_30);
    if (cVar2 != '\0') goto LAB_007e0a38;
LAB_007e0978:
    uVar5 = FUN_00b44b5c();
  }
  if (uVar4 <= uVar5) {
LAB_007e0a84:
    FUN_007df47c(param_1,0x9f,param_4,local_30,local_28,param_2,param_3,0);
    return;
  }
  cVar2 = (char)param_7;
  lVar7 = *(long *)(param_1 + 0x10);
  local_10 = param_7;
  local_8 = param_8;
  if (cVar2 == '\0') {
    cVar2 = FUN_00b44b3c(&local_10);
    cVar3 = FUN_00b44abc(&local_10);
    if (cVar2 == '\0') goto LAB_007e09d0;
  }
  else {
    cVar3 = (byte)(cVar2 + 0xa6U) < 0x1d || (byte)(cVar2 - 8U) < 6;
    if (0x68 < (byte)(cVar2 - 0xeU)) {
LAB_007e09d0:
      if (cVar3 == '\0') {
        iVar1 = *(int *)(lVar7 + 0x34);
      }
      else {
        iVar1 = *(int *)(lVar7 + 0x38);
      }
      goto joined_r0x007e0a68;
    }
  }
  iVar1 = *(int *)(lVar7 + 0x3c);
joined_r0x007e0a68:
  if (iVar1 == 1) {
    uVar6 = 0x9d;
  }
  else {
    uVar6 = 0x9c;
    if (iVar1 != 2) {
      uVar6 = 0x9e;
    }
  }
  FUN_007df47c(param_1,uVar6,param_4,local_30,local_28,param_2,param_3,0);
  return;
}

