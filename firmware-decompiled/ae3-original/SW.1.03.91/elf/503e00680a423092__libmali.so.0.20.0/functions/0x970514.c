// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00970514
// address: 0x970514
// body: available
// range: 0x970514-0x9706ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00970514(long *param_1,long *param_2,ulong *param_3)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_2 + 2);
  uVar6 = (ulong)uVar2;
  lVar9 = *param_2;
  if (uVar2 != 0) {
    uVar10 = param_3[1];
    uVar7 = *param_3;
    iVar11 = 1;
    puVar8 = (ulong *)0x0;
    lVar4 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,
                     (uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9);
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    do {
      uVar3 = uVar2 - 1 & uVar3;
      lVar4 = (ulong)uVar3 * 0x10;
      puVar1 = (ulong *)(lVar9 + lVar4);
      uVar5 = *(ulong *)(lVar9 + lVar4);
      if ((uVar7 == uVar5) && (puVar1[1] == uVar10)) {
        *param_1 = (long)puVar1;
        *(undefined1 *)(param_1 + 2) = 0;
        param_1[1] = lVar9 + uVar6 * 0x10;
        return param_1;
      }
      if (uVar5 == 0xfffffffffffffff8) {
        if (puVar1[1] == 0xfffffffffffffff8) goto code_r0x009706b0;
      }
      else if (((uVar5 == 0xfffffffffffffff0) && (puVar1[1] == 0xfffffffffffffff0)) &&
              (puVar8 == (ulong *)0x0)) {
        puVar8 = puVar1;
      }
      uVar3 = iVar11 + uVar3;
      iVar11 = iVar11 + 1;
    } while( true );
  }
LAB_0097060c:
  uVar6 = (ulong)(uVar2 * 2);
LAB_00970614:
  FUN_009703a8(param_2,uVar6);
  FUN_0096c280(param_2,param_3,&local_8);
  iVar11 = (int)param_2[1] + 1;
  puVar8 = local_8;
LAB_0097063c:
  *(int *)(param_2 + 1) = iVar11;
  if ((*puVar8 != 0xfffffffffffffff8) || (puVar8[1] != 0xfffffffffffffff8)) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar8 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  puVar8[1] = param_3[1];
  *param_1 = (long)puVar8;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10;
  return param_1;
code_r0x009706b0:
  iVar11 = (int)param_2[1] + 1;
  if (puVar8 == (ulong *)0x0) {
    puVar8 = puVar1;
  }
  if (uVar2 * 3 <= (uint)(iVar11 * 4)) goto LAB_0097060c;
  if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_2 + 0xc)) - iVar11) goto LAB_0097063c;
  goto LAB_00970614;
}

