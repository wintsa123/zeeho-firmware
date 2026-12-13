// 功能：功能未能确认；可见返回表达式 uVar1 == uVar4。
// rea decompile_all
// name: FUN_00c8c470
// address: 0xc8c470
// body: available
// range: 0xc8c470-0xc8c5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c8c470(undefined8 param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  
  if ((char)param_2[2] == '\r') {
    uVar1 = *(uint *)(param_2 + 4);
    if (uVar1 < 0x41) {
      return param_2[3] == 0;
    }
    uVar4 = FUN_00fd9f6c(param_2 + 3);
    return uVar1 == uVar4;
  }
  if (*(char *)(*param_2 + 8) == '\x10') {
    lVar5 = FUN_00e99134(param_2);
    if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\r')) {
      bVar3 = false;
      iVar6 = 0;
      iVar2 = (int)*(undefined8 *)(*param_2 + 0x20);
      if (iVar2 != 0) {
        do {
          lVar5 = FUN_00e98888(param_2,iVar6);
          if (lVar5 == 0) goto LAB_00c8c49c;
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\r') goto LAB_00c8c49c;
            uVar1 = *(uint *)(lVar5 + 0x20);
            if (uVar1 < 0x41) {
              bVar3 = *(long *)(lVar5 + 0x18) == 0;
            }
            else {
              uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
              bVar3 = uVar1 == uVar4;
            }
            if (!bVar3) goto LAB_00c8c49c;
            bVar3 = true;
          }
          iVar6 = iVar6 + 1;
        } while (iVar2 != iVar6);
      }
    }
    else {
      uVar1 = *(uint *)(lVar5 + 0x20);
      if (uVar1 < 0x41) {
        bVar3 = *(long *)(lVar5 + 0x18) == 0;
      }
      else {
        uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
        bVar3 = uVar1 == uVar4;
      }
    }
  }
  else {
LAB_00c8c49c:
    bVar3 = false;
  }
  return bVar3;
}

