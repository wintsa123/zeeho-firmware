// 功能：功能未能确认；函数体调用了 FUN_00a7f03c、FUN_00954268。
// rea decompile_all
// name: FUN_00a7f798
// address: 0xa7f798
// body: available
// range: 0xa7f798-0xa7fa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7f798(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  ulong local_28;
  long local_20;
  ulong *local_18;
  ulong local_10;
  ulong *local_8;
  
  lVar4 = FUN_00a7f03c(param_1 + 3,*param_1 + 8);
  *(undefined8 *)(lVar4 + 0x20) = *param_3;
  lVar4 = *param_1;
  lVar8 = param_1[1] - lVar4 >> 3;
  if (lVar8 == 1) {
    return;
  }
  lVar1 = param_2 + 0x30;
  lVar12 = 8;
  lVar13 = 1;
  do {
    local_28 = *(ulong *)(lVar4 + lVar12);
    uVar2 = *(uint *)(param_2 + 0x40);
    lVar4 = *(long *)(param_2 + 0x30);
    if (uVar2 == 0) {
LAB_00a7f874:
      uVar2 = uVar2 * 2;
LAB_00a7f878:
      FUN_00954268(lVar1,uVar2);
      FUN_009530fc(lVar1,&local_28,&local_8);
      iVar10 = *(int *)(param_2 + 0x38) + 1;
      puVar11 = local_8;
LAB_00a7f8f8:
      *(int *)(param_2 + 0x38) = iVar10;
      if (*puVar11 != 0xfffffffffffffff8) {
        *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + -1;
      }
      *puVar11 = local_28;
      puVar11[1] = 0;
LAB_00a7f91c:
      local_10 = local_28;
      cVar3 = FUN_00a7e7f8(param_1 + 3,&local_10,&local_8);
      uVar6 = 0;
      if ((cVar3 != '\0') &&
         (local_8 != (ulong *)(param_1[3] + (ulong)*(uint *)(param_1 + 5) * 0x48))) {
        uVar6 = local_8[4];
      }
      local_20 = FUN_00a7ea8c(param_1,uVar6,param_2);
      lVar5 = FUN_00954430(lVar1,&local_28);
      lVar4 = local_20;
      FUN_00a4bf38(&local_18,&local_28,&local_20);
      local_8 = local_18;
      FUN_00a4cabc(lVar4 + 0x18,&local_8);
      puVar11 = local_18;
      local_18 = (ulong *)0x0;
      lVar4 = *(long *)(lVar5 + 8);
      *(ulong **)(lVar5 + 8) = puVar11;
      if ((lVar4 != 0) && (FUN_00a7d818(), local_18 != (ulong *)0x0)) {
        FUN_00a7d818();
      }
    }
    else {
      uVar6 = (ulong)(((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar2 - 1);
      puVar11 = (ulong *)(lVar4 + uVar6 * 0x10);
      uVar9 = *(ulong *)(lVar4 + uVar6 * 0x10);
      puVar7 = puVar11;
      if (local_28 != uVar9) {
        if (uVar9 != 0xfffffffffffffff8) {
          iVar10 = 1;
          puVar11 = (ulong *)0x0;
          do {
            uVar6 = (ulong)((int)uVar6 + iVar10 & uVar2 - 1);
            if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
              puVar11 = puVar7;
            }
            iVar10 = iVar10 + 1;
            puVar7 = (ulong *)(lVar4 + uVar6 * 0x10);
            uVar9 = *(ulong *)(lVar4 + uVar6 * 0x10);
            if (local_28 == uVar9) goto LAB_00a7f844;
          } while (uVar9 != 0xfffffffffffffff8);
          if (puVar11 == (ulong *)0x0) {
            puVar11 = puVar7;
          }
        }
        iVar10 = *(int *)(param_2 + 0x38) + 1;
        if (uVar2 * 3 <= (uint)(iVar10 * 4)) goto LAB_00a7f874;
        if ((uVar2 - *(int *)(param_2 + 0x3c)) - iVar10 <= uVar2 >> 3) goto LAB_00a7f878;
        goto LAB_00a7f8f8;
      }
LAB_00a7f844:
      if (puVar7[1] == 0) goto LAB_00a7f91c;
    }
    lVar12 = lVar12 + 8;
    if (lVar13 == lVar8 + -1) {
      return;
    }
    lVar4 = *param_1;
    lVar13 = lVar13 + 1;
  } while( true );
}

