// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_002e6ae0
// address: 0x2e6ae0
// body: available
// range: 0x2e6ae0-0x2e6c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e6ae0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long alStack_80 [16];
  
  if ((*(char *)(param_2 + 0xc1) == '\0') || (*(char *)(param_2 + 0xc0) == '\0')) {
    FUN_002b8d80(param_1,3,0xe1);
  }
  else {
    FUN_0028f7c0(param_1,alStack_80);
    lVar4 = 0;
    if (*(long *)(param_1 + 0xdc28) == 0) {
      lVar4 = *(long *)(param_1 + 0x10310);
    }
    if (alStack_80[1] == 0) {
      FUN_002b8d80(param_1,3,0xe8);
    }
    else {
      if (alStack_80[4] == 0) {
        if (alStack_80[3] == 0) {
          uVar1 = 2;
          if (alStack_80[2] == 0) {
            uVar1 = 1;
          }
          uVar3 = (ulong)uVar1;
        }
        else {
          uVar3 = 3;
        }
      }
      else {
        uVar3 = 4;
      }
      if ((*(long *)(param_2 + 0x98) != alStack_80[uVar3]) ||
         (*(int *)(param_2 + 0xa0) != *(int *)(*(long *)(param_2 + 0x98) + 0x10))) {
        FUN_002b8d80(param_1,3,0xe7);
        return;
      }
      if ((*(long *)(param_2 + 0xa8) == lVar4) &&
         ((lVar4 == 0 || (*(int *)(param_2 + 0xb0) == *(int *)(lVar4 + 0x14))))) {
        iVar2 = FUN_00301640(param_1,param_2);
        if (iVar2 == 0) {
          *(undefined1 *)(param_2 + 0xc0) = 0;
          *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 2;
        }
        else {
          FUN_002b8dc0(param_1,iVar2);
        }
      }
      else {
        FUN_002b8d80(param_1,3,0xe9);
      }
    }
  }
  return;
}

