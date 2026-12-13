// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_0065fb84
// address: 0x65fb84
// body: available
// range: 0x65fb84-0x65fdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0065fb84(long param_1,long param_2,undefined8 *param_3,long *param_4)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar8 = 1;
  if (1 < *(uint *)(param_2 + 0x30)) {
    do {
      puVar6 = (uint *)*param_3;
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x28) + uVar8 * 0x20);
      uVar9 = *(ulong *)(*(long *)(param_2 + 0x28) + (ulong)((int)uVar8 + 1) * 0x20 + 0x10);
      puVar2 = puVar6 + *(uint *)(param_3 + 1);
      uVar5 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) + (uVar9 & 0xffffffff) * 4);
      for (lVar7 = (long)((ulong)*(uint *)(param_3 + 1) * 4) >> 4; lVar7 != 0; lVar7 = lVar7 + -1) {
        if (((*puVar6 & uVar5) != 0) && (uVar5 != (*puVar6 | uVar5))) goto joined_r0x0065fcf0;
        if (((puVar6[1] & uVar5) != 0) && (uVar5 != (puVar6[1] | uVar5))) {
          puVar6 = puVar6 + 1;
          goto joined_r0x0065fcf0;
        }
        if (((puVar6[2] & uVar5) != 0) && (uVar5 != (puVar6[2] | uVar5))) {
          puVar6 = puVar6 + 2;
          goto joined_r0x0065fcf0;
        }
        if (((puVar6[3] & uVar5) != 0) && (uVar5 != (puVar6[3] | uVar5))) {
          puVar6 = puVar6 + 3;
          goto joined_r0x0065fcf0;
        }
        puVar6 = puVar6 + 4;
      }
      lVar7 = (long)puVar2 - (long)puVar6 >> 2;
      if (lVar7 == 2) goto LAB_0065fd94;
      if (lVar7 == 3) {
        if ((*puVar6 & uVar5) == 0) {
          puVar6 = puVar6 + 1;
LAB_0065fd94:
          if (((*puVar6 & uVar5) == 0) || (uVar5 == (*puVar6 | uVar5))) {
            puVar6 = puVar6 + 1;
            goto LAB_0065fd40;
          }
        }
        else if (uVar5 == (*puVar6 | uVar5)) {
          puVar6 = puVar6 + 1;
          goto LAB_0065fd94;
        }
joined_r0x0065fcf0:
        if (puVar2 != puVar6) {
          return 0;
        }
LAB_0065fc78:
        uVar5 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar5) {
LAB_0065fd68:
          FUN_00ffe354(param_4,param_4 + 2,0,0x28);
          uVar5 = *(uint *)(param_4 + 1);
        }
      }
      else {
        if (lVar7 != 1) goto LAB_0065fc78;
LAB_0065fd40:
        if ((*puVar6 & uVar5) == 0) goto LAB_0065fc78;
        if (uVar5 != (*puVar6 | uVar5)) goto joined_r0x0065fcf0;
        uVar5 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar5) goto LAB_0065fd68;
      }
      puVar3 = (undefined8 *)(*param_4 + (ulong)uVar5 * 0x28);
      if (puVar3 != (undefined8 *)0x0) {
        uVar4 = puVar1[1];
        *puVar3 = *puVar1;
        puVar3[1] = uVar4;
        uVar4 = puVar1[3];
        puVar3[2] = puVar1[2];
        puVar3[3] = uVar4;
        *(int *)(puVar3 + 4) = (int)uVar9;
        uVar5 = *(uint *)(param_4 + 1);
      }
      *(uint *)(param_4 + 1) = uVar5 + 1;
      uVar5 = (int)uVar8 + 2;
      uVar8 = (ulong)uVar5;
    } while (uVar5 < *(uint *)(param_2 + 0x30));
  }
  return 1;
}

