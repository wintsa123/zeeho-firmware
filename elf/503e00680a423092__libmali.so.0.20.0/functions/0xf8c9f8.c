// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f8c9f8
// address: 0xf8c9f8
// body: available
// range: 0xf8c9f8-0xf8cbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8c9f8(long param_1,long param_2,long param_3,long param_4)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  if (*(uint *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xf8ca18);
    (*pcVar1)();
  }
  if ((((*(undefined8 **)
          (*(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20) +
          0x68) == *(undefined8 **)(param_1 + 0x108)) ||
       (plVar5 = (long *)**(undefined8 **)(param_1 + 0x108), plVar5 == (long *)0x0)) ||
      ((char)plVar5[2] != '\x01')) ||
     (((*(char *)((long)plVar5 + 0x11) != '\0' &&
       (*(int *)(*(long *)(param_1 + 0x100) + 0x1d8) != 0)) &&
      ((*(byte *)(*(long *)(param_1 + 0x100) + 0x1dc) & 1) == 0)))) {
    plVar5 = operator_new(0xe0);
    FUN_00f83f88(plVar5,1,0,0);
    *(undefined1 *)(plVar5 + 6) = 0;
    plVar5[8] = (long)(plVar5 + 10);
    *(undefined1 *)((long)plVar5 + 0x31) = 0;
    plVar5[0xe] = (long)(plVar5 + 0x10);
    plVar5[7] = 0;
    *(undefined4 *)(plVar5 + 9) = 0;
    *(undefined4 *)((long)plVar5 + 0x4c) = 0x20;
    *(undefined4 *)(plVar5 + 0xf) = 0;
    *(undefined4 *)((long)plVar5 + 0x7c) = 4;
    if (*(int *)(param_1 + 0x120) != 0) {
      FUN_00f8b350(param_1,plVar5,0);
    }
    lVar4 = 0;
    if (*(uint *)(param_1 + 0x70) != 0) {
      lVar4 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20)
      ;
    }
    plVar2 = *(long **)(param_1 + 0x108);
    lVar3 = *plVar2;
    *plVar5 = lVar3;
    plVar5[1] = (long)plVar2;
    *(long **)(lVar3 + 8) = plVar5;
    *plVar2 = (long)plVar5;
    plVar5[3] = lVar4;
  }
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_00f8b350(param_1,plVar5,(int)plVar5[9]);
  }
  plVar5 = operator_new(0x50);
  FUN_00f83f88(plVar5,3,0,0);
  plVar5[6] = param_3;
  plVar5[8] = param_2;
  *(undefined1 *)(plVar5 + 7) = 1;
  plVar5[9] = param_4;
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_00f8b350(param_1,plVar5,0);
  }
  lVar4 = 0;
  if (*(uint *)(param_1 + 0x70) != 0) {
    lVar4 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  }
  plVar2 = *(long **)(param_1 + 0x108);
  lVar3 = *plVar2;
  *plVar5 = lVar3;
  plVar5[1] = (long)plVar2;
  *(long **)(lVar3 + 8) = plVar5;
  *plVar2 = (long)plVar5;
  plVar5[3] = lVar4;
  return;
}

