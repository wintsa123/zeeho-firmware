// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00323d00
// address: 0x323d00
// body: available
// range: 0x323d00-0x323e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00323d00(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  void *__dest;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  lVar8 = param_1 + (ulong)param_4 * 0x18;
  uVar1 = param_3 + *(long *)(param_1 + (ulong)(param_4 == 1) * 0x18 + 0x2d8f0);
  if (*(ulong *)(lVar8 + 0x2d8e8) < uVar1) {
    uVar3 = *(ulong *)(lVar8 + 0x2d8e8) * 2;
    uVar2 = uVar1 * 2;
    if (uVar1 <= uVar3) {
      uVar2 = uVar3;
    }
    __dest = (void *)FUN_003a45c0(*(long *)(param_1 + 0x10) + 0x804e8,uVar2 << 4);
    if (__dest == (void *)0x0) {
      return 2;
    }
    memcpy(__dest,*(void **)(lVar8 + 0x2d8e0),*(long *)(lVar8 + 0x2d8f0) << 4);
    FUN_003a4640(*(undefined8 *)(lVar8 + 0x2d8e0));
    *(void **)(lVar8 + 0x2d8e0) = __dest;
    *(ulong *)(lVar8 + 0x2d8e8) = uVar2;
  }
  lVar8 = 0;
  if (param_3 != 0) {
    param_1 = param_1 + (ulong)(param_4 == 1) * 0x18;
    do {
      lVar5 = *(long *)(param_1 + 0x2d8f0);
      lVar6 = *(long *)(param_2 + lVar8 * 8);
      plVar9 = *(long **)(param_1 + 0x2d8e0);
      if (lVar5 == 0) {
LAB_00323e10:
        plVar9[lVar5 * 2] = lVar6;
        *(int *)(*(long *)(param_1 + 0x2d8e0) + lVar5 * 0x10 + 8) = param_5;
        *(long *)(param_1 + 0x2d8f0) = *(long *)(param_1 + 0x2d8f0) + 1;
      }
      else {
        plVar7 = plVar9;
        if (lVar6 != *plVar9) {
          lVar4 = 0;
          do {
            plVar7 = plVar7 + 2;
            lVar4 = lVar4 + 1;
            if (lVar4 == lVar5) goto LAB_00323e10;
          } while (lVar6 != *plVar7);
        }
        if (param_5 == 1) {
          *(undefined4 *)(plVar7 + 1) = 1;
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != param_3);
  }
  return 0;
}

