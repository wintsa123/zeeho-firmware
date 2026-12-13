// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007709c4
// address: 0x7709c4
// body: available
// range: 0x7709c4-0x770b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007709c4(long *param_1,ulong param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong local_18 [2];
  ulong *local_8;
  
  bVar2 = *(byte *)(param_2 + 0x10);
  if (bVar2 == 0x13 || bVar2 < 0x11) {
    return true;
  }
  if (bVar2 < 0x18) {
    return false;
  }
  uVar1 = *(uint *)(param_1 + 2);
  lVar6 = *param_1;
  if (uVar1 == 0) {
LAB_00770a5c:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar3 = uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar8 = (ulong *)(lVar6 + (ulong)uVar3 * 0x18);
    uVar7 = *(ulong *)(lVar6 + (ulong)uVar3 * 0x18);
    puVar4 = puVar8;
    if (param_2 == uVar7) {
LAB_00770a40:
      return (int)puVar4[1] == 1;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar3 = uVar3 + iVar5 & uVar1 - 1;
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar4;
        }
        iVar5 = iVar5 + 1;
        puVar4 = (ulong *)(lVar6 + (ulong)uVar3 * 0x18);
        uVar7 = *(ulong *)(lVar6 + (ulong)uVar3 * 0x18);
        if (param_2 == uVar7) goto LAB_00770a40;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar8 == (ulong *)0x0) {
        puVar8 = puVar4;
      }
    }
    iVar5 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00770a5c;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_1 + 0xc)) - iVar5) goto LAB_00770a88;
  }
  local_18[0] = param_2;
  FUN_007707f8(param_1,uVar1);
  FUN_0076efd0(param_1,local_18,&local_8);
  iVar5 = (int)param_1[1] + 1;
  param_2 = local_18[0];
  puVar8 = local_8;
LAB_00770a88:
  *(int *)(param_1 + 1) = iVar5;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar8 = param_2;
  *(undefined4 *)(puVar8 + 1) = 0;
  puVar8[2] = 0;
  return false;
}

