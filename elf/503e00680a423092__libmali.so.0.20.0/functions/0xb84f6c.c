// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00b84f6c
// address: 0xb84f6c
// body: available
// range: 0xb84f6c-0xb85193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b84f6c(long *param_1,undefined8 *param_2,long param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  
  lVar6 = (param_3 - (long)param_2 >> 4) * -0x5555555555555555;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = lVar6;
  if (0 < lVar6) {
    do {
      puVar3 = operator_new(lVar6 * 0x30,(nothrow_t *)&std::nothrow);
      if (puVar3 != (undefined8 *)0x0) {
        puVar2 = puVar3 + lVar6 * 6;
        param_1[1] = lVar6;
        param_1[2] = (long)puVar3;
        if (puVar2 == puVar3) {
          return;
        }
        puVar3[1] = 0;
        puVar4 = puVar3 + 6;
        puVar3[2] = 0;
        *puVar3 = 0;
        *puVar3 = *param_2;
        *param_2 = 0;
        uVar5 = puVar3[1];
        puVar3[1] = param_2[1];
        param_2[1] = uVar5;
        uVar5 = puVar3[2];
        puVar3[2] = param_2[2];
        param_2[2] = uVar5;
        puVar3[3] = param_2[3];
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar3 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(param_2 + 5);
        if (puVar2 != puVar4) {
          do {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = puVar4[-6];
              puVar4[-6] = 0;
              puVar4[1] = puVar4[-5];
              puVar4[-5] = 0;
              puVar4[2] = puVar4[-4];
              puVar4[-4] = 0;
              puVar4[3] = puVar4[-3];
              *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar4 + -2);
              *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)puVar4 + -0xc);
              *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar4 + -1);
            }
            puVar4 = puVar4 + 6;
          } while (puVar2 != puVar4);
          puVar3 = puVar3 + ((((ulong)((long)puVar2 - (long)(puVar3 + 0xc)) >> 4) *
                              0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6;
        }
        param_2[2] = 0;
        pvVar8 = (void *)*param_2;
        pvVar7 = (void *)param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
        *param_2 = *puVar3;
        *puVar3 = 0;
        uVar5 = param_2[1];
        param_2[1] = puVar3[1];
        puVar3[1] = uVar5;
        uVar5 = param_2[2];
        param_2[2] = puVar3[2];
        puVar3[2] = uVar5;
        for (pvVar1 = pvVar8; pvVar1 != pvVar7; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
          free(*(void **)((long)pvVar1 + 0x58));
          free(*(void **)((long)pvVar1 + 0x38));
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
        param_2[3] = puVar3[3];
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(puVar3 + 4);
        *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)puVar3 + 0x24);
        *(undefined4 *)(param_2 + 5) = *(undefined4 *)(puVar3 + 5);
        return;
      }
      lVar6 = lVar6 >> 1;
    } while (lVar6 != 0);
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

