// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007f655c
// address: 0x7f655c
// body: available
// range: 0x7f655c-0x7f6763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007f655c(long *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  long *plVar8;
  long *__ptr;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 local_2c;
  undefined1 local_10 [8];
  ulong local_8;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)((long)param_1 + 0xc) = 4;
  piVar12 = *(int **)(param_2 + 0x88);
  puVar13 = *(undefined1 **)(param_2 + 0x50);
  piVar3 = piVar12 + *(uint *)(param_2 + 0x90);
  if (piVar12 != piVar3) {
    uVar14 = 0;
    do {
      local_10[0] = *puVar13;
      uVar2 = *piVar12 + uVar14;
      uVar7 = FUN_005c814c(local_10);
      if (uVar2 != uVar14) {
        uVar9 = *(uint *)(param_1 + 1);
        do {
          uVar4 = *(undefined4 *)(*(long *)(param_2 + 0x68) + (ulong)uVar14 * 4);
          if (uVar9 < *(uint *)((long)param_1 + 0xc)) {
            plVar8 = (long *)*param_1;
            lVar11 = (ulong)uVar9 << 3;
          }
          else {
            uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
            uVar10 = uVar1 | uVar1 >> 1;
            uVar10 = uVar10 | uVar10 >> 2;
            uVar10 = uVar10 | uVar10 >> 4;
            uVar10 = uVar10 | uVar10 >> 8;
            local_8 = (uVar10 | uVar10 >> 0x10 | uVar1 >> 0x20) + 1;
            if (local_8 < 0x100000000) {
              local_2c = (undefined4)local_8;
              plVar8 = malloc(local_8 * 8);
            }
            else {
              local_2c = 0xffffffff;
              local_8 = 0xffffffff;
              plVar8 = malloc(0x7fffffff8);
            }
            if (plVar8 == (long *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar9 = *(uint *)(param_1 + 1);
            }
            __ptr = (long *)*param_1;
            lVar11 = (ulong)uVar9 * 8;
            plVar6 = plVar8;
            for (plVar5 = __ptr; plVar5 != __ptr + uVar9; plVar5 = plVar5 + 1) {
              if (plVar6 != (long *)0x0) {
                *plVar6 = *plVar5;
              }
              plVar6 = plVar6 + 1;
            }
            if (param_1 + 2 != __ptr) {
              free(__ptr);
              uVar9 = *(uint *)(param_1 + 1);
              lVar11 = (ulong)uVar9 << 3;
            }
            *(undefined4 *)((long)param_1 + 0xc) = local_2c;
            *param_1 = (long)plVar8;
          }
          if ((long)plVar8 + lVar11 != 0) {
            *(undefined4 *)((long)plVar8 + lVar11) = uVar4;
            *(undefined4 *)((long)plVar8 + lVar11 + 4) = uVar7;
            uVar9 = *(uint *)(param_1 + 1);
          }
          uVar14 = uVar14 + 1;
          uVar9 = uVar9 + 1;
          *(uint *)(param_1 + 1) = uVar9;
        } while (uVar2 != uVar14);
      }
      piVar12 = piVar12 + 1;
      puVar13 = puVar13 + 1;
    } while (piVar3 != piVar12);
  }
  return param_1;
}

