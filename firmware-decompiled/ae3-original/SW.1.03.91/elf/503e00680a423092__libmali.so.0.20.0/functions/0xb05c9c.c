// 功能：功能未能确认；函数体调用了 FUN_00b022c4、FUN_00b05c9c。
// rea decompile_all
// name: FUN_00b05c9c
// address: 0xb05c9c
// body: available
// range: 0xb05c9c-0xb05edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b05c9c(ulong *param_1,ulong *param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      uVar4 = *param_1;
      uVar5 = *param_2;
      if ((*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3) <
          (*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3)) {
        *param_1 = uVar5;
        *param_2 = uVar4;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar8 = param_4 / 2;
        puVar10 = param_1 + lVar8;
        puVar6 = param_2;
        for (lVar7 = param_3 - (long)param_2 >> 3; 0 < lVar7; lVar7 = (lVar7 - lVar3) + -1) {
          uVar1 = *(uint *)((puVar6[lVar7 >> 1] & 0xfffffffffffffff8) + 0x18) |
                  (uint)(puVar6[lVar7 >> 1] >> 1) & 3;
          lVar9 = lVar7 >> 1;
          while (lVar3 = lVar9,
                (*(uint *)((*puVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar10 >> 1) & 3) <=
                uVar1) {
            if (lVar3 == 0) goto LAB_00b05d68;
            lVar9 = lVar3 >> 1;
            lVar7 = lVar3;
            uVar1 = *(uint *)((puVar6[lVar3 >> 1] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(puVar6[lVar3 >> 1] >> 1) & 3;
          }
          puVar6 = puVar6 + lVar3 + 1;
        }
LAB_00b05d68:
        lVar7 = (long)puVar6 - (long)param_2;
        lVar9 = lVar7 >> 3;
      }
      else {
        lVar9 = param_5 / 2;
        lVar7 = lVar9 * 8;
        puVar6 = param_2 + lVar9;
        puVar10 = param_1;
        for (lVar8 = (long)param_2 - (long)param_1 >> 3; 0 < lVar8; lVar8 = (lVar8 - lVar2) + -1) {
          uVar1 = *(uint *)((puVar10[lVar8 >> 1] & 0xfffffffffffffff8) + 0x18) |
                  (uint)(puVar10[lVar8 >> 1] >> 1) & 3;
          lVar3 = lVar8 >> 1;
          while (lVar2 = lVar3,
                (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <
                uVar1) {
            if (lVar2 == 0) goto LAB_00b05e84;
            lVar3 = lVar2 >> 1;
            lVar8 = lVar2;
            uVar1 = *(uint *)((puVar10[lVar2 >> 1] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(puVar10[lVar2 >> 1] >> 1) & 3;
          }
          puVar10 = puVar10 + lVar2 + 1;
        }
LAB_00b05e84:
        lVar8 = (long)puVar10 - (long)param_1 >> 3;
      }
      if ((param_2 != puVar6) && (param_2 != puVar10)) {
        FUN_00b022c4(puVar10,param_2,puVar6);
      }
      FUN_00b05c9c(param_1,puVar10,(long)puVar10 + lVar7,lVar8,lVar9,0);
      FUN_00b05c9c((long)puVar10 + lVar7,puVar6,param_3,param_4 - lVar8,param_5 - lVar9,0);
    }
  }
  return;
}

