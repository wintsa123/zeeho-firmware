// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0047de7c
// address: 0x47de7c
// body: available
// range: 0x47de7c-0x47de7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0047de7c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 auStack_80 [16];
  
  iVar1 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  iVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar2 != 1) {
    lVar4 = FUN_004c8ea0(param_2,0);
    iVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar1 == 2) {
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      uVar6 = FUN_005195a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8));
      if (iVar2 != 0) {
        lVar5 = 0;
        do {
          uVar3 = FUN_00dba578(*(undefined4 *)(*(long *)(lVar4 + 0x98) + lVar5),uVar6);
          *(undefined4 *)((long)auStack_80 + lVar5) = uVar3;
          lVar5 = lVar5 + 4;
        } while (lVar5 != ((ulong)(iVar2 - 1) + 1) * 4);
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar2,auStack_80);
      if (param_2 == 0) {
        param_2 = 0;
      }
      else {
        FUN_00dba4f4(uVar6);
      }
    }
    else {
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      auStack_80[8] = 0;
      auStack_80[9] = 0;
      auStack_80[10] = 0;
      auStack_80[0xb] = 0;
      auStack_80[0xc] = 0;
      auStack_80[0xd] = 0;
      auStack_80[0xe] = 0;
      auStack_80[0xf] = 0;
      if (iVar2 != 0) {
        lVar5 = 0;
        do {
          uVar6 = FUN_00534800(*(undefined8 *)(*(long *)(lVar4 + 0x98) + lVar5));
          *(undefined8 *)((long)auStack_80 + lVar5) = uVar6;
          lVar5 = lVar5 + 8;
        } while (lVar5 != ((ulong)(iVar2 - 1) + 1) * 8);
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar2,auStack_80);
    }
  }
  return param_2;
}

