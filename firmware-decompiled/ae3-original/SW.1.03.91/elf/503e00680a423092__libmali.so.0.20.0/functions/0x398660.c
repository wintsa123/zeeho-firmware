// 功能：功能未能确认；可见调用方 eglCopyBuffers。
// rea decompile_all
// name: FUN_00398660
// address: 0x398660
// body: available
// range: 0x398660-0x39874b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00398660(undefined8 param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  uint local_70;
  uint local_6c;
  uint local_68;
  long local_60;
  long lStack_58;
  long local_50;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [40];
  
  uVar5 = 5;
  lVar6 = *param_2;
  uVar1 = *(uint *)(lVar6 + 0x58);
  uVar2 = *(uint *)(lVar6 + 0x5c);
  uVar3 = *(uint *)(lVar6 + 0x60);
  FUN_00390500(param_2 + 1,(long)param_2 + 0x14,&local_70);
  if (((local_70 <= uVar1) && (local_6c <= uVar2)) && (local_68 <= uVar3)) {
    local_60 = param_2[1];
    lStack_58 = param_2[2];
    local_50 = param_2[3];
    iVar4 = FUN_003934a0(lVar6,0,auStack_48,&local_60,auStack_28);
    if (iVar4 == 0) {
      FUN_003a5360(auStack_28);
      uVar5 = FUN_00398200(param_1,&DAT_011a4900,auStack_48,&local_60);
      FUN_00390600(auStack_28);
    }
    else {
      uVar5 = 9;
      if (iVar4 != 0x3f) {
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}

