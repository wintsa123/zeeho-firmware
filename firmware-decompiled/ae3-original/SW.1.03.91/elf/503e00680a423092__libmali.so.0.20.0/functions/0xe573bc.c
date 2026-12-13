// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e573bc
// address: 0xe573bc
// body: available
// range: 0xe573bc-0xe574db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e573bc(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  ulong local_8;
  
  auVar10 = FUN_00e7d928(param_2);
  uVar9 = auVar10._0_8_;
  if (uVar9 != auVar10._8_8_) {
    do {
      uVar2 = *(uint *)(param_1 + 0x88);
      lVar6 = *(long *)(param_1 + 0x78);
      if (uVar2 == 0) {
LAB_00e574a0:
        puVar5 = *(ulong **)(param_1 + 0x98);
        local_8 = uVar9;
        if (puVar5 == *(ulong **)(param_1 + 0xa0)) {
          FUN_00e572e0(param_1 + 0x90,&local_8);
        }
        else {
          lVar6 = 0;
          if (puVar5 != (ulong *)0x0) {
            *puVar5 = uVar9;
            lVar6 = *(long *)(param_1 + 0x98);
          }
          *(long *)(param_1 + 0x98) = lVar6 + 8;
        }
      }
      else {
        uVar4 = (ulong)(uVar2 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
        uVar8 = *(ulong *)(lVar6 + uVar4 * 8);
        if (uVar9 != uVar8) {
          if (uVar8 != 0xfffffffffffffff8) {
            iVar7 = 1;
            do {
              uVar1 = (int)uVar4 + iVar7;
              iVar7 = iVar7 + 1;
              uVar4 = (ulong)(uVar1 & uVar2 - 1);
              uVar8 = *(ulong *)(lVar6 + uVar4 * 8);
              if (uVar9 == uVar8) goto LAB_00e5741c;
            } while (uVar8 != 0xfffffffffffffff8);
          }
          goto LAB_00e574a0;
        }
LAB_00e5741c:
        if (lVar6 + uVar4 * 8 == lVar6 + (ulong)uVar2 * 8) goto LAB_00e574a0;
      }
      if (uVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xe57464);
        (*pcVar3)();
      }
      lVar6 = *(long *)(uVar9 + 0x20);
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xe5746c);
        (*pcVar3)();
      }
      uVar9 = 0;
      if (*(char *)(lVar6 + -8) == 'N') {
        uVar9 = lVar6 - 0x18;
      }
    } while (auVar10._8_8_ != uVar9);
  }
  return;
}

