// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007966f8
// address: 0x7966f8
// body: available
// range: 0x7966f8-0x79689b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007966f8(long param_1,long param_2,ulong param_3,long param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  lVar9 = (long)(param_3 - 1) / 2;
  lVar3 = param_2;
  if (param_2 < lVar9) {
    do {
      lVar4 = lVar3 + 1;
      lVar2 = lVar4 * 2;
      lVar5 = lVar2 + -1;
      plVar7 = (long *)(param_1 + lVar4 * 0x10);
      lVar4 = *(long *)(param_1 + lVar4 * 0x10);
      plVar8 = (long *)(param_1 + lVar5 * 8);
      lVar6 = *(long *)(param_1 + lVar5 * 8);
      cVar1 = *(char *)(lVar4 + 0x6d);
      if (*(char *)(lVar6 + 0x6d) == cVar1) {
        if (*(uint *)(lVar6 + 0x5c) <= *(uint *)(lVar4 + 0x5c)) {
          if (*(uint *)(lVar4 + 0x5c) == *(uint *)(lVar6 + 0x5c)) {
            if (*(uint *)(lVar4 + 0x58) < *(uint *)(lVar6 + 0x58)) goto LAB_00796788;
            if (*(uint *)(lVar4 + 0x58) == *(uint *)(lVar6 + 0x58)) {
              cVar1 = *(uint *)(lVar4 + 0x70) < *(uint *)(lVar6 + 0x70);
              goto LAB_00796714;
            }
          }
          goto LAB_00796724;
        }
LAB_00796788:
        *(long *)(param_1 + lVar3 * 8) = lVar6;
        lVar3 = lVar5;
      }
      else {
LAB_00796714:
        if (cVar1 != '\0') {
          lVar2 = lVar5;
          plVar7 = plVar8;
          lVar4 = lVar6;
        }
LAB_00796724:
        *(long *)(param_1 + lVar3 * 8) = lVar4;
        lVar3 = lVar2;
        plVar8 = plVar7;
      }
    } while (lVar3 < lVar9);
    if ((param_3 & 1) == 0) goto LAB_007967a4;
  }
  else {
    plVar8 = (long *)(param_1 + param_2 * 8);
    if ((param_3 & 1) != 0) goto LAB_007967f4;
LAB_007967a4:
    if (lVar3 == (long)(param_3 - 2) / 2) {
      lVar3 = lVar3 * 2 + 1;
      *plVar8 = *(long *)(param_1 + lVar3 * 8);
      plVar8 = (long *)(param_1 + lVar3 * 8);
    }
  }
  if (param_2 < lVar3) {
    do {
      lVar9 = (lVar3 + -1) / 2;
      lVar4 = *(long *)(param_1 + lVar9 * 8);
      if (*(char *)(param_4 + 0x6d) == *(char *)(lVar4 + 0x6d)) {
        if ((*(uint *)(param_4 + 0x5c) <= *(uint *)(lVar4 + 0x5c)) &&
           ((*(uint *)(lVar4 + 0x5c) != *(uint *)(param_4 + 0x5c) ||
            ((*(uint *)(param_4 + 0x58) <= *(uint *)(lVar4 + 0x58) &&
             ((*(uint *)(lVar4 + 0x58) != *(uint *)(param_4 + 0x58) ||
              (*(uint *)(param_4 + 0x70) <= *(uint *)(lVar4 + 0x70))))))))) goto LAB_007967f0;
      }
      else if (*(char *)(lVar4 + 0x6d) == '\0') {
LAB_007967f0:
        plVar8 = (long *)(param_1 + lVar3 * 8);
        break;
      }
      *(long *)(param_1 + lVar3 * 8) = lVar4;
      lVar3 = lVar9;
      if (lVar9 <= param_2) {
        *(long *)(param_1 + lVar9 * 8) = param_4;
        return;
      }
    } while( true );
  }
LAB_007967f4:
  *plVar8 = param_4;
  return;
}

