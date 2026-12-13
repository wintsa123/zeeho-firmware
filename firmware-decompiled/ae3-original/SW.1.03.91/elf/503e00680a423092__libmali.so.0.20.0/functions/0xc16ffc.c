// 功能：功能未能确认；函数体调用了 FUN_00c16db4、FUN_00c16f50。
// rea decompile_all
// name: FUN_00c16ffc
// address: 0xc16ffc
// body: available
// range: 0xc16ffc-0xc17187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c16ffc(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *local_18;
  ulong local_10;
  undefined4 local_8;
  
  local_8 = (undefined4)param_1[1];
  uVar1 = *(uint *)(param_1 + 0x104);
  lVar4 = param_1[0x102];
  local_10 = param_2;
  if (uVar1 == 0) {
LAB_00c170f0:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar2 = (ulong)(uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar5 = (ulong *)(lVar4 + uVar2 * 0x10);
    uVar7 = *(ulong *)(lVar4 + uVar2 * 0x10);
    if (param_2 == uVar7) {
      return;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar3 = 1;
      puVar6 = (ulong *)0x0;
      puVar8 = puVar5;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar3 & uVar1 - 1);
        if ((puVar6 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar6 = puVar8;
        }
        iVar3 = iVar3 + 1;
        puVar8 = (ulong *)(lVar4 + uVar2 * 0x10);
        uVar7 = *(ulong *)(lVar4 + uVar2 * 0x10);
        if (param_2 == uVar7) {
          return;
        }
      } while (uVar7 != 0xfffffffffffffff8);
      puVar5 = puVar6;
      if (puVar6 == (ulong *)0x0) {
        puVar5 = puVar8;
      }
    }
    iVar3 = (int)param_1[0x103] + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_00c170f0;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_1 + 0x81c)) - iVar3) goto LAB_00c17094;
  }
  FUN_00c16db4(param_1 + 0x102,uVar1);
  FUN_00c16f50(param_1 + 0x102,&local_10,&local_18);
  iVar3 = (int)param_1[0x103] + 1;
  puVar5 = local_18;
LAB_00c17094:
  *(int *)(param_1 + 0x103) = iVar3;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x81c) = *(int *)((long)param_1 + 0x81c) + -1;
  }
  *puVar5 = local_10;
  *(undefined4 *)(puVar5 + 1) = local_8;
  uVar1 = *(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
    FUN_00ffe354(param_1,param_1 + 2,0,8);
    uVar1 = *(uint *)(param_1 + 1);
  }
  *(ulong *)(*param_1 + (ulong)uVar1 * 8) = param_2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return;
}

