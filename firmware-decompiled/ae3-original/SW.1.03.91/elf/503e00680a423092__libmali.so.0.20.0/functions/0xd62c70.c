// 功能：功能未能确认；可见返回表达式 local_10 != 0。
// rea decompile_all
// name: FUN_00d62c70
// address: 0xd62c70
// body: available
// range: 0xd62c70-0xd62f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d62c70(long *param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 local_30;
  long local_28;
  long local_20;
  char local_18;
  long local_10;
  char local_8;
  
  FUN_00d62bd8(&local_20);
  FUN_00d62bd8(&local_10,param_1,param_4);
  if ((local_18 != '\0') && (local_8 != '\0')) {
    cVar2 = FUN_00e56508(local_20);
    if (cVar2 != '\0') {
      return local_10 != 0;
    }
    cVar2 = FUN_00e56508(local_10);
    if (cVar2 != '\0') {
      uVar1 = local_20 != 0;
      goto LAB_00d62cc0;
    }
    cVar2 = FUN_00e56594(local_20);
    if (cVar2 != '\0') {
      uVar1 = FUN_00e56594(local_10);
      goto LAB_00d62cc0;
    }
    cVar2 = FUN_00e56594(local_10);
    if (cVar2 != '\0') {
      uVar1 = FUN_00e56594(local_20);
      goto LAB_00d62cc0;
    }
    local_30 = param_2;
    cVar2 = FUN_00d61754(param_1,&local_30,&local_28);
    uVar1 = 0;
    if ((cVar2 == '\0') || (local_28 == *param_1 + (ulong)*(uint *)(param_1 + 2) * 0x20))
    goto LAB_00d62cc0;
    lVar6 = *(long *)(local_28 + 8);
    lVar4 = *(long *)(local_28 + 0x10) - lVar6 >> 4;
    do {
      if (lVar4 < 1) goto LAB_00d62cc0;
      lVar7 = lVar4 >> 1;
      lVar11 = lVar4 - lVar7;
      lVar3 = lVar6 + lVar7 * 0x10;
      uVar9 = *(ulong *)(lVar6 + lVar7 * 0x10);
      lVar5 = lVar4;
      while (lVar4 = lVar7, uVar9 < param_4) {
        lVar5 = lVar11 + -1;
        lVar6 = lVar3 + 0x10;
        if (lVar5 < 1) {
          return false;
        }
        lVar7 = lVar5 >> 1;
        lVar11 = lVar5 - lVar7;
        lVar3 = lVar6 + lVar7 * 0x10;
        uVar9 = *(ulong *)(lVar6 + lVar7 * 0x10);
      }
    } while (param_4 < uVar9);
    lVar11 = lVar3 - lVar6 >> 4;
    lVar4 = lVar6;
    while (0 < lVar11) {
      lVar10 = lVar11 >> 1;
      lVar8 = lVar10 * 0x10;
      lVar7 = lVar10;
      if (*(ulong *)(lVar4 + lVar8) < param_4) {
        lVar7 = lVar11;
      }
      else {
        while( true ) {
          lVar10 = lVar7 >> 1;
          if (lVar7 == 0) goto LAB_00d62e5c;
          lVar8 = lVar10 * 0x10;
          if (*(ulong *)(lVar4 + lVar8) < param_4) break;
          lVar7 = lVar10;
        }
      }
      lVar4 = lVar4 + lVar8 + 0x10;
      lVar11 = (lVar7 - lVar10) + -1;
    }
LAB_00d62e5c:
    lVar3 = lVar3 + 0x10;
    lVar6 = (lVar6 + lVar5 * 0x10) - lVar3 >> 4;
    while (0 < lVar6) {
      lVar7 = lVar6 >> 1;
      lVar11 = lVar7 * 0x10;
      lVar5 = lVar7;
      if (param_4 < *(ulong *)(lVar3 + lVar11)) {
        while( true ) {
          lVar7 = lVar5 >> 1;
          if (lVar5 == 0) goto LAB_00d62eb4;
          lVar11 = lVar7 * 0x10;
          if (*(ulong *)(lVar3 + lVar11) <= param_4) break;
          lVar5 = lVar7;
        }
      }
      else {
        lVar5 = lVar6;
      }
      lVar3 = lVar3 + lVar11 + 0x10;
      lVar6 = (lVar5 - lVar7) + -1;
    }
LAB_00d62eb4:
    if (lVar3 == lVar4) {
      return false;
    }
    if ((param_3 != 0xffffffffffffffff) && (param_5 != 0xffffffffffffffff)) {
      while( true ) {
        lVar6 = *(long *)(lVar4 + 8);
        lVar4 = lVar4 + 0x10;
        if ((lVar6 == 0x7fffffffffffffff) ||
           ((0 < (long)(lVar6 + (param_3 & 0x7fffffffffffffff)) &&
            (lVar6 < (long)(param_5 & 0x7fffffffffffffff))))) break;
        if (lVar4 == lVar3) {
          return false;
        }
      }
    }
  }
  uVar1 = 1;
LAB_00d62cc0:
  return uVar1;
}

