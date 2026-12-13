// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00322dc0
// address: 0x322dc0
// body: available
// range: 0x322dc0-0x322eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00322dc0(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  lVar1 = param_1 + 0x872d8;
  iVar2 = FUN_003a5c20(lVar1,param_1,0xc,0x40000000f);
  if (iVar2 != 0) {
    return 0;
  }
  auVar6 = FUN_003a5d60(lVar1);
  uVar5 = auVar6._8_8_;
  *(long *)(param_1 + 0x87398) = auVar6._0_8_;
  if (auVar6._0_8_ != 0) {
    iVar2 = *(int *)(param_1 + 0x98);
    iVar3 = -1;
    if (iVar2 != 0) {
      iVar3 = 0x1f - (int)LZCOUNT(iVar2);
    }
    iVar3 = FUN_003a5c80(lVar1,param_1 + 0x872c8,(ulong)(uint)(iVar2 * 2),iVar3);
    uVar5 = extraout_x1;
    if (iVar3 == 0) {
      memset(*(void **)(param_1 + 0x872c8),0,(ulong)(uint)(iVar2 * 2));
      iVar2 = FUN_00322720(param_1);
      uVar5 = extraout_x1_00;
      if (iVar2 == 0) {
        lVar4 = FUN_003a5d60(lVar1);
        *(long *)(param_1 + 0x873a0) = lVar4;
        uVar5 = 0;
        if (lVar4 != 0) {
          FUN_003a59e0(*(undefined8 *)(param_1 + 0x87398));
          return 1;
        }
      }
    }
  }
  FUN_003a5d20(lVar1,uVar5);
  FUN_003a5c60(lVar1);
  return 0;
}

