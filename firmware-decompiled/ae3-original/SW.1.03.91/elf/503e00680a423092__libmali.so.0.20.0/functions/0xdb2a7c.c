// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00db2a7c
// address: 0xdb2a7c
// body: available
// range: 0xdb2a7c-0xdb2c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00db2a7c(long param_1,long param_2,undefined1 *param_3,long param_4)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  
  if ((*(byte *)(param_2 + 0x10) < 0x18) ||
     (iVar6 = FUN_00bd4868(param_1 + 0x38,*(undefined8 *)(param_2 + 0x28)), iVar6 == 0)) {
    return '\x01';
  }
  cVar4 = FUN_00e450a0(param_2,0,0);
  if ((cVar4 != '\0') && (cVar5 = FUN_00ecea08(param_2), cVar5 == '\0')) {
    uVar2 = *(byte *)(param_2 + 0x10) - 0x18;
    if (uVar2 < 0x34) {
      if ((0x31 < uVar2) || (uVar2 == 10)) {
        return '\0';
      }
    }
    else if (uVar2 == 0x41) {
      return '\0';
    }
    if (param_4 == 0) {
      lVar7 = FUN_00db1a10(param_1);
      if (lVar7 == 0) {
        return '\0';
      }
      param_4 = FUN_00e7d0bc();
    }
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      plVar8 = (long *)(param_2 + uVar3 * -0x18);
    }
    else {
      plVar8 = *(long **)(param_2 + -8);
      uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    plVar1 = plVar8 + uVar3 * 3;
    do {
      if (plVar8 == plVar1) {
        FUN_00ecdcbc(param_2,param_4);
        FUN_00efbb54(param_2,0,0);
        *param_3 = 1;
        return cVar4;
      }
      lVar7 = *plVar8;
      plVar8 = plVar8 + 3;
    } while ((*(byte *)(lVar7 + 0x10) < 0x18) ||
            (cVar5 = FUN_00db2a7c(param_1,lVar7,param_3,param_4), cVar5 != '\0'));
  }
  return '\0';
}

