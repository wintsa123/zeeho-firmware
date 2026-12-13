// 功能：功能未能确认；函数体调用了 FUN_00512fc0、FUN_003e2ee0。
// rea decompile_all
// name: FUN_00426640
// address: 0x426640
// body: available
// range: 0x426640-0x42675f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00426640(long param_1,ushort *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ushort *puVar5;
  
  if ((((*param_2 & 0x1ff) == 0x61) && (*(int *)(*(long *)(param_2 + 0x18) + 0xc) == 0x10)) &&
     (*(long *)(*(long *)(param_2 + 0x18) + 0x40) == 0xffff)) {
    FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0xc,*(undefined4 *)(param_2 + 0x10),
                 "User declared in/out variables in compute shaders are only allowed together with an explicit location\n"
                );
  }
  uVar3 = *(uint *)(param_2 + 10);
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      puVar5 = *(ushort **)(*(long *)(param_2 + 0xc) + uVar4 * 8);
      if (((((int)uVar4 != 0) || ((*param_2 & 0x1ff) != 0x29)) ||
          ((1 < *(int *)(param_2 + 0x18) - 0xf1U && (*(int *)(param_2 + 0x18) != 0x106)))) &&
         (puVar5 != (ushort *)0x0)) {
        if ((((*puVar5 & 0x1ff) == 0x26) &&
            (lVar2 = FUN_003e2ee0(puVar5), (*(uint *)(lVar2 + 100) >> 0xf & 0x30) != 0)) &&
           (*(int *)(lVar2 + 0x134) == 0)) {
          FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0xc,*(undefined4 *)(param_2 + 0x10),
                       "User declared in/out variables in compute shaders only allowed with functions \'loadExplicitARM\' and \'storeExplicitARM\'\n"
                      );
        }
        FUN_00426640(param_1,puVar5);
        uVar3 = *(uint *)(param_2 + 10);
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
    } while (uVar1 < uVar3);
  }
  return;
}

