// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d03484
// address: 0xd03484
// body: available
// range: 0xd03484-0xd035cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d03484(undefined8 param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  
  auVar7 = FUN_00e7d928();
  lVar2 = auVar7._0_8_;
  do {
    if (lVar2 == auVar7._8_8_) {
      return;
    }
    uVar1 = (ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff;
    uVar6 = (uint)uVar1;
    if (uVar6 == 0) {
      lVar4 = 0x17ffffffe8;
    }
    else {
      lVar4 = (ulong)*(uint *)(lVar2 + 0x38) * 0x18;
      if ((*(byte *)(lVar2 + 0x17) & 0x40) == 0) {
        uVar5 = 0;
        lVar4 = lVar2 + lVar4 + uVar1 * -0x18;
        do {
          if (param_3 == *(long *)(lVar4 + 8)) {
            lVar4 = (ulong)uVar5 * 0x18;
            goto LAB_00d03508;
          }
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (uVar6 != uVar5);
      }
      else {
        uVar5 = 0;
        lVar4 = *(long *)(lVar2 + -8) + lVar4;
        do {
          if (param_3 == *(long *)(lVar4 + 8)) {
            lVar4 = (ulong)uVar5 * 0x18;
            goto LAB_00d03508;
          }
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (uVar6 != uVar5);
      }
      lVar4 = 0x17ffffffe8;
    }
LAB_00d03508:
    if ((*(byte *)(lVar2 + 0x17) & 0x40) == 0) {
      FUN_0078117c(lVar2,*(undefined8 *)(lVar2 + uVar1 * -0x18 + lVar4),param_2);
      lVar4 = *(long *)(lVar2 + 0x20);
    }
    else {
      FUN_0078117c(lVar2,*(undefined8 *)(*(long *)(lVar2 + -8) + lVar4),param_2);
      lVar4 = *(long *)(lVar2 + 0x20);
    }
    if (lVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd03578);
      (*pcVar3)();
    }
    lVar2 = 0;
    if (*(char *)(lVar4 + -8) == 'N') {
      lVar2 = lVar4 + -0x18;
    }
  } while( true );
}

