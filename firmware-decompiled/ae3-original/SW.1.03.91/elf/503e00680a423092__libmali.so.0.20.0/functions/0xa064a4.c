// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a064a4
// address: 0xa064a4
// body: available
// range: 0xa064a4-0xa065ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a064a4(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  ulong *puVar6;
  long *plVar7;
  short *psVar8;
  
  lVar5 = *(long *)(param_1 + 0x80);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xa065ac);
    (*pcVar4)();
  }
  uVar1 = *(uint *)(*(long *)(lVar5 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar3 = (ulong)(uVar1 >> 4) * 2;
  psVar8 = (short *)(*(long *)(lVar5 + 0x38) + lVar3 + 2);
  uVar2 = *(short *)(*(long *)(lVar5 + 0x38) + lVar3) + (short)param_2 * ((ushort)uVar1 & 0xf);
  if (psVar8 != (short *)0x0) {
    do {
      plVar7 = *(long **)(*(long *)(param_1 + 0x228) + (ulong)uVar2 * 8);
      if ((((plVar7 != (long *)0x0) &&
           (puVar6 = (ulong *)FUN_009f8ac0(plVar7,param_3),
           puVar6 != (ulong *)(*plVar7 + (ulong)*(uint *)(plVar7 + 1) * 0x18))) &&
          ((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
           (*(uint *)((param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(param_3 >> 1) & 3))) &&
         (puVar6[2] != 0)) {
        FUN_009f96a8(plVar7);
      }
      uVar2 = *psVar8 + uVar2;
    } while ((*psVar8 != 0) && (psVar8 = psVar8 + 1, psVar8 != (short *)0x0));
  }
  return;
}

