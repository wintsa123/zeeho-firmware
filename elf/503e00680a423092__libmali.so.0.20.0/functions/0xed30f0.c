// 功能：功能未能确认；函数体调用了 FUN_00ecda34。
// rea decompile_all
// name: FUN_00ed30f0
// address: 0xed30f0
// body: available
// range: 0xed30f0-0xed321b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed30f0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  
  uVar4 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  FUN_00ecda34(param_1,*param_2,0x21,param_1 + uVar4 * -0x18,uVar4,0);
  *(undefined8 *)(param_1 + 0x38) = param_2[7];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  plVar2 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  plVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  plVar1 = (long *)((long)plVar2 + ((long)param_2 - (long)plVar5));
  if (0 < ((long)param_2 - (long)plVar5 >> 3) * -0x5555555555555555) {
    do {
      lVar3 = *plVar5;
      plVar5 = plVar5 + 3;
      if (*plVar2 != 0) {
        uVar4 = plVar2[2];
        *(long *)(uVar4 & 0xfffffffffffffffc) = plVar2[1];
        lVar6 = plVar2[1];
        if (lVar6 != 0) {
          *(ulong *)(lVar6 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar6 + 0x10) & 3;
        }
      }
      *plVar2 = lVar3;
      if (lVar3 != 0) {
        lVar6 = *(long *)(lVar3 + 8);
        plVar2[1] = lVar6;
        if (lVar6 != 0) {
          *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar2 + 1);
        }
        plVar2[2] = lVar3 + 8U | plVar2[2] & 3U;
        *(long **)(lVar3 + 8) = plVar2;
      }
      plVar2 = plVar2 + 3;
    } while (plVar2 != plVar1);
  }
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 1 | *(byte *)((long)param_2 + 0x11) & 0xfe
  ;
  return;
}

