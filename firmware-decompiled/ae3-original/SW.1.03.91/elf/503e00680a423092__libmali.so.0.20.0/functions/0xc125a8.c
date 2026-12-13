// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_00c125a8
// address: 0xc125a8
// body: available
// range: 0xc125a8-0xc12723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c125a8(long param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  long lVar7;
  
  if (param_2 == 1) {
    uVar6 = 1;
LAB_00c126d4:
    if (param_3 == 1) {
LAB_00c12700:
      if (1 < param_2) {
        return true;
      }
LAB_00c126b4:
      uVar3 = 1;
      goto LAB_00c1266c;
    }
    pbVar4 = *(byte **)(*(long *)(param_1 + 0x40) + 0x18);
    pbVar5 = pbVar4 + *(uint *)(*(long *)(param_1 + 0x40) + 0x20);
    if (pbVar4 != pbVar5) goto LAB_00c12610;
LAB_00c12638:
    uVar3 = 0;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x40);
    pbVar4 = *(byte **)(lVar7 + 0x18);
    pbVar5 = pbVar4 + *(uint *)(lVar7 + 0x20);
    if (pbVar4 == pbVar5) {
      uVar6 = 0;
      goto LAB_00c126d4;
    }
    bVar1 = *pbVar4;
    pbVar2 = pbVar4;
    while (param_2 != bVar1) {
      pbVar2 = pbVar2 + 1;
      if (pbVar2 == pbVar5) {
        if (param_3 == 1) {
          uVar6 = 0;
          goto LAB_00c12700;
        }
        pbVar4 = *(byte **)(lVar7 + 0x18);
        uVar6 = 0;
        pbVar5 = pbVar4 + *(uint *)(lVar7 + 0x20);
        goto LAB_00c12610;
      }
      bVar1 = *pbVar2;
    }
    if (param_3 != 1) {
      uVar6 = 1;
LAB_00c12610:
      bVar1 = *pbVar4;
      while (param_3 != bVar1) {
        pbVar4 = pbVar4 + 1;
        if (pbVar4 == pbVar5) goto LAB_00c12638;
        bVar1 = *pbVar4;
      }
      if (param_2 <= param_3) {
        return true;
      }
      if ((param_3 - 8 & 0xfffffff7) == 0 || param_3 == 0x20) {
        return true;
      }
      goto LAB_00c126b4;
    }
    uVar3 = 1;
    uVar6 = 1;
  }
  if ((param_3 < param_2) && ((param_3 - 8 & 0xfffffff7) == 0 || param_3 == 0x20)) {
    return true;
  }
  if (uVar3 < uVar6) {
    return false;
  }
LAB_00c1266c:
  return (uVar3 ^ 1) <= uVar6 || param_3 <= param_2;
}

