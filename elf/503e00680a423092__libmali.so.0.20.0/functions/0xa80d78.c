// 功能：功能未能确认；可见将 param_2 写入 lVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00a80d78
// address: 0xa80d78
// body: available
// range: 0xa80d78-0xa80e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a80d78(long param_1,char *param_2,char *param_3,uint param_4)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if ((param_2 < param_3) || (param_3 + (ulong)param_4 * 0x20 <= param_2)) {
    lVar6 = 0x20;
    uVar3 = (ulong)(param_4 - 1);
  }
  else {
    uVar3 = (ulong)(param_4 - 1);
    lVar6 = -0x20;
    param_2 = param_2 + uVar3 * 0x20;
    param_3 = param_3 + uVar3 * 0x20;
  }
  do {
    if (param_2 != (char *)0x0) {
      uVar1 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)param_2 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 8) = uVar1;
      uVar1 = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 0x18) = uVar1;
    }
    if (*param_3 == '\0') {
      uVar2 = *(uint *)(param_3 + 4);
      if ((int)uVar2 < 0) {
        lVar7 = *(long *)(param_3 + 0x10);
        lVar5 = *(long *)(param_3 + 0x18);
        plVar4 = (long *)(*(long *)(param_1 + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10 + 8);
        if ((char *)*plVar4 == param_3) goto LAB_00a80e40;
LAB_00a80de4:
        *(char **)(lVar7 + 0x18) = param_2;
      }
      else {
        lVar7 = *(long *)(param_3 + 0x10);
        plVar4 = (long *)(*(long *)(param_1 + 0xf8) + (ulong)uVar2 * 8);
        lVar5 = *(long *)(param_3 + 0x18);
        if ((char *)*plVar4 != param_3) goto LAB_00a80de4;
LAB_00a80e40:
        *plVar4 = (long)param_2;
      }
      if (lVar5 == 0) {
        lVar5 = *plVar4;
      }
      *(char **)(lVar5 + 0x10) = param_2;
    }
    param_2 = param_2 + lVar6;
    param_3 = param_3 + lVar6;
    if ((int)uVar3 == 0) {
      return;
    }
    uVar3 = (ulong)((int)uVar3 - 1);
  } while( true );
}

