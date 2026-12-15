// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd5720。
// rea decompile_all
// name: FUN_00e98c38
// address: 0xe98c38
// body: available
// range: 0xe98c38-0xe98dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e98c38(long *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  if ((char)param_1[2] == '\x0e') {
    lVar4 = FUN_00fcdc28();
    if (param_1[4] == lVar4) {
      cVar3 = FUN_00fd5720(param_1 + 4);
    }
    else {
      cVar3 = FUN_00fcdf94(param_1 + 4);
    }
    if (cVar3 == '\0') {
      if (lVar4 == param_1[4]) {
        bVar1 = *(byte *)(param_1[5] + 0x1a);
      }
      else {
        bVar1 = *(byte *)((long)param_1 + 0x32);
      }
      if (1 < (bVar1 & 7)) {
        return (bVar1 & 7) != 3;
      }
    }
  }
  else if (*(char *)(*param_1 + 8) == '\x10') {
    iVar6 = 0;
    iVar2 = (int)*(undefined8 *)(*param_1 + 0x20);
    if (iVar2 != 0) {
      do {
        lVar4 = FUN_00e98888(param_1,iVar6);
        if (lVar4 == 0) {
          return false;
        }
        if (*(char *)(lVar4 + 0x10) != '\x0e') {
          return false;
        }
        lVar5 = FUN_00fcdc28();
        if (*(long *)(lVar4 + 0x20) == lVar5) {
          cVar3 = FUN_00fd5720(lVar4 + 0x20);
        }
        else {
          cVar3 = FUN_00fcdf94(lVar4 + 0x20);
        }
        if (cVar3 != '\0') {
          return false;
        }
        if (lVar5 == *(long *)(lVar4 + 0x20)) {
          bVar1 = *(byte *)(*(long *)(lVar4 + 0x28) + 0x1a);
        }
        else {
          bVar1 = *(byte *)(lVar4 + 0x32);
        }
        if ((bVar1 & 7) < 2) {
          return false;
        }
        if ((bVar1 & 7) == 3) {
          return false;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar2);
    }
    return true;
  }
  return false;
}

