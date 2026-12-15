// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00c16db4。
// rea decompile_all
// name: FUN_00c18d2c
// address: 0xc18d2c
// body: available
// range: 0xc18d2c-0xc18edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c18d2c(long *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  int iVar8;
  ulong *puVar9;
  int iVar10;
  long lVar11;
  ulong *local_18;
  ulong local_10;
  int local_8;
  
  lVar11 = *(long *)(param_2 + 8);
  if (lVar11 != 0) {
    iVar10 = (int)param_1[1];
    do {
      uVar2 = FUN_00f0b6b8(lVar11);
      uVar1 = *(uint *)(param_1 + 0x104);
      lVar4 = param_1[0x102];
      local_10 = uVar2;
      local_8 = iVar10;
      if (uVar1 == 0) {
LAB_00c18dac:
        uVar1 = uVar1 * 2;
LAB_00c18db0:
        FUN_00c16db4(param_1 + 0x102,uVar1);
        FUN_00c16f50(param_1 + 0x102,&local_10,&local_18);
        iVar10 = (int)param_1[0x103] + 1;
        puVar6 = local_18;
LAB_00c18e28:
        *(int *)(param_1 + 0x103) = iVar10;
        if (*puVar6 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x81c) = *(int *)((long)param_1 + 0x81c) + -1;
        }
        *puVar6 = local_10;
        *(int *)(puVar6 + 1) = local_8;
        uVar1 = *(uint *)(param_1 + 1);
        if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
          FUN_00ffe354(param_1,param_1 + 2,0,8);
          uVar1 = *(uint *)(param_1 + 1);
        }
        *(ulong *)(*param_1 + (ulong)uVar1 * 8) = uVar2;
        iVar10 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar10;
      }
      else {
        uVar3 = (ulong)(((uint)(uVar2 >> 4) & 0xfffffff ^ (uint)uVar2 >> 9) & uVar1 - 1);
        puVar6 = (ulong *)(lVar4 + uVar3 * 0x10);
        uVar5 = *(ulong *)(lVar4 + uVar3 * 0x10);
        if (uVar2 != uVar5) {
          if (uVar5 != 0xfffffffffffffff8) {
            iVar8 = 1;
            puVar9 = (ulong *)0x0;
            puVar7 = puVar6;
            do {
              uVar3 = (ulong)((int)uVar3 + iVar8 & uVar1 - 1);
              if ((puVar9 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
                puVar9 = puVar7;
              }
              iVar8 = iVar8 + 1;
              puVar7 = (ulong *)(lVar4 + uVar3 * 0x10);
              uVar5 = *(ulong *)(lVar4 + uVar3 * 0x10);
              if (uVar2 == uVar5) goto LAB_00c18d84;
            } while (uVar5 != 0xfffffffffffffff8);
            puVar6 = puVar9;
            if (puVar9 == (ulong *)0x0) {
              puVar6 = puVar7;
            }
          }
          iVar10 = (int)param_1[0x103] + 1;
          if (uVar1 * 3 <= (uint)(iVar10 * 4)) goto LAB_00c18dac;
          if ((uVar1 - *(int *)((long)param_1 + 0x81c)) - iVar10 <= uVar1 >> 3) goto LAB_00c18db0;
          goto LAB_00c18e28;
        }
      }
LAB_00c18d84:
      lVar11 = *(long *)(lVar11 + 8);
    } while (lVar11 != 0);
  }
  return;
}

