// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a2343c
// address: 0xa2343c
// body: available
// range: 0xa2343c-0xa235a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a2343c(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_2 + 0x38);
  pcVar8 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar8 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xa23478);
    (*pcVar8)();
  }
  plVar5 = (long *)(*pcVar8)(*(long **)(param_2 + 0x10));
  lVar6 = *(long *)(lVar11 + 0x10);
  lVar9 = *(long *)(lVar11 + 8);
  iVar2 = *(int *)(lVar11 + 0x20);
  if ((*(code **)(*plVar5 + 0x138) == (code *)&LAB_005bb2ac) ||
     (bVar3 = (**(code **)(*plVar5 + 0x138))(plVar5,param_2),
     bVar3 <= ((int)(lVar6 - lVar9 >> 3) * -0x33333333 == iVar2))) {
    return 1;
  }
  uVar7 = (ulong)*(uint *)(param_1 + 0x78);
  iVar2 = (int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3) * -0x33333333 -
          *(int *)(lVar11 + 0x20);
  uVar10 = (ulong)iVar2;
  if (uVar7 <= uVar10) {
    if (uVar10 <= uVar7) goto LAB_00a23558;
    if (*(uint *)(param_1 + 0x7c) < uVar10) {
      FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,uVar10,8);
      uVar7 = (ulong)*(uint *)(param_1 + 0x78);
    }
    lVar6 = *(long *)(param_1 + 0x70);
    for (puVar1 = (undefined8 *)(lVar6 + uVar7 * 8); puVar1 != (undefined8 *)(lVar6 + uVar10 * 8);
        puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  *(int *)(param_1 + 0x78) = iVar2;
LAB_00a23558:
  FUN_00a20b08(param_1,param_2);
  uVar4 = FUN_00a1fdf4(param_1,param_2);
  *(undefined1 *)(lVar11 + 0x294) = uVar4;
  return 1;
}

