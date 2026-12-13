// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00db5194
// address: 0xdb5194
// body: available
// range: 0xdb5194-0xdb53bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db5194(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong local_10;
  ulong *local_8;
  
  local_10 = param_2;
  if (param_3 == 0) {
    cVar4 = FUN_00ce15f8(param_1,&local_10,&local_8);
    if (cVar4 == '\0') {
      return;
    }
    *local_8 = 0xfffffffffffffff0;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    return;
  }
  uVar2 = *(uint *)(param_1 + 2);
  lVar8 = *param_1;
  if (uVar2 == 0) {
LAB_00db52d8:
    FUN_00ce2044(param_1,uVar2 * 2);
    FUN_00ce15f8(param_1,&local_10,&local_8);
    iVar7 = (int)param_1[1] + 1;
    param_2 = local_10;
  }
  else {
    uVar5 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar6 = (ulong *)(lVar8 + uVar5 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar5 * 0x10);
    if (param_2 == uVar9) goto LAB_00db51e0;
    if (uVar9 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar10 = puVar6;
        }
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        puVar6 = (ulong *)(lVar8 + uVar5 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar5 * 0x10);
        if (param_2 == uVar9) goto LAB_00db51e0;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar6 = puVar10;
      }
    }
    iVar7 = (int)param_1[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_00db52d8;
    local_8 = puVar6;
    if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar7 <= uVar2 >> 3) {
      FUN_00ce2044(param_1);
      lVar8 = *param_1;
      if ((int)param_1[2] == 0) {
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xdb5368);
        (*pcVar3)();
      }
      uVar2 = (int)param_1[2] - 1;
      uVar5 = (ulong)(uVar2 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
      puVar6 = (ulong *)(lVar8 + uVar5 * 0x10);
      uVar9 = *(ulong *)(lVar8 + uVar5 * 0x10);
      param_2 = local_10;
      if ((local_10 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
        iVar7 = 1;
        local_8 = (ulong *)0x0;
        do {
          if ((local_8 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            local_8 = puVar6;
          }
          uVar1 = (int)uVar5 + iVar7;
          iVar7 = iVar7 + 1;
          uVar5 = (ulong)(uVar1 & uVar2);
          puVar6 = (ulong *)(lVar8 + uVar5 * 0x10);
          uVar9 = *(ulong *)(lVar8 + uVar5 * 0x10);
          if (local_10 == uVar9) goto LAB_00db5344;
        } while (uVar9 != 0xfffffffffffffff8);
        if (local_8 != (ulong *)0x0) {
          iVar7 = (int)param_1[1] + 1;
          goto LAB_00db5228;
        }
      }
LAB_00db5344:
      local_8 = puVar6;
      iVar7 = (int)param_1[1] + 1;
    }
  }
LAB_00db5228:
  *(int *)(param_1 + 1) = iVar7;
  if (*local_8 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *local_8 = param_2;
  local_8[1] = 0;
  puVar6 = local_8;
LAB_00db51e0:
  puVar6[1] = param_3;
  return;
}

