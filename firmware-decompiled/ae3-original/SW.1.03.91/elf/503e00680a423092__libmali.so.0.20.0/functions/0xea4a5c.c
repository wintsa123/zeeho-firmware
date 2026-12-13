// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00ea4a5c
// address: 0xea4a5c
// body: available
// range: 0xea4a5c-0xea4bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ea4a5c(long *param_1,char *param_2)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  
  uVar1 = *(uint *)(param_2 + 8);
  uVar6 = (ulong)uVar1;
  bVar2 = false;
  pcVar5 = param_2 + uVar6 * -8;
  if (((*param_1 == *(long *)(pcVar5 + 8)) && (param_1[1] == *(long *)(pcVar5 + 0x10))) &&
     (param_1[2] == *(long *)(pcVar5 + 0x18))) {
    if (*param_2 == '\x0f') {
      pcVar3 = param_2;
    }
    else {
      pcVar3 = *(char **)pcVar5;
    }
    bVar2 = false;
    if ((((char *)param_1[3] == pcVar3) && ((int)param_1[4] == *(int *)(param_2 + 0x18))) &&
       ((param_1[5] == *(long *)(pcVar5 + 0x20) && ((int)param_1[6] == *(int *)(param_2 + 0x1c)))))
    {
      lVar4 = 0;
      if (8 < uVar1) {
        lVar4 = *(long *)(param_2 + uVar6 * -8 + 0x40);
      }
      bVar2 = false;
      if (((param_1[7] == lVar4) && ((int)param_1[8] == *(int *)(param_2 + 0x20))) &&
         ((*(int *)((long)param_1 + 0x44) == *(int *)(param_2 + 0x24) &&
          ((((int)param_1[9] == *(int *)(param_2 + 0x28) &&
            (*(int *)((long)param_1 + 0x4c) == *(int *)(param_2 + 0x2c))) &&
           (param_1[10] == *(long *)(pcVar5 + 0x28))))))) {
        lVar4 = 0;
        if (9 < uVar1) {
          lVar4 = *(long *)(param_2 + uVar6 * -8 + 0x48);
        }
        bVar2 = false;
        if (((param_1[0xb] == lVar4) && (param_1[0xc] == *(long *)(pcVar5 + 0x30))) &&
           (param_1[0xd] == *(long *)(pcVar5 + 0x38))) {
          lVar4 = 0;
          if (10 < uVar1) {
            lVar4 = *(long *)(param_2 + uVar6 * -8 + 0x50);
          }
          bVar2 = param_1[0xe] == lVar4;
        }
      }
    }
  }
  return bVar2;
}

