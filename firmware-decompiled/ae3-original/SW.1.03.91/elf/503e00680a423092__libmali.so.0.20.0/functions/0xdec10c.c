// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dec10c
// address: 0xdec10c
// body: available
// range: 0xdec10c-0xdec2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00dec10c(long param_1,ulong param_2,int param_3,ulong *param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong local_18 [2];
  ulong *local_8;
  
  plVar1 = (long *)(param_1 + 0x280);
  if (param_3 == 0) {
    plVar1 = (long *)(param_1 + 0x268);
  }
  uVar2 = *(uint *)(plVar1 + 2);
  lVar5 = *plVar1;
  local_18[0] = param_2;
  if (uVar2 == 0) {
LAB_00dec260:
    uVar2 = uVar2 * 2;
  }
  else {
    uVar3 = uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar7 = (ulong *)(lVar5 + (ulong)uVar3 * 0x28);
    uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x28);
    puVar8 = puVar7;
    if (param_2 == uVar6) {
LAB_00dec160:
      if ((0x40 < (uint)puVar8[2]) && ((void *)puVar8[1] != (void *)0x0)) {
        operator_delete__((void *)puVar8[1]);
      }
      puVar8[1] = *param_4;
      *(int *)(puVar8 + 2) = (int)param_4[1];
      *(undefined4 *)(param_4 + 1) = 0;
      if ((0x40 < (uint)puVar8[4]) && ((void *)puVar8[3] != (void *)0x0)) {
        operator_delete__((void *)puVar8[3]);
      }
      puVar8[3] = param_4[2];
      *(int *)(puVar8 + 4) = (int)param_4[3];
      *(undefined4 *)(param_4 + 3) = 0;
      return puVar8 + 1;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar4 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar3 = uVar3 + iVar4 & uVar2 - 1;
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar8;
        }
        iVar4 = iVar4 + 1;
        puVar8 = (ulong *)(lVar5 + (ulong)uVar3 * 0x28);
        uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x28);
        if (param_2 == uVar6) goto LAB_00dec160;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 == (ulong *)0x0) {
        puVar7 = puVar8;
      }
    }
    iVar4 = (int)plVar1[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar4 * 4)) goto LAB_00dec260;
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)plVar1 + 0xc)) - iVar4) goto LAB_00dec204;
  }
  FUN_00debf1c(plVar1,uVar2);
  FUN_00de703c(plVar1,local_18,&local_8);
  iVar4 = (int)plVar1[1] + 1;
  param_2 = local_18[0];
  puVar7 = local_8;
LAB_00dec204:
  *(int *)(plVar1 + 1) = iVar4;
  if (*puVar7 == 0xfffffffffffffff8) {
    *puVar7 = param_2;
  }
  else {
    *(int *)((long)plVar1 + 0xc) = *(int *)((long)plVar1 + 0xc) + -1;
    *puVar7 = param_2;
  }
  *(int *)(puVar7 + 2) = (int)param_4[1];
  puVar7[1] = *param_4;
  *(undefined4 *)(param_4 + 1) = 0;
  *(int *)(puVar7 + 4) = (int)param_4[3];
  puVar7[3] = param_4[2];
  *(undefined4 *)(param_4 + 3) = 0;
  return puVar7 + 1;
}

