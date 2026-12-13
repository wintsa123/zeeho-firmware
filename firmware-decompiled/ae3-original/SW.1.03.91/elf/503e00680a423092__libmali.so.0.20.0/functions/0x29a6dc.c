// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_0029a6dc
// address: 0x29a6dc
// body: available
// range: 0x29a6dc-0x29a6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029a6dc(long param_1,int param_2,int param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uStack_8;
  
  if (param_2 != 0) {
    iVar2 = FUN_0053bac0(param_1 + 0x10980,param_2,&uStack_8);
    if ((iVar2 == 0) && (uStack_8 != 0)) {
      if (1 < param_3 - 0x8866U) {
        FUN_002b8d80(param_1,1,0xb);
        return;
      }
      if (param_4 == 0) {
        FUN_002b8d80(param_1,2,0x3d);
        return;
      }
      if ((((*(ulong *)(param_1 + 0x10318) == uStack_8) ||
           (*(ulong *)(param_1 + 0x10320) == uStack_8)) ||
          (*(ulong *)(param_1 + 0x10328) == uStack_8)) ||
         (((*(ulong *)(param_1 + 0x10330) == uStack_8 || (*(ulong *)(param_1 + 0x10338) == uStack_8)
           ) || (*(ulong *)(param_1 + 0x10340) == uStack_8)))) {
        FUN_002b8d80(param_1,3,0x97);
        return;
      }
      bVar1 = *(byte *)(uStack_8 + 0x30);
      if (param_3 == 0x8867) {
        if (bVar1 == 0) {
          FUN_0029be60(param_1,uStack_8,0);
          bVar1 = *(byte *)(uStack_8 + 0x30);
        }
        uStack_8 = (ulong)bVar1;
        uVar3 = 5;
      }
      else {
        if (bVar1 == 0) {
          FUN_0029be60(param_1,uStack_8,1);
        }
        DataMemoryBarrier(3,3);
        uStack_8 = *(ulong *)(uStack_8 + 0x28);
        uVar3 = 9;
      }
      FUN_002b5ce0(param_4,7,&uStack_8,uVar3,1);
      return;
    }
  }
  FUN_002b8d80(param_1,3,0x98);
  return;
}

