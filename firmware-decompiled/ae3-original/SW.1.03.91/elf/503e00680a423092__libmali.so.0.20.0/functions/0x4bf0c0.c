// 功能：功能未能确认；函数体调用了 FUN_00513f20、FUN_003d5580。
// rea decompile_all
// name: FUN_004bf0c0
// address: 0x4bf0c0
// body: available
// range: 0x4bf0c0-0x4bf1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bf0c0(ulong param_1,undefined8 param_2,ulong *param_3)

{
  uint uVar1;
  char cVar2;
  long **pplVar3;
  long *plVar4;
  long lVar5;
  uint *puVar6;
  long **pplVar7;
  long lVar8;
  long *local_18;
  undefined1 auStack_10 [16];
  
  local_18 = (long *)0x0;
  thunk_FUN_0053c2a0(auStack_10);
  pplVar7 = &local_18;
  while (pplVar3 = (long **)FUN_00513f20(auStack_10), pplVar3 != (long **)0x0) {
    *pplVar3 = (long *)0x0;
    *pplVar7 = (long *)pplVar3;
    pplVar7 = pplVar3;
  }
  plVar4 = (long *)FUN_003d5580(local_18,FUN_004be4e0);
  local_18 = plVar4;
joined_r0x004bf120:
  do {
    if (plVar4 == (long *)0x0) {
      if (param_3 != (ulong *)0x0) {
        *param_3 = param_1;
      }
      return 1;
    }
    uVar1 = *(uint *)(plVar4 + 4);
    lVar8 = plVar4[3];
    param_1 = (param_1 + uVar1) - 1 & (ulong)-uVar1;
    if ((*(byte *)(plVar4 + 1) & 1) == 0) {
      cVar2 = FUN_004c0100(plVar4[7],"keep_symbol");
      if (cVar2 != '\0') {
        lVar5 = plVar4[5];
        goto joined_r0x004bf138;
      }
    }
    else {
      lVar5 = plVar4[5];
joined_r0x004bf138:
      if (lVar5 == -1) {
        plVar4[5] = param_1;
        if ((((plVar4[0xe] != 0) && (puVar6 = *(uint **)(plVar4[0xe] + 8), puVar6 != (uint *)0x0))
            && (*(long *)(puVar6 + 8) != 0)) && (*(int *)(*(long *)(puVar6 + 8) + 4) == 0)) {
          lVar8 = (ulong)uVar1 * (ulong)*puVar6;
        }
        plVar4 = (long *)*plVar4;
        param_1 = lVar8 + param_1;
        goto joined_r0x004bf120;
      }
    }
    plVar4 = (long *)*plVar4;
  } while( true );
}

