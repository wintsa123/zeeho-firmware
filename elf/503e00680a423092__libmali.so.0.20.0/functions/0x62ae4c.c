// 功能：功能未能确认；函数体调用了 FUN_00629fa8、FUN_0062a2f8。
// rea decompile_all
// name: FUN_0062ae4c
// address: 0x62ae4c
// body: available
// range: 0x62ae4c-0x62af2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0062ae4c(undefined8 param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar1 = *(ushort *)(param_2 + 0x18);
  if (uVar1 == 0x117) {
    cVar2 = FUN_00629fa8(param_1,param_2,0);
  }
  else if (uVar1 < 0x118) {
    if (uVar1 == 0x74) {
      cVar2 = FUN_0062a2f8(param_1,param_2,0);
    }
    else {
      if (uVar1 != 0x116) goto LAB_0062ae94;
      cVar2 = FUN_00629d10(param_1,param_2,0);
    }
  }
  else {
    uVar4 = (uint)uVar1;
    if (uVar4 == 0x118) {
      cVar2 = FUN_00629a48(param_1,param_2,0);
    }
    else {
      if (2 < uVar4 - 0x122) goto LAB_0062ae94;
      if (uVar4 == 0x123) {
        uVar5 = 2;
      }
      else {
        uVar5 = 3;
        if (uVar4 != 0x124) {
          uVar5 = 1;
        }
      }
      cVar2 = FUN_0062aa28(param_1,param_2,0,uVar5);
    }
  }
  if (cVar2 == '\0') {
    return 0;
  }
LAB_0062ae94:
  uVar3 = FUN_006284a4(param_1,param_2,0);
  return uVar3;
}

