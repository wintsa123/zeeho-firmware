// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00b02dbc
// address: 0xb02dbc
// body: available
// range: 0xb02dbc-0xb03007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b02dbc(long param_1,long param_2,long *param_3,undefined1 *param_4)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  
  if ((ushort)(**(short **)(param_2 + 0x18) - 0x11U) < 2) {
    uVar2 = *(uint *)(*(long *)(param_2 + 0x28) + 0x10);
    if (-1 < (int)uVar2) {
      uVar5 = 1L << (uVar2 & 0x3f);
      if ((uVar5 & *(ulong *)(*(long *)(param_1 + 0x560) + (ulong)(uVar2 >> 6) * 8)) != 0) {
        uVar4 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
          FUN_00ffe354(param_3,param_3 + 2,0,4);
          uVar4 = *(uint *)(param_3 + 1);
        }
        *(uint *)(*param_3 + (ulong)uVar4 * 4) = uVar2;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        if (**(short **)(param_2 + 0x18) == 0x12) {
          *param_4 = 0;
          return 1;
        }
        if (((DAT_013edc60 == '\0') || (DAT_013edde0 != '\0')) ||
           ((uVar5 & *(ulong *)(*(long *)(param_1 + 0x578) + (ulong)(uVar2 >> 6) * 8)) != 0))
        goto LAB_00b02ef0;
      }
    }
  }
  else if (((DAT_013edc60 != '\0') && (DAT_013edde0 == '\0')) &&
          (1 < (ushort)(**(short **)(param_2 + 0x18) - 0xcU))) {
    pcVar6 = *(char **)(param_2 + 0x28);
    pcVar1 = pcVar6 + (ulong)*(uint *)(param_2 + 0x30) * 0x20;
    if (pcVar6 != pcVar1) {
      bVar3 = false;
LAB_00b02e58:
      do {
        if ((*pcVar6 == '\x05') && (uVar2 = *(uint *)(pcVar6 + 0x10), -1 < (int)uVar2)) {
          uVar5 = 1L << (uVar2 & 0x3f);
          if (((uVar5 & *(ulong *)(*(long *)(param_1 + 0x560) + (ulong)(uVar2 >> 6) * 8)) != 0) &&
             (((DAT_013edc60 != '\0' && (DAT_013edde0 == '\0')) &&
              ((uVar5 & *(ulong *)(*(long *)(param_1 + 0x578) + (ulong)(uVar2 >> 6) * 8)) == 0)))) {
            uVar4 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
              FUN_00ffe354(param_3,param_3 + 2,0,4);
              uVar4 = *(uint *)(param_3 + 1);
            }
            pcVar6 = pcVar6 + 0x20;
            bVar3 = true;
            *(uint *)(*param_3 + (ulong)uVar4 * 4) = uVar2;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            if (pcVar1 == pcVar6) break;
            goto LAB_00b02e58;
          }
        }
        pcVar6 = pcVar6 + 0x20;
      } while (pcVar1 != pcVar6);
      if (bVar3) {
LAB_00b02ef0:
        *param_4 = 1;
        return 1;
      }
    }
  }
  return 0;
}

