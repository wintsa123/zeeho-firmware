// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00bb64ac
// address: 0xbb64ac
// body: available
// range: 0xbb64ac-0xbb674f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bb64ac(undefined8 *param_1,long *param_2,ulong *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_2 + 2);
  lVar12 = *param_2;
  if (uVar2 == 0) {
LAB_00bb6638:
    uVar2 = uVar2 * 2;
  }
  else {
    uVar5 = *param_3;
    local_8 = (ulong *)&DAT_fffffffffffffff0;
    uVar7 = uVar5 >> 2 & 1;
    uVar3 = uVar2 - 1;
    iVar6 = 1;
    uVar10 = (ulong)(uVar3 & (int)uVar5 * 0x25);
    puVar11 = (ulong *)0x0;
    if (uVar7 == 0) {
      do {
        puVar13 = (ulong *)(lVar12 + uVar10 * 0x10);
        uVar8 = *(ulong *)(lVar12 + uVar10 * 0x10);
        uVar7 = uVar8 >> 2 & 1 ^ 1;
        if (((int)uVar7 == 1) && ((uVar5 & 0xfffffffffffffff8) == (uVar8 & 0xfffffffffffffff8))) {
LAB_00bb6604:
          *param_1 = puVar13;
          *(undefined1 *)(param_1 + 2) = 0;
          param_1[1] = lVar12 + (ulong)uVar2 * 0x10;
          return param_1;
        }
        if ((uVar7 != 0) && ((uVar8 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) goto LAB_00bb66f4;
        cVar4 = FUN_00bb5410(puVar13,&local_8);
        if ((cVar4 != '\0') && (puVar11 == (ulong *)0x0)) {
          puVar11 = puVar13;
        }
        uVar1 = iVar6 + (int)uVar10;
        iVar6 = iVar6 + 1;
        uVar10 = (ulong)(uVar1 & uVar3);
      } while( true );
    }
    while( true ) {
      puVar13 = (ulong *)(lVar12 + uVar10 * 0x10);
      uVar9 = *(ulong *)(lVar12 + uVar10 * 0x10);
      uVar8 = uVar9 >> 2 & 1 ^ 1;
      if ((((uint)uVar7 ^ 1) == (uint)uVar8) &&
         ((uVar5 & 0xfffffffffffffff8) == (uVar9 & 0xfffffffffffffff8))) goto LAB_00bb6604;
      if ((uVar8 != 0) && ((uVar9 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
      cVar4 = FUN_00bb5410(puVar13,&local_8);
      if ((cVar4 != '\0') && (puVar11 == (ulong *)0x0)) {
        puVar11 = puVar13;
      }
      uVar10 = (ulong)(iVar6 + (int)uVar10 & uVar3);
      iVar6 = iVar6 + 1;
    }
LAB_00bb66f4:
    iVar6 = (int)param_2[1] + 1;
    if (puVar11 == (ulong *)0x0) {
      puVar11 = puVar13;
    }
    if (uVar2 * 3 <= (uint)(iVar6 * 4)) goto LAB_00bb6638;
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_2 + 0xc)) - iVar6) goto LAB_00bb6668;
  }
  FUN_00bb61ac(param_2,uVar2);
  FUN_00bb5e10(param_2,param_3,&local_8);
  iVar6 = (int)param_2[1] + 1;
  puVar11 = local_8;
LAB_00bb6668:
  *(int *)(param_2 + 1) = iVar6;
  if (((*puVar11 >> 2 & 1) != 0) || ((*puVar11 & 0xfffffffffffffff8) != 0xfffffffffffffff8)) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar11 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(puVar11 + 1) = *param_4;
  *param_1 = puVar11;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10;
  return param_1;
}

