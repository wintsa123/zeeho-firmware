// 功能：功能未能确认；函数体调用了 FUN_00db1158、FUN_00db33e8。
// rea decompile_all
// name: FUN_00db341c
// address: 0xdb341c
// body: available
// range: 0xdb341c-0xdb35df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db341c(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *local_18;
  long *local_10;
  long local_8;
  
  lVar8 = *param_1;
  local_18 = (long *)FUN_00db1158(lVar8);
  if (local_18 != (long *)0x0) {
    if (param_2 == *(long *)local_18[4]) {
      if (*local_18 == 0) {
        local_10 = local_18;
        FUN_00db33e8(lVar8 + 0x18);
      }
      else {
        FUN_00db33e8(*local_18 + 8,&local_18);
      }
      puVar4 = (undefined8 *)(local_18[4] + 8);
      if ((puVar4 != (undefined8 *)local_18[5]) &&
         (puVar2 = (undefined8 *)local_18[5] + -1, puVar4 < puVar2)) {
        do {
          uVar7 = *puVar4;
          puVar1 = puVar4 + 1;
          *puVar4 = *puVar2;
          puVar3 = puVar2 + -1;
          *puVar2 = uVar7;
          puVar4 = puVar1;
          puVar2 = puVar3;
        } while (puVar1 < puVar3);
      }
      puVar4 = (undefined8 *)local_18[1];
      if ((puVar4 != (undefined8 *)local_18[2]) &&
         (puVar2 = (undefined8 *)local_18[2] + -1, puVar4 < puVar2)) {
        do {
          uVar7 = *puVar4;
          puVar3 = puVar4 + 1;
          *puVar4 = *puVar2;
          puVar1 = puVar2 + -1;
          *puVar2 = uVar7;
          puVar2 = puVar1;
          puVar4 = puVar3;
        } while (puVar3 < puVar1);
      }
      local_18 = (long *)*local_18;
      if (local_18 == (long *)0x0) {
        return;
      }
    }
    do {
      plVar6 = local_18;
      plVar5 = (long *)local_18[5];
      local_8 = param_2;
      if (plVar5 == (long *)local_18[6]) {
        FUN_0077236c(local_18 + 4,&local_8);
      }
      else {
        if (plVar5 == (long *)0x0) {
          lVar8 = 0;
        }
        else {
          *plVar5 = param_2;
          lVar8 = local_18[5];
        }
        local_18[5] = lVar8 + 8;
      }
      plVar5 = (long *)FUN_005deaf0(plVar6 + 7,local_8);
      if (plVar6[7] == plVar6[8]) {
        plVar6 = (long *)(plVar6[7] + (ulong)*(uint *)((long)plVar6 + 0x4c) * 8);
      }
      else {
        plVar6 = (long *)(plVar6[8] + (ulong)*(uint *)(plVar6 + 9) * 8);
      }
      if (plVar5 != plVar6) {
        lVar8 = *plVar5;
        while ((lVar8 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar6))) {
          lVar8 = *plVar5;
        }
      }
      local_18 = (long *)*local_18;
    } while (local_18 != (long *)0x0);
  }
  return;
}

