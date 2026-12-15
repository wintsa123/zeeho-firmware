// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00de616c
// address: 0xde616c
// body: available
// range: 0xde616c-0xde6313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de616c(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar4 = *param_1;
  if (uVar2 != 0) {
    uVar3 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2 - 1);
    lVar9 = uVar3 * 0x40;
    if (param_2 == *(ulong *)(lVar4 + lVar9)) {
LAB_00de61b4:
      puVar10 = (undefined8 *)(lVar4 + lVar9);
      if (puVar10 != (undefined8 *)(lVar4 + (ulong)uVar2 * 0x40)) {
        lVar9 = puVar10[1];
        lVar4 = lVar9 + (ulong)*(uint *)(puVar10 + 2) * 0x18;
        if (lVar9 != lVar4) {
          do {
            lVar8 = lVar4 + -0x18;
            puVar11 = *(undefined8 **)(lVar4 + -8);
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = &PTR_LAB_01386aa0;
              if (*(uint *)(puVar11 + 0x19) == 0) {
LAB_00de624c:
                plVar7 = (long *)puVar11[0x17];
              }
              else {
                plVar6 = (long *)puVar11[0x17];
                plVar7 = plVar6 + (ulong)*(uint *)(puVar11 + 0x19) * 7;
                if (plVar6 != plVar7) {
                  do {
                    if (((*plVar6 != -8) && (*plVar6 != -0x10)) && ((long *)plVar6[1] != plVar6 + 3)
                       ) {
                      free((long *)plVar6[1]);
                    }
                    plVar6 = plVar6 + 7;
                  } while (plVar7 != plVar6);
                  goto LAB_00de624c;
                }
              }
              operator_delete(plVar7);
              if ((undefined8 *)puVar11[5] != puVar11 + 7) {
                free((undefined8 *)puVar11[5]);
              }
              operator_delete(puVar11);
            }
            lVar4 = lVar8;
          } while (lVar9 != lVar8);
          lVar9 = puVar10[1];
        }
        *(undefined4 *)(puVar10 + 2) = 0;
        FUN_00de609c(lVar9,lVar9);
        if ((undefined8 *)puVar10[1] != puVar10 + 3) {
          free((undefined8 *)puVar10[1]);
        }
        *puVar10 = 0xfffffffffffffff0;
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
        *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
      }
    }
    else if (*(ulong *)(lVar4 + lVar9) != 0xfffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar1 = (int)uVar3 + iVar5;
        iVar5 = iVar5 + 1;
        uVar3 = (ulong)(uVar1 & uVar2 - 1);
        lVar9 = uVar3 * 0x40;
        if (param_2 == *(ulong *)(lVar4 + lVar9)) goto LAB_00de61b4;
      } while (*(ulong *)(lVar4 + lVar9) != 0xfffffffffffffff8);
    }
  }
  return;
}

