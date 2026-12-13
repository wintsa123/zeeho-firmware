// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0079a5d0
// address: 0x79a5d0
// body: available
// range: 0x79a5d0-0x79a76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0079a5d0(long *param_1,long param_2,ushort *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ushort uVar4;
  ushort uVar5;
  code *pcVar6;
  char cVar7;
  ulong *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  puVar8 = (ulong *)(*(ulong *)(param_2 + 0x10) & 0xfffffffffffffff8);
  if (((uint)*(ulong *)(param_2 + 0x10) >> 2 & 1) != 0) {
    puVar8 = (ulong *)*puVar8;
  }
  uVar9 = FUN_00ef5ed8(puVar8);
  cVar7 = FUN_00f0c064(uVar9,1);
  if (cVar7 == '\0') {
    uVar4 = *param_3;
    uVar5 = param_3[2];
    lVar1 = *param_1 + 0x18;
    lVar14 = *(long *)(*param_1 + 0x20);
    local_10 = 0x5e2000005e1;
    local_8 = 0x5e0;
    if (lVar14 != lVar1) {
      do {
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x79a738);
          (*pcVar6)();
        }
        local_14 = *(int *)(lVar14 + -0x14);
        if ((local_14 != 0) &&
           (puVar10 = (undefined1 *)FUN_0079a494(&local_10,auStack_4,&local_14,0),
           auStack_4 != puVar10)) {
          for (lVar15 = *(long *)(lVar14 + -0x30); lVar15 != 0; lVar15 = *(long *)(lVar15 + 8)) {
            lVar12 = FUN_00f0b6b8(lVar15);
            lVar13 = *(long *)(lVar12 + -0x18);
            if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x79a730);
              (*pcVar6)();
            }
            lVar3 = 4;
            if (*(int *)(lVar13 + 0x24) != 0x5e1) {
              lVar3 = 0;
            }
            lVar12 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18);
            puVar11 = *(undefined8 **)(lVar12 + 0x18);
            if (0x40 < *(uint *)(lVar12 + 0x20)) {
              puVar11 = (undefined8 *)*puVar11;
            }
            uVar2 = lVar3 + (long)puVar11 * 8;
            if ((uVar4 <= uVar2) && (uVar2 < (ulong)uVar5 + (ulong)uVar4)) {
              return '\x01';
            }
          }
        }
        lVar14 = *(long *)(lVar14 + 8);
      } while (lVar1 != lVar14);
    }
  }
  return cVar7;
}

