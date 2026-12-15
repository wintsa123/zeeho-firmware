// 功能：功能未能确认；函数体调用了 FUN_00cd374c、FUN_00cd3ebc。
// rea decompile_all
// name: FUN_00cd40e8
// address: 0xcd40e8
// body: available
// range: 0xcd40e8-0xcd4293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00cd40e8(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 local_8;
  
  lVar8 = param_1[2];
  lVar9 = *param_1;
  if ((int)lVar8 == 0) {
    *param_3 = 0;
  }
  else {
    lVar7 = *param_2;
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      uVar5 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
      lVar4 = lVar7 + uVar5 * -0x18;
    }
    else {
      lVar4 = *(long *)(lVar7 + -8);
      uVar5 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
    }
    local_8 = FUN_00cd374c(lVar4,lVar4 + uVar5 * 0x18);
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      uVar5 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
      lVar4 = lVar7 + uVar5 * -0x18;
    }
    else {
      lVar4 = *(long *)(lVar7 + -8);
      uVar5 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
    }
    uVar1 = (int)lVar8 - 1;
    iVar10 = 1;
    lVar8 = 0;
    lVar4 = lVar4 + (ulong)*(uint *)(lVar7 + 0x38) * 0x18 + 8;
    FUN_00cd3ebc(lVar4,lVar4 + uVar5 * 8);
    uVar3 = FUN_00cd2f3c(&local_8);
    uVar3 = uVar1 & uVar3;
    while( true ) {
      lVar6 = *param_2;
      lVar4 = *(long *)(lVar9 + (ulong)uVar3 * 8);
      lVar7 = lVar9 + (ulong)uVar3 * 8;
      if ((lVar4 == -8 || (lVar6 == -8 || lVar6 == -0x10)) || (lVar4 == -0x10)) {
        cVar2 = lVar6 == lVar4;
      }
      else {
        cVar2 = FUN_00ed0888(lVar6,lVar4);
      }
      if (cVar2 != '\0') {
        *param_3 = lVar7;
        return cVar2;
      }
      lVar4 = *(long *)(lVar9 + (ulong)uVar3 * 8);
      if (lVar4 == -8) break;
      uVar3 = iVar10 + uVar3 & uVar1;
      iVar10 = iVar10 + 1;
      if ((lVar4 == -0x10) && (lVar8 == 0)) {
        lVar8 = lVar7;
      }
    }
    if (lVar8 == 0) {
      lVar8 = lVar7;
    }
    *param_3 = lVar8;
  }
  return '\0';
}

