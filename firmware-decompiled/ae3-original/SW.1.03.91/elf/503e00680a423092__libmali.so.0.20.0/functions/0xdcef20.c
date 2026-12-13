// 功能：功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00dcef20
// address: 0xdcef20
// body: available
// range: 0xdcef20-0xdcf14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdcf0d0 to 0xdca05c FUN_00dca05c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcef20(undefined8 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0x10) == '\x17') {
    lVar6 = FUN_00dce6fc(param_2);
  }
  else {
    if (*(char *)(param_2 + 0x10) == '\x15') goto LAB_00dcf0a8;
    lVar6 = *(long *)(param_2 + -0x30);
  }
  plVar5 = *(long **)(param_2 + 8);
  if (plVar5 != (long *)0x0) {
    if ((*(byte *)(param_2 + 0x11) & 1) != 0) {
      FUN_00f108e4(param_2,lVar6);
      plVar5 = *(long **)(param_2 + 8);
    }
    while (lVar6 != 0) {
      if (plVar5 == (long *)0x0) goto LAB_00dcf0a8;
      lVar1 = FUN_00f0b6b8(plVar5);
      if ((byte)(*(char *)(lVar1 + 0x10) - 0x15U) < 2) {
        if (*(char *)(lVar1 + 0x10) == '\x16') {
          *(undefined4 *)(lVar1 + 0x58) = 0xffffffff;
          if (*(long *)(lVar1 + -0x18) != 0) {
            puVar3 = (undefined8 *)(*(ulong *)(lVar1 + -8) & 0xfffffffffffffffc);
            *puVar3 = *(undefined8 *)(lVar1 + -0x10);
            lVar4 = *(long *)(lVar1 + -0x10);
            if (lVar4 != 0) {
              *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | (ulong)puVar3;
            }
          }
          *(undefined8 *)(lVar1 + -0x18) = 0;
        }
        else {
          *(undefined4 *)(lVar1 + 0x54) = 0xffffffff;
        }
      }
      if (*plVar5 != 0) {
        uVar2 = plVar5[2];
        *(long *)(uVar2 & 0xfffffffffffffffc) = plVar5[1];
        lVar1 = plVar5[1];
        if (lVar1 != 0) {
          *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
        }
      }
      *plVar5 = lVar6;
      lVar1 = *(long *)(lVar6 + 8);
      plVar5[1] = lVar1;
      if (lVar1 != 0) {
        *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x10) & 3 | (ulong)(plVar5 + 1);
      }
      plVar5[2] = lVar6 + 8U | plVar5[2] & 3U;
      *(long **)(lVar6 + 8) = plVar5;
      plVar5 = *(long **)(param_2 + 8);
    }
    while (plVar5 != (long *)0x0) {
      lVar6 = FUN_00f0b6b8(plVar5);
      if ((byte)(*(char *)(lVar6 + 0x10) - 0x15U) < 2) {
        if (*(char *)(lVar6 + 0x10) == '\x16') {
          *(undefined4 *)(lVar6 + 0x58) = 0xffffffff;
          if (*(long *)(lVar6 + -0x18) != 0) {
            puVar3 = (undefined8 *)(*(ulong *)(lVar6 + -8) & 0xfffffffffffffffc);
            *puVar3 = *(undefined8 *)(lVar6 + -0x10);
            lVar1 = *(long *)(lVar6 + -0x10);
            if (lVar1 != 0) {
              *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x10) & 3 | (ulong)puVar3;
            }
          }
          *(undefined8 *)(lVar6 + -0x18) = 0;
        }
        else {
          *(undefined4 *)(lVar6 + 0x54) = 0xffffffff;
        }
      }
      if (*plVar5 != 0) {
        uVar2 = plVar5[2];
        *(long *)(uVar2 & 0xfffffffffffffffc) = plVar5[1];
        lVar6 = plVar5[1];
        if (lVar6 != 0) {
          *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
        }
      }
      *plVar5 = 0;
      plVar5 = *(long **)(param_2 + 8);
    }
  }
LAB_00dcf0a8:
  FUN_00dca430(*param_1,param_2);
  FUN_00dca05c(*param_1,param_2,1);
  return;
}

