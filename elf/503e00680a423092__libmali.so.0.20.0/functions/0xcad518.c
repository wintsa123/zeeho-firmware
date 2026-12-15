// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cad518
// address: 0xcad518
// body: available
// range: 0xcad518-0xcad783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cad518(long param_1,long *param_2,long *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xcad6b8);
    (*pcVar1)();
  }
  if ((*(char *)(lVar5 + -8) == 'N') && (lVar5 != 0x18)) {
    if ((*(uint *)(lVar5 + -4) & 0xfffffff) != 2) {
      return 0;
    }
    if ((*(byte *)(lVar5 + -1) >> 6 & 1) == 0) {
      lVar6 = lVar5 + -0x48;
    }
    else {
      lVar6 = *(long *)(lVar5 + -0x20);
    }
    lVar5 = (ulong)*(uint *)(lVar5 + 0x20) * 0x18 + 8;
    lVar8 = *(long *)(lVar6 + lVar5);
    lVar5 = *(long *)(lVar6 + lVar5 + 8);
  }
  else {
    lVar5 = *(long *)(param_1 + 8);
    do {
      if (lVar5 == 0) {
        return 0;
      }
      lVar8 = FUN_00f0b6b8(lVar5);
      lVar5 = *(long *)(lVar5 + 8);
    } while (9 < (byte)(*(char *)(lVar8 + 0x10) - 0x19U));
    do {
      if (lVar5 == 0) {
        return 0;
      }
      lVar6 = FUN_00f0b6b8(lVar5);
      lVar5 = *(long *)(lVar5 + 8);
    } while (9 < (byte)(*(char *)(lVar6 + 0x10) - 0x19U));
    lVar8 = *(long *)(lVar8 + 0x28);
    for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
      lVar3 = FUN_00f0b6b8(lVar5);
      if ((byte)(*(char *)(lVar3 + 0x10) - 0x19U) < 10) {
        return 0;
      }
    }
    lVar5 = *(long *)(lVar6 + 0x28);
  }
  lVar6 = FUN_00e7d0bc(lVar8);
  if ((*(char *)(lVar6 + 0x10) == '\x1a') &&
     (lVar3 = FUN_00e7d0bc(lVar5), *(char *)(lVar3 + 0x10) == '\x1a')) {
    uVar2 = *(uint *)(lVar6 + 0x14) & 0xfffffff;
    if ((*(uint *)(lVar3 + 0x14) & 0xfffffff) == 3) {
      lVar7 = lVar5;
      if (uVar2 == 3) {
        return 0;
      }
    }
    else {
      if (uVar2 != 3) {
        lVar6 = FUN_00e7d574();
        if (lVar6 == 0) {
          return 0;
        }
        lVar3 = FUN_00e7d574(lVar5);
        if (lVar6 != lVar3) {
          return 0;
        }
        lVar6 = FUN_00e7d0bc();
        if (*(char *)(lVar6 + 0x10) != '\x1a') {
          return 0;
        }
        if (lVar8 == *(long *)(lVar6 + -0x18)) {
          *param_2 = lVar8;
          *param_3 = lVar5;
          uVar4 = *(undefined8 *)(lVar6 + -0x48);
        }
        else {
          *param_2 = lVar5;
          *param_3 = lVar8;
          uVar4 = *(undefined8 *)(lVar6 + -0x48);
        }
        return uVar4;
      }
      lVar7 = lVar8;
      lVar8 = lVar5;
      lVar3 = lVar6;
    }
    lVar5 = FUN_00e7d574(lVar8);
    if (lVar5 != 0) {
      lVar5 = *(long *)(lVar3 + -0x18);
      if (((lVar5 == 0) || (param_1 != lVar5)) || (lVar8 != *(long *)(lVar3 + -0x30))) {
        if (lVar8 != lVar5) {
          return 0;
        }
        if (*(long *)(lVar3 + -0x30) == 0) {
          return 0;
        }
        if (param_1 != *(long *)(lVar3 + -0x30)) {
          return 0;
        }
        *param_2 = lVar8;
        *param_3 = lVar7;
        uVar4 = *(undefined8 *)(lVar3 + -0x48);
      }
      else {
        *param_2 = lVar7;
        *param_3 = lVar8;
        uVar4 = *(undefined8 *)(lVar3 + -0x48);
      }
      return uVar4;
    }
  }
  return 0;
}

