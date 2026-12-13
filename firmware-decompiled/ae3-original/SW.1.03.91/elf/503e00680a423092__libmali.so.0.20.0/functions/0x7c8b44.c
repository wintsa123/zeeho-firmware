// 功能：功能未能确认；可见返回表达式 plVar1 != plVar3。
// rea decompile_all
// name: FUN_007c8b44
// address: 0x7c8b44
// body: available
// range: 0x7c8b44-0x7c8d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007c8b44(undefined8 param_1,int param_2,long param_3)

{
  long *plVar1;
  short sVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  if (3 < param_2 - 0x38U) {
    return false;
  }
  lVar7 = *(long *)(param_3 + 0x10);
  sVar2 = *(short *)(lVar7 + 0x18);
  if (sVar2 == 0x31) {
    return true;
  }
  cVar4 = FUN_007c8ad4(lVar7,*(undefined8 *)(param_3 + 0x18));
  if (cVar4 != '\0') {
    return true;
  }
  if (sVar2 != 0x74) {
    return false;
  }
  cVar4 = FUN_007c2d48(lVar7);
  if (cVar4 == '\0') {
    return false;
  }
  plVar8 = *(long **)(lVar7 + 0x20);
  plVar1 = plVar8 + (ulong)*(ushort *)(lVar7 + 0x38) * 5;
  lVar7 = ((long)((ulong)*(ushort *)(lVar7 + 0x38) * 0x28) >> 3) * -0x3333333333333333 >> 2;
  if (lVar7 != 0) {
    lVar5 = *plVar8;
    lVar6 = plVar8[1];
    plVar3 = plVar8;
    if (*(short *)(lVar5 + 0x18) != 0x31) {
      plVar9 = plVar8 + lVar7 * 0x14;
      do {
        plVar8 = plVar3 + 0x14;
        cVar4 = FUN_007c8ad4(lVar5,lVar6);
        if (cVar4 != '\0') break;
        if ((*(short *)(plVar3[5] + 0x18) == 0x31) ||
           (cVar4 = FUN_007c8ad4(plVar3[5],plVar3[6]), cVar4 != '\0')) {
          return plVar1 != plVar3 + 5;
        }
        if ((*(short *)(plVar3[10] + 0x18) == 0x31) ||
           (cVar4 = FUN_007c8ad4(plVar3[10],plVar3[0xb]), cVar4 != '\0')) {
          return plVar1 != plVar3 + 10;
        }
        if (*(short *)(plVar3[0xf] + 0x18) == 0x31) {
LAB_007c8d00:
          return plVar1 != plVar3 + 0xf;
        }
        cVar4 = FUN_007c8ad4(plVar3[0xf],plVar3[0x10]);
        if (cVar4 != '\0') goto LAB_007c8d00;
        if (plVar8 == plVar9) goto LAB_007c8d24;
        lVar6 = plVar3[0x15];
        lVar5 = *plVar8;
        plVar3 = plVar8;
      } while (*(short *)(lVar5 + 0x18) != 0x31);
    }
    return plVar1 != plVar3;
  }
LAB_007c8d24:
  lVar7 = ((long)plVar1 - (long)plVar8 >> 3) * -0x3333333333333333;
  if (lVar7 == 2) {
LAB_007c8d80:
    cVar4 = FUN_007c3920(plVar8);
    if (cVar4 != '\0') goto LAB_007c8d60;
    plVar8 = plVar8 + 5;
  }
  else {
    if (lVar7 == 3) {
      cVar4 = FUN_007c3920(plVar8);
      if (cVar4 != '\0') goto LAB_007c8d60;
      plVar8 = plVar8 + 5;
      goto LAB_007c8d80;
    }
    if (lVar7 != 1) {
      return false;
    }
  }
  cVar4 = FUN_007c3920(plVar8);
  if (cVar4 == '\0') {
    return false;
  }
LAB_007c8d60:
  return plVar1 != plVar8;
}

