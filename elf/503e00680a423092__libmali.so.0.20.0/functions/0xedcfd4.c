// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00edcfd4
// address: 0xedcfd4
// body: available
// range: 0xedcfd4-0xedd11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edcfd4(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  
  uVar1 = *(uint *)(param_1 + 0xa34);
  uVar3 = (ulong)*(uint *)(param_2 + 1);
  uVar10 = (ulong)uVar1;
  if (uVar3 <= uVar10) {
    if (uVar10 <= uVar3) {
      uVar1 = *(uint *)(param_1 + 0xa30);
      plVar9 = *(long **)(param_1 + 0xa28);
      goto joined_r0x00edd0d0;
    }
    if (*(uint *)((long)param_2 + 0xc) < uVar10) {
      FUN_00ffe354(param_2,param_2 + 2,uVar10);
      uVar3 = (ulong)*(uint *)(param_2 + 1);
    }
    lVar7 = *param_2;
    for (puVar4 = (undefined8 *)(lVar7 + uVar3 * 0x10);
        puVar4 != (undefined8 *)(lVar7 + uVar10 * 0x10); puVar4 = puVar4 + 2) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
  }
  *(uint *)(param_2 + 1) = uVar1;
  uVar1 = *(uint *)(param_1 + 0xa30);
  plVar9 = *(long **)(param_1 + 0xa28);
joined_r0x00edd0d0:
  plVar5 = plVar9;
  if ((uVar1 != 0) && ((*plVar9 == 0 || (*plVar9 == -8)))) {
    plVar6 = plVar9 + 1;
    do {
      do {
        plVar5 = plVar6;
        plVar6 = plVar5 + 1;
      } while (*plVar5 == 0);
    } while (*plVar5 == -8);
  }
  if (plVar9 + uVar1 != plVar5) {
    puVar4 = (undefined8 *)*plVar5;
    do {
      bVar2 = *(byte *)(puVar4 + 1);
      plVar6 = plVar5 + 1;
      lVar7 = *param_2;
      uVar8 = *puVar4;
      *(undefined8 **)(lVar7 + (ulong)bVar2 * 0x10) = puVar4 + 2;
      *(undefined8 *)(lVar7 + (ulong)bVar2 * 0x10 + 8) = uVar8;
      puVar4 = (undefined8 *)plVar5[1];
      if ((puVar4 == (undefined8 *)0x0) || (puVar4 == (undefined8 *)&DAT_fffffffffffffff8)) {
        plVar5 = plVar5 + 2;
        do {
          do {
            plVar6 = plVar5;
            puVar4 = (undefined8 *)*plVar6;
            plVar5 = plVar6 + 1;
          } while (puVar4 == (undefined8 *)0x0);
        } while (puVar4 == (undefined8 *)&DAT_fffffffffffffff8);
      }
      plVar5 = plVar6;
    } while (plVar6 != plVar9 + uVar1);
  }
  return;
}

