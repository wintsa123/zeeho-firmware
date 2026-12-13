// 功能：功能未能确认；可见返回表达式 lVar3 != 0。
// rea decompile_all
// name: FUN_00ca2178
// address: 0xca2178
// body: available
// range: 0xca2178-0xca22e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ca2178(long param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 < 0x11) {
    if (param_2 == '\0') {
      lVar3 = FUN_00e99134();
      return lVar3 != 0;
    }
    return true;
  }
  if (bVar1 == 0x55) {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      lVar3 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar3 = *(long *)(param_1 + -8);
    }
    if (*(char *)(*(long *)(lVar3 + 0x30) + 0x10) == '\r') {
      return (bool)param_2;
    }
  }
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 == 0) {
LAB_00ca21e4:
    bVar4 = false;
  }
  else {
    if (*(long *)(lVar3 + 8) == 0) {
      if (bVar1 == 0x37) {
        return true;
      }
      if (((0x11 < (byte)(bVar1 - 0x24)) || (*(long *)(param_1 + -0x30) == 0)) ||
         (lVar5 = *(long *)(param_1 + -0x18), lVar5 == 0)) {
LAB_00ca21e0:
        if (lVar3 == 0) goto LAB_00ca21e4;
        goto LAB_00ca223c;
      }
      cVar2 = FUN_00ca2178(*(long *)(param_1 + -0x30),param_2);
      if ((cVar2 == '\0') && (cVar2 = FUN_00ca2178(lVar5,param_2), cVar2 == '\0')) {
        lVar3 = *(long *)(param_1 + 8);
        goto LAB_00ca21e0;
      }
    }
    else {
LAB_00ca223c:
      if (((*(long *)(lVar3 + 8) != 0) || (*(byte *)(param_1 + 0x10) < 0x18)) ||
         ((1 < (byte)(*(byte *)(param_1 + 0x10) + 0xb4) ||
          ((*(long *)(param_1 + -0x30) == 0 || (lVar3 = *(long *)(param_1 + -0x18), lVar3 == 0))))))
      goto LAB_00ca21e4;
      cVar2 = FUN_00ca2178(*(long *)(param_1 + -0x30),param_2);
      if (cVar2 == '\0') {
        cVar2 = FUN_00ca2178(lVar3,param_2);
        if (cVar2 == '\0') {
          return false;
        }
        return true;
      }
    }
    bVar4 = true;
  }
  return bVar4;
}

