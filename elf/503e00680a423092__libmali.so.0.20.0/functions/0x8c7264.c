// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_008c7264
// address: 0x8c7264
// body: available
// range: 0x8c7264-0x8c742b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_008c7264(long *param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined1 param_5,
            ulong param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  undefined1 local_8 [8];
  
  local_8[0] = param_2;
  if (param_3 == 0x37) {
    if ((param_6 == 0) || ((param_6 - 1 & param_6) != 0)) goto LAB_008c72a0;
    param_6 = (ulong)(0x3f - (int)LZCOUNT(param_6));
    param_3 = 0x86;
LAB_008c736c:
    uVar4 = FUN_005c814c(local_8);
    if ((uVar4 & 0xffffffff) <= param_6) {
      return 0;
    }
    lVar5 = *param_1;
    pcVar6 = *(code **)(lVar5 + 0x50);
  }
  else {
    if (param_3 == 0x39) {
      if ((param_6 != 0) && ((param_6 - 1 & param_6) == 0)) {
        param_6 = (ulong)(0x3f - (int)LZCOUNT(param_6));
        param_3 = 0x88;
        goto LAB_008c736c;
      }
    }
    else {
LAB_008c72a0:
      if (param_3 - 0x86U < 3) goto LAB_008c736c;
    }
    lVar5 = *param_1;
    pcVar6 = *(code **)(lVar5 + 0x50);
  }
  if (pcVar6 != (code *)&UNK_008c07b0) {
    uVar3 = (*pcVar6)(param_1,local_8[0],local_8[0],param_3,param_4,param_5,param_6);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar5 = *param_1;
  }
  if ((*(code **)(lVar5 + 0x58) == (code *)&UNK_008c07a0) ||
     (iVar2 = (**(code **)(lVar5 + 0x58))(param_1,param_7,param_7,10,param_6), iVar2 == 0)) {
    uVar3 = FUN_00ec4f80(*(undefined8 *)param_1[4]);
    uVar1 = FUN_005c814c(local_8);
    uVar3 = FUN_00f06fbc(uVar3,uVar1);
    uVar3 = FUN_00e9566c(uVar3,param_6,0);
    iVar2 = FUN_008c49cc(param_1,uVar3);
    uVar3 = 0;
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = 1;
  }
  if (*(code **)(*param_1 + 0x48) == (code *)&LAB_008c0798) {
    return 0;
  }
  uVar3 = (**(code **)(*param_1 + 0x48))
                    (param_1,local_8[0],local_8[0],param_3,param_4,param_5,iVar2,uVar3);
  return uVar3;
}

