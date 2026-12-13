// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00380b40
// address: 0x380b40
// body: available
// range: 0x380b40-0x380cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00380b40(undefined8 param_1,undefined8 param_2,long param_3,long *param_4,long param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  size_t __n;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long alStack_470 [128];
  
  __n = param_5 * 8;
  uVar2 = __n + 0x16 & 0xfffffffffffffff0;
  lVar1 = -uVar2;
  memset((void *)((long)alStack_470 + lVar1 + 0x400),0,__n);
  memset((void *)((long)alStack_470 + uVar2 * -2 + 0x400),0,__n);
  if (param_5 != 0) {
    plVar6 = param_4 + 1;
    lVar5 = 0;
    lVar7 = 0;
    lVar8 = 0;
LAB_00380bd8:
    do {
      lVar3 = *plVar6;
      plVar6 = plVar6 + 2;
      lVar3 = *(long *)(param_3 + lVar3);
      *(long *)((long)alStack_470 + lVar5 * 8 + uVar2 * -2 + 0x400) = lVar3;
      if (lVar3 != 0) {
        lVar7 = lVar7 + lVar3;
        lVar4 = FUN_003a45c0(param_2,lVar3);
        *(long *)((long)alStack_470 + lVar5 * 8 + lVar1 + 0x400) = lVar4;
        if (lVar4 != 0) {
          lVar3 = FUN_00388960(param_1,lVar4,lVar3);
          lVar5 = lVar5 + 1;
          lVar8 = lVar8 + lVar3;
          if (lVar5 == param_5) break;
          goto LAB_00380bd8;
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != param_5);
    lVar5 = 0;
    if (lVar7 != lVar8) {
      do {
        lVar7 = lVar5 * 8;
        lVar5 = lVar5 + 1;
        FUN_003a4640(*(undefined8 *)((long)alStack_470 + lVar7 + lVar1 + 0x400));
      } while (lVar5 != param_5);
      return 0;
    }
    do {
      lVar8 = *param_4;
      FUN_003a4640(*(undefined8 *)(param_3 + lVar8));
      lVar7 = lVar5 * 8;
      lVar5 = lVar5 + 1;
      *(undefined8 *)(param_3 + lVar8) = *(undefined8 *)((long)alStack_470 + lVar7 + lVar1 + 0x400);
      param_4 = param_4 + 2;
    } while (lVar5 != param_5);
  }
  return 1;
}

