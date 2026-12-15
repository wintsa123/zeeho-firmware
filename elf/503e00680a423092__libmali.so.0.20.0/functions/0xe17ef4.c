// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e17ef4
// address: 0xe17ef4
// body: available
// range: 0xe17ef4-0xe180ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e17ef4(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar4 = *param_1;
  sVar1 = *(short *)(lVar4 + 0x18);
  while (sVar1 == 7) {
    *param_1 = **(long **)(lVar4 + 0x20);
    uVar5 = *param_2;
    uVar2 = FUN_00de26a4(**(undefined8 **)(lVar4 + 0x20));
    uVar2 = FUN_00de9aa0(param_3,uVar2,0,0);
    uVar3 = FUN_00bd4350(lVar4,param_3);
    uStack_38 = FUN_00e025ec(param_3,uVar2,uVar3,*(undefined8 *)(lVar4 + 0x30),
                             *(ushort *)(lVar4 + 0x1c) & 1);
    local_44 = 2;
    local_48 = 2;
    local_50 = &local_40;
    local_40 = uVar5;
    uVar2 = FUN_00e04d54(param_3,&local_50,0,0);
    if (local_50 != &local_40) {
      free(local_50);
    }
    *param_2 = uVar2;
    lVar4 = *param_1;
    sVar1 = *(short *)(lVar4 + 0x18);
  }
  if (sVar1 == 4) {
    *param_1 = *(long *)(*(long *)(lVar4 + 0x20) +
                        (ulong)((int)*(undefined8 *)(lVar4 + 0x28) - 1) * 8);
    local_44 = 8;
    local_48 = 0;
    local_50 = &local_40;
    FUN_00be3d2c(&local_50,*(long *)(lVar4 + 0x20),
                 *(long *)(lVar4 + 0x20) + *(long *)(lVar4 + 0x28) * 8);
    local_50[(ulong)local_48 - 1] = *param_2;
    uVar2 = FUN_00e04d54(param_3,&local_50,0,0);
    *param_2 = uVar2;
    FUN_00e17ef4(param_1,param_2,param_3);
    if (local_50 != &local_40) {
      free(local_50);
      return;
    }
  }
  return;
}

