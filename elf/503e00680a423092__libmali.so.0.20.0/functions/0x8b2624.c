// 功能：功能未能确认；函数体调用了 FUN_007edbd4、FUN_007dda04。
// rea decompile_all
// name: FUN_008b2624
// address: 0x8b2624
// body: available
// range: 0x8b2624-0x8b27b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b2624(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong *local_18;
  ulong local_10;
  undefined4 local_8;
  
  lVar8 = *param_1;
  if (*(short *)(param_2 + 0x18) == 0xe4) {
    return;
  }
  local_8 = *(undefined4 *)(lVar8 + 0x28);
  uVar1 = *(uint *)(lVar8 + 0x240);
  lVar4 = *(long *)(lVar8 + 0x230);
  local_10 = param_2;
  if (uVar1 == 0) {
LAB_008b268c:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar2 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1 - 1);
    puVar5 = (ulong *)(lVar4 + uVar2 * 0x10);
    uVar6 = *(ulong *)(lVar4 + uVar2 * 0x10);
    if (param_2 == uVar6) {
      return;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar3 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar3 & uVar1 - 1);
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar5;
        }
        iVar3 = iVar3 + 1;
        puVar5 = (ulong *)(lVar4 + uVar2 * 0x10);
        uVar6 = *(ulong *)(lVar4 + uVar2 * 0x10);
        if (param_2 == uVar6) {
          return;
        }
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        puVar5 = puVar7;
      }
    }
    iVar3 = *(int *)(lVar8 + 0x238) + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_008b268c;
    if (uVar1 >> 3 < (uVar1 - *(int *)(lVar8 + 0x23c)) - iVar3) goto LAB_008b26b8;
  }
  FUN_007edbd4(lVar8 + 0x230,uVar1);
  FUN_007dda04(lVar8 + 0x230,&local_10,&local_18);
  iVar3 = *(int *)(lVar8 + 0x238) + 1;
  puVar5 = local_18;
LAB_008b26b8:
  *(int *)(lVar8 + 0x238) = iVar3;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)(lVar8 + 0x23c) = *(int *)(lVar8 + 0x23c) + -1;
  }
  *puVar5 = local_10;
  *(undefined4 *)(puVar5 + 1) = local_8;
  uVar1 = *(uint *)(lVar8 + 0x28);
  if (*(uint *)(lVar8 + 0x2c) <= uVar1) {
    FUN_00ffe354(lVar8 + 0x20,lVar8 + 0x30,0,8);
    uVar1 = *(uint *)(lVar8 + 0x28);
  }
  *(ulong *)(*(long *)(lVar8 + 0x20) + (ulong)uVar1 * 8) = param_2;
  *(int *)(lVar8 + 0x28) = *(int *)(lVar8 + 0x28) + 1;
  return;
}

