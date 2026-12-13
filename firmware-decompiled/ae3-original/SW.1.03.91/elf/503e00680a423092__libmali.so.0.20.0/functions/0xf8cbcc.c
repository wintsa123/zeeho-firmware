// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f8cbcc
// address: 0xf8cbcc
// body: available
// range: 0xf8cbcc-0xf8cdc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8cbcc(long param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x70) != 0) {
    uVar4 = *(undefined8 *)
             (*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  }
  FUN_00f7b164(param_1,uVar4);
  if (*(uint *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xf8cc1c);
    (*pcVar2)();
  }
  if ((((*(undefined8 **)
          (*(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20) +
          0x68) == *(undefined8 **)(param_1 + 0x108)) ||
       (plVar8 = (long *)**(undefined8 **)(param_1 + 0x108), plVar8 == (long *)0x0)) ||
      ((char)plVar8[2] != '\x01')) ||
     (((*(char *)((long)plVar8 + 0x11) != '\0' &&
       (*(int *)(*(long *)(param_1 + 0x100) + 0x1d8) != 0)) &&
      ((*(byte *)(*(long *)(param_1 + 0x100) + 0x1dc) & 1) == 0)))) {
    plVar8 = operator_new(0xe0);
    FUN_00f83f88(plVar8,1,0,0);
    *(undefined1 *)(plVar8 + 6) = 0;
    plVar8[8] = (long)(plVar8 + 10);
    *(undefined1 *)((long)plVar8 + 0x31) = 0;
    plVar8[0xe] = (long)(plVar8 + 0x10);
    plVar8[7] = 0;
    *(undefined4 *)(plVar8 + 9) = 0;
    *(undefined4 *)((long)plVar8 + 0x4c) = 0x20;
    *(undefined4 *)(plVar8 + 0xf) = 0;
    *(undefined4 *)((long)plVar8 + 0x7c) = 4;
    if (*(int *)(param_1 + 0x120) != 0) {
      FUN_00f8b350(param_1,plVar8,0);
    }
    lVar6 = 0;
    if (*(uint *)(param_1 + 0x70) != 0) {
      lVar6 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20)
      ;
    }
    plVar3 = *(long **)(param_1 + 0x108);
    lVar5 = *plVar3;
    *plVar8 = lVar5;
    plVar8[1] = (long)plVar3;
    *(long **)(lVar5 + 8) = plVar8;
    *plVar3 = (long)plVar8;
    plVar8[3] = lVar6;
  }
  uVar1 = *(uint *)(plVar8 + 9);
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_00f8b350(param_1,plVar8);
    uVar1 = *(uint *)(plVar8 + 9);
  }
  uVar7 = (ulong)uVar1;
  if (*(uint *)((long)plVar8 + 0x4c) - uVar7 < param_3) {
    FUN_00ffe354(plVar8 + 8,plVar8 + 10,uVar7 + param_3,1);
    uVar7 = (ulong)*(uint *)(plVar8 + 9);
  }
  if (param_3 != 0) {
    memcpy((void *)(plVar8[8] + uVar7),param_2,param_3);
    uVar7 = (ulong)*(uint *)(plVar8 + 9);
  }
  *(int *)(plVar8 + 9) = (int)uVar7 + (int)param_3;
  if (*(uint *)(param_1 + 0x70) == 0) {
    bRam000000000000002c = bRam000000000000002c & 0xfb;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xf8cd4c);
    (*pcVar2)();
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  *(byte *)(lVar6 + 0x2c) = *(byte *)(lVar6 + 0x2c) | 4;
  return;
}

