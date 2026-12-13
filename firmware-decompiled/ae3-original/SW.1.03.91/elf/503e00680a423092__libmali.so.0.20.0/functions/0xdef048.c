// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00def048
// address: 0xdef048
// body: available
// range: 0xdef048-0xdef1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00def048(long *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  if (uVar2 != 0) {
    uVar8 = param_2[1];
    uVar7 = *param_2;
    iVar6 = 1;
    puVar9 = (ulong *)0x0;
    lVar4 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,
                     (uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9);
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    do {
      uVar3 = uVar2 - 1 & uVar3;
      lVar4 = (ulong)uVar3 * 0x40;
      puVar1 = (ulong *)(*param_1 + lVar4);
      uVar5 = *(ulong *)(*param_1 + lVar4);
      if ((uVar7 == uVar5) && (puVar1[1] == uVar8)) {
        return;
      }
      if (uVar5 == 0xfffffffffffffff8) {
        if (puVar1[1] == 0xfffffffffffffff8) goto code_r0x00def1bc;
      }
      else if (((uVar5 == 0xfffffffffffffff0) && (puVar1[1] == 0xfffffffffffffff0)) &&
              (puVar9 == (ulong *)0x0)) {
        puVar9 = puVar1;
      }
      uVar3 = iVar6 + uVar3;
      iVar6 = iVar6 + 1;
    } while( true );
  }
LAB_00def128:
  uVar2 = uVar2 * 2;
LAB_00def12c:
  FUN_00deee90(param_1,uVar2);
  FUN_00de75b0(param_1,param_2,&local_8);
  iVar6 = (int)param_1[1] + 1;
  puVar9 = local_8;
LAB_00def150:
  *(int *)(param_1 + 1) = iVar6;
  if ((*puVar9 != 0xfffffffffffffff8) || (puVar9[1] != 0xfffffffffffffff8)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar9 = *param_2;
  puVar9[1] = param_2[1];
  puVar9[2] = 0;
  puVar9[3] = (ulong)(puVar9 + 5);
  *(undefined4 *)(puVar9 + 4) = 0;
  *(undefined4 *)((long)puVar9 + 0x24) = 3;
  return;
code_r0x00def1bc:
  iVar6 = (int)param_1[1] + 1;
  if (puVar9 == (ulong *)0x0) {
    puVar9 = puVar1;
  }
  if (uVar2 * 3 <= (uint)(iVar6 * 4)) goto LAB_00def128;
  if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_1 + 0xc)) - iVar6) goto LAB_00def150;
  goto LAB_00def12c;
}

