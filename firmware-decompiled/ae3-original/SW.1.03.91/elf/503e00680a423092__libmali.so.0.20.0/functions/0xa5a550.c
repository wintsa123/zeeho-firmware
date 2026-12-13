// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a5a550
// address: 0xa5a550
// body: available
// range: 0xa5a550-0xa5a73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a5a550(long param_1,uint param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    uVar4 = 0;
    uVar9 = 0;
  }
  else {
    if (param_3 == (long *)0x0) {
      puVar3 = *(uint **)(param_1 + 0x28);
      iVar5 = 1;
      uVar9 = 0;
      uVar8 = 0;
      uVar10 = 0;
      do {
        if (((char)*puVar3 == '\0') && (puVar3[1] == param_2)) {
          bVar2 = *(byte *)((long)puVar3 + 3);
          if ((bVar2 & 1) == 0) {
            uVar9 = uVar9 | (uint)(((ulong)bVar2 ^ 0x10) >> 4) & 1;
          }
          else if ((*puVar3 >> 8 & 0xfff) == 0) {
            uVar8 = 1;
          }
          else if ((bVar2 & 0x10) == 0) {
            uVar10 = 1;
          }
          else {
            uVar8 = 1;
          }
        }
        iVar5 = iVar5 + 1;
        puVar3 = puVar3 + 8;
      } while (iVar5 != iVar1 + 1);
    }
    else {
      lVar7 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar10 = 0;
      iVar5 = 1;
LAB_00a5a5b8:
      do {
        iVar6 = iVar5;
        puVar3 = (uint *)(*(long *)(param_1 + 0x28) + lVar7);
        if ((*(char *)(*(long *)(param_1 + 0x28) + lVar7) == '\0') && (puVar3[1] == param_2)) {
          uVar4 = *(uint *)(param_3 + 1);
          if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
            FUN_00ffe354(param_3,param_3 + 2,0,4);
            uVar4 = *(uint *)(param_3 + 1);
          }
          *(int *)(*param_3 + (ulong)uVar4 * 4) = local_4;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          bVar2 = *(byte *)((long)puVar3 + 3);
          if ((bVar2 & 1) == 0) {
            uVar9 = uVar9 | (uint)(((ulong)bVar2 ^ 0x10) >> 4) & 1;
            lVar7 = lVar7 + 0x20;
            iVar5 = iVar6 + 1;
            local_4 = iVar6;
            if (iVar6 + 1 == iVar1 + 1) break;
            goto LAB_00a5a5b8;
          }
          if ((*puVar3 >> 8 & 0xfff) == 0) {
            uVar8 = 1;
          }
          else if ((bVar2 & 0x10) == 0) {
            uVar10 = 1;
          }
          else {
            uVar8 = 1;
          }
        }
        lVar7 = lVar7 + 0x20;
        iVar5 = iVar6 + 1;
        local_4 = iVar6;
      } while (iVar6 + 1 != iVar1 + 1);
    }
    uVar4 = uVar10 | uVar8;
    uVar9 = uVar9 | uVar8 < uVar10;
  }
  return uVar9 | uVar4 << 8;
}

