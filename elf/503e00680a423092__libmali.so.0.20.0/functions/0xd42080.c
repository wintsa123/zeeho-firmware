// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d42080
// address: 0xd42080
// body: available
// range: 0xd42080-0xd42257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d42080(long *param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong local_18;
  undefined8 local_10;
  long local_8;
  
  lVar5 = *param_1 + 0x48;
  lVar6 = *(long *)(*param_1 + 0x50);
  if (lVar5 != lVar6) {
    do {
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd4223c);
        (*pcVar1)();
      }
      for (lVar4 = *(long *)(lVar6 + 0x18); lVar6 + 0x10 != lVar4; lVar4 = *(long *)(lVar4 + 8)) {
        if (lVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xd42154);
          (*pcVar1)();
        }
        if ((((*(char *)(lVar4 + -8) == 'O') && (lVar3 = *(long *)(lVar4 + -0x30), lVar3 != 0)) &&
            (*(char *)(lVar3 + 0x10) == '\0')) && (*(int *)(lVar3 + 0x24) == 4)) {
          local_8 = lVar4 + -0x18;
          local_18 = 6;
          local_10 = 0;
          if ((lVar4 != 0x10) && (lVar4 != 8)) {
            FUN_00f0ea28(&local_18);
          }
          uVar2 = *(uint *)(param_1 + 2);
          if (*(uint *)((long)param_1 + 0x14) <= uVar2) {
            FUN_009bb630(param_1 + 1,0);
            uVar2 = *(uint *)(param_1 + 2);
          }
          lVar3 = param_1[1] + (ulong)uVar2 * 0x18;
          if (lVar3 != 0) {
            *(undefined8 *)(param_1[1] + (ulong)uVar2 * 0x18) = 6;
            *(undefined8 *)(lVar3 + 8) = 0;
            *(long *)(lVar3 + 0x10) = local_8;
            if ((local_8 == 0 || local_8 == -8) || (local_8 == -0x10)) {
              uVar2 = *(uint *)(param_1 + 2);
            }
            else {
              FUN_00f0e9ec(lVar3,local_18 & 0xfffffffffffffff8);
              uVar2 = *(uint *)(param_1 + 2);
            }
          }
          *(uint *)(param_1 + 2) = uVar2 + 1;
          if ((local_8 != 0 && local_8 != -8) && (local_8 != -0x10)) {
            FUN_00f0f6e0(&local_18);
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 8);
    } while (lVar5 != lVar6);
  }
  lVar5 = param_1[1];
  *(undefined1 *)(param_1 + 0x12) = 1;
  lVar6 = lVar5 + (ulong)*(uint *)(param_1 + 2) * 0x18;
  for (; lVar5 != lVar6; lVar5 = lVar5 + 0x18) {
    FUN_00d41d14(param_1,*(undefined8 *)(lVar5 + 0x10));
  }
  return;
}

