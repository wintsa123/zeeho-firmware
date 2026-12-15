// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a1f800
// address: 0xa1f800
// body: available
// range: 0xa1f800-0xa1fa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1f800(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  undefined8 local_18;
  
  lVar7 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar7) {
    lVar4 = param_2;
    do {
      while( true ) {
        lVar3 = (lVar4 + 1) * 2;
        puVar1 = (undefined8 *)(param_1 + lVar4 * 0x18);
        lVar4 = (lVar4 + 1) * 0x30;
        puVar5 = (undefined8 *)(param_1 + lVar4);
        lVar4 = param_1 + lVar4 + -0x18;
        if (*(long *)(lVar4 + 8) <= (long)puVar5[1]) break;
LAB_00a1f8a4:
        lVar3 = lVar3 + -1;
        puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18);
        uVar2 = puVar5[1];
        *puVar1 = *puVar5;
        puVar1[1] = uVar2;
        puVar1[2] = puVar5[2];
        lVar4 = lVar3;
        if (lVar7 <= lVar3) goto LAB_00a1f8d0;
      }
      if ((long)puVar5[1] <= *(long *)(lVar4 + 8)) {
        if ((*(int *)(puVar5 + 2) < *(int *)(lVar4 + 0x10)) ||
           ((*(int *)(puVar5 + 2) <= *(int *)(lVar4 + 0x10) &&
            (*(uint *)((long)puVar5 + 0x14) < *(uint *)(lVar4 + 0x14))))) goto LAB_00a1f8a4;
      }
      uVar2 = puVar5[1];
      *puVar1 = *puVar5;
      puVar1[1] = uVar2;
      puVar1[2] = puVar5[2];
      lVar4 = lVar3;
    } while (lVar3 < lVar7);
LAB_00a1f8d0:
    if ((param_3 & 1) == 0) goto LAB_00a1f8d4;
LAB_00a1f8e4:
    local_18 = *param_4;
    lVar7 = param_4[1];
    iVar6 = *(int *)(param_4 + 2);
    uVar8 = *(uint *)((long)param_4 + 0x14);
  }
  else {
    if ((param_3 & 1) != 0) {
      local_18 = *param_4;
      lVar7 = param_4[1];
      iVar6 = *(int *)(param_4 + 2);
      uVar8 = *(uint *)((long)param_4 + 0x14);
      puVar5 = (undefined8 *)(param_1 + param_2 * 0x18);
      goto LAB_00a1f904;
    }
    puVar5 = (undefined8 *)(param_1 + param_2 * 0x18);
    lVar3 = param_2;
LAB_00a1f8d4:
    if (lVar3 != (long)(param_3 - 2) / 2) goto LAB_00a1f8e4;
    lVar4 = lVar3 + 1;
    lVar7 = param_4[1];
    iVar6 = *(int *)(param_4 + 2);
    lVar3 = lVar4 * 2 + -1;
    lVar4 = param_1 + lVar4 * 0x30;
    uVar2 = *(undefined8 *)(lVar4 + -0x10);
    *puVar5 = *(undefined8 *)(lVar4 + -0x18);
    puVar5[1] = uVar2;
    local_18 = *param_4;
    puVar5[2] = *(undefined8 *)(lVar4 + -8);
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18);
    uVar8 = *(uint *)((long)param_4 + 0x14);
  }
  if (param_2 < lVar3) {
    while( true ) {
      lVar4 = (lVar3 + -1) / 2;
      puVar5 = (undefined8 *)(param_1 + lVar4 * 0x18);
      if ((lVar7 <= (long)puVar5[1]) &&
         ((lVar7 < (long)puVar5[1] ||
          ((iVar6 <= *(int *)(puVar5 + 2) &&
           ((iVar6 < *(int *)(puVar5 + 2) || (uVar8 <= *(uint *)((long)puVar5 + 0x14))))))))) break;
      uVar2 = puVar5[1];
      puVar1 = (undefined8 *)(param_1 + lVar3 * 0x18);
      *puVar1 = *puVar5;
      puVar1[1] = uVar2;
      puVar1[2] = puVar5[2];
      if (lVar4 <= param_2) goto LAB_00a1f904;
      lVar3 = lVar4;
    }
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18);
  }
LAB_00a1f904:
  puVar5[2] = CONCAT44(uVar8,iVar6);
  *puVar5 = local_18;
  puVar5[1] = lVar7;
  return;
}

