// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e7dfb0
// address: 0xe7dfb0
// body: available
// range: 0xe7dfb0-0xe7e09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00e7dfb0(undefined8 *param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  plVar4 = *(long **)(param_2 + 0x28);
  if (plVar4 != (long *)(param_2 + 0x28)) {
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xe7e0a0);
      (*pcVar1)();
    }
    if (*(byte *)(plVar4 + -1) - 0x19 < 10) {
      if (((plVar4[3] != 0) || (*(short *)((long)plVar4 + -6) < 0)) &&
         (lVar3 = FUN_00efc268(plVar4 + -3,0x18), lVar3 != 0)) {
        auVar6 = FUN_00ef0c6c(*(undefined8 *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8));
        if ((auVar6._8_8_ == 0x12) &&
           (iVar2 = memcmp(auVar6._0_8_,"loop_header_weight",0x12), iVar2 == 0)) {
          lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8 + 8) + 0x80);
          if (*(uint *)(lVar3 + 0x20) < 0x41) {
            uVar5 = *(undefined8 *)(lVar3 + 0x18);
          }
          else {
            uVar5 = **(undefined8 **)(lVar3 + 0x18);
          }
          *param_1 = uVar5;
          *(undefined1 *)(param_1 + 1) = 1;
          return param_1;
        }
      }
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0xe7e030);
  (*pcVar1)();
}

