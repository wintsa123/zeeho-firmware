// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_00a82f20
// address: 0xa82f20
// body: available
// range: 0xa82f20-0xa830c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a82f20(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  lVar2 = FUN_00a5a00c(param_2);
  plVar10 = (long *)0x0;
  pcVar3 = *(code **)(**(long **)(lVar2 + 0x10) + 0x38);
  if (pcVar3 != (code *)&LAB_005c4100) {
    plVar10 = (long *)(*pcVar3)();
  }
  plVar8 = plVar10 + 0x13;
  iVar7 = 5;
  FUN_00aca758(*(undefined8 *)(*(long *)(param_1 + 8) + 0x38));
  *(undefined1 *)(param_1 + 0x88) = 1;
  do {
    plVar4 = (long *)*plVar8;
    if (plVar4 != (long *)0x0) {
      plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x38);
      if (*(code **)(*plVar10 + 0x130) != (code *)&LAB_00620a30) {
        plVar4 = (long *)(**(code **)(*plVar10 + 0x130))(plVar10,(char)iVar7);
      }
      lVar6 = *plVar9;
      lVar5 = (ulong)*(ushort *)(*plVar4 + 0x18) * 0x18;
      if ((int)plVar9[1] != *(int *)(lVar6 + lVar5)) {
        FUN_00aca92c(plVar9,plVar4);
      }
      *(bool *)(param_1 + 0x88) = *(uint *)(lVar6 + lVar5 + 4) >> 1 < param_4;
    }
    iVar7 = iVar7 + -1;
    plVar8 = plVar8 + -1;
  } while (iVar7 != 2);
  *(undefined1 *)(param_1 + 0x8b) = 1;
  pcVar3 = *(code **)(**(long **)(lVar2 + 0x10) + 0xe8);
  if (pcVar3 != (code *)&LAB_005c4170) {
    (*pcVar3)(*(long **)(lVar2 + 0x10),param_1 + 0x88,param_4);
  }
  if (DAT_013eb2d8 == '\0') {
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  cVar1 = DAT_013eb918;
  if ((0 < DAT_013eb888) && (*(char *)(param_1 + 0x8b) = DAT_013eb918, cVar1 != '\0')) {
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  cVar1 = DAT_013eb3c8;
  if ((0 < DAT_013eb338) && (*(char *)(param_1 + 0x8a) = DAT_013eb3c8, cVar1 != '\0')) {
    *(undefined1 *)(param_1 + 0x8b) = 0;
  }
  return;
}

