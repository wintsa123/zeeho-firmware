// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0028bb60
// address: 0x28bb60
// body: available
// range: 0x28bb60-0x28bd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028bb60(long param_1,uint param_2,undefined8 param_3,long *param_4,uint *param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1b8 [440];
  
  if (param_2 - 0x1c < 0xfffe5) {
    iVar1 = FUN_0053e6a0(&DAT_0108faf0,param_1,4);
    if (iVar1 == 0) {
      FUN_0053b6a0(auStack_1b8);
      uVar2 = FUN_00539e60();
      FUN_0053b700(auStack_1b8,uVar2,0x30);
      uVar2 = FUN_00539e40();
      FUN_0053b700(auStack_1b8,uVar2,0x13);
      FUN_0053b820(auStack_1b8);
      iVar1 = memcmp((void *)(param_1 + 4),auStack_1b8,0x14);
      if (((iVar1 == 0) &&
          (uVar5 = *(uint *)(param_1 + 0x18), (ulong)uVar5 + 0x1c == (ulong)param_2)) && (3 < uVar5)
         ) {
        iVar1 = FUN_0053e6a0(&DAT_0108faf8,param_3,4);
        if (iVar1 == 0) {
          *param_4 = param_1 + 0x1c;
          *param_5 = 4;
          return 1;
        }
        iVar1 = FUN_0053e6a0(&LAB_0108fb00,param_3,4);
        if (iVar1 == 0) {
          *param_4 = param_1 + 0x20;
          *param_5 = 4;
          return 1;
        }
        uVar5 = uVar5 - 8;
        lVar3 = param_1 + 0x24;
        if ((8 < uVar5) && (uVar4 = *(uint *)(param_1 + 0x28), uVar4 <= uVar5)) {
          do {
            iVar1 = FUN_0053e6a0(param_3,lVar3,4);
            uVar5 = uVar5 - (uVar4 + 8);
            if (iVar1 == 0) {
              *param_4 = lVar3 + 8;
              *param_5 = uVar4;
              return 1;
            }
            lVar3 = lVar3 + (ulong)(uVar4 + 8);
          } while ((8 < uVar5) && (uVar4 = *(uint *)(lVar3 + 4), uVar4 <= uVar5));
        }
      }
    }
  }
  return 0;
}

