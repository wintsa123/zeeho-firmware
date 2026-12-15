// 功能：功能未能确认；函数体调用了 FUN_00ea7f08、FUN_00ea8198。
// rea decompile_all
// name: FUN_00ef69b8
// address: 0xef69b8
// body: available
// range: 0xef69b8-0xef6bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ef69b8(long param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long local_28;
  int local_20;
  uint uStack_1c;
  long local_18;
  long local_10;
  byte local_8 [8];
  
  local_10 = 0;
  local_20 = *(int *)(param_1 + 4);
  uStack_1c = (uint)*(ushort *)(param_1 + 2);
  local_18 = *(long *)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8);
  if (*(int *)(param_1 + 8) == 2) {
    local_10 = *(long *)(param_1 + -8);
  }
  lVar3 = param_2[2];
  lVar9 = *param_2;
  local_8[0] = *(byte *)(param_1 + 1) >> 7;
  local_28 = param_1;
  if ((int)lVar3 != 0) {
    uVar2 = FUN_00ea7f08(&local_20,&uStack_1c,&local_18,&local_10,local_8);
    iVar6 = 1;
    while( true ) {
      uVar2 = (int)lVar3 - 1U & uVar2;
      lVar4 = *(long *)(lVar9 + (ulong)uVar2 * 8);
      plVar5 = (long *)(lVar9 + (ulong)uVar2 * 8);
      if (lVar4 == -8) break;
      if (((lVar4 != -0x10) && (local_20 == *(int *)(lVar4 + 4))) &&
         (uStack_1c == *(ushort *)(lVar4 + 2))) {
        plVar8 = (long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8);
        if (local_18 == *plVar8) {
          lVar7 = 0;
          if (*(uint *)(lVar4 + 8) == 2) {
            lVar7 = plVar8[1];
          }
          if ((local_10 == lVar7) && (local_8[0] == *(byte *)(lVar4 + 1) >> 7)) {
            if ((plVar5 != (long *)(*param_2 + (ulong)*(uint *)(param_2 + 2) * 8)) &&
               (lVar3 = *plVar5, lVar3 != 0)) {
              return lVar3;
            }
            break;
          }
        }
      }
      uVar2 = iVar6 + uVar2;
      iVar6 = iVar6 + 1;
    }
  }
  cVar1 = FUN_00ea8198(param_2,&local_28,&local_20);
  plVar5 = (long *)CONCAT44(uStack_1c,local_20);
  if (cVar1 != '\0') {
    return local_28;
  }
  uVar2 = *(uint *)(param_2 + 2);
  iVar6 = (int)param_2[1] + 1;
  if ((uint)(iVar6 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_2 + 0xc)) - iVar6) goto LAB_00ef6b64;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00ea9fe0(param_2,uVar2);
  FUN_00ea8198(param_2,&local_28,&local_20);
  plVar5 = (long *)CONCAT44(uStack_1c,local_20);
  iVar6 = (int)param_2[1] + 1;
LAB_00ef6b64:
  *(int *)(param_2 + 1) = iVar6;
  if (*plVar5 != -8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *plVar5 = local_28;
  return local_28;
}

