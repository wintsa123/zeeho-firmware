// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d01924
// address: 0xd01924
// body: available
// range: 0xd01924-0xd01a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d01924(long param_1,long *param_2)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  
  if ((*(long *)(param_1 + 0x30) == 0) && (-1 < *(short *)(param_1 + 0x12))) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd01a78);
    (*pcVar2)();
  }
  lVar3 = FUN_00efc268(param_1,2);
  uVar4 = *(uint *)(lVar3 + 8);
  if (1 < uVar4) {
    uVar1 = uVar4 - 2;
    uVar8 = *(uint *)(param_2 + 1);
    lVar9 = 8;
    while( true ) {
      lVar5 = *(long *)(*(long *)(lVar3 + lVar9 + (ulong)uVar4 * -8) + 0x80);
      if (*(uint *)(lVar5 + 0x20) < 0x41) {
        uVar4 = *(uint *)((long)param_2 + 0xc);
        uVar6 = *(undefined8 *)(lVar5 + 0x18);
      }
      else {
        uVar6 = **(undefined8 **)(lVar5 + 0x18);
        uVar4 = *(uint *)((long)param_2 + 0xc);
      }
      if (uVar4 <= uVar8) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar8 = *(uint *)(param_2 + 1);
      }
      lVar9 = lVar9 + 8;
      *(undefined8 *)(*param_2 + (ulong)uVar8 * 8) = uVar6;
      uVar8 = (int)param_2[1] + 1;
      *(uint *)(param_2 + 1) = uVar8;
      if (lVar9 == ((ulong)uVar1 + 2) * 8) break;
      uVar4 = *(uint *)(lVar3 + 8);
    }
  }
  if ((*(char *)(param_1 + 0x10) == '\x1a') &&
     ((*(ushort *)(*(long *)(param_1 + -0x48) + 0x12) & 0x7fff) == 0x20)) {
    uVar4 = *(uint *)(param_2 + 1);
    puVar7 = (undefined8 *)*param_2;
    uVar6 = *puVar7;
    *puVar7 = puVar7[(ulong)uVar4 - 1];
    puVar7[(ulong)uVar4 - 1] = uVar6;
    return;
  }
  return;
}

