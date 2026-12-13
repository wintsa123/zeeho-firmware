// 功能：功能未能确认；函数体调用了 FUN_00972d88、FUN_0096c1d4。
// rea decompile_all
// name: FUN_00e6a860
// address: 0xe6a860
// body: available
// range: 0xe6a860-0xe6aa1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6a860(long param_1,char *param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  long *plVar7;
  long *plVar8;
  char *pcVar9;
  long *plVar10;
  long *local_18;
  char *local_10;
  undefined4 local_8;
  
  if (*param_2 == '\x06') {
    return;
  }
  local_8 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = *(uint *)(param_1 + 0x70);
  lVar5 = *(long *)(param_1 + 0x60);
  local_10 = param_2;
  if (uVar3 == 0) {
LAB_00e6a8d0:
    uVar3 = uVar3 * 2;
  }
  else {
    uVar2 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar3 - 1);
    plVar7 = (long *)(lVar5 + uVar2 * 0x10);
    pcVar9 = *(char **)(lVar5 + uVar2 * 0x10);
    if (param_2 == pcVar9) {
      return;
    }
    if (pcVar9 != &DAT_fffffffffffffff8) {
      iVar4 = 1;
      plVar8 = (long *)0x0;
      plVar10 = plVar7;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar4 & uVar3 - 1);
        if ((plVar8 == (long *)0x0) && (pcVar9 == &DAT_fffffffffffffff0)) {
          plVar8 = plVar10;
        }
        iVar4 = iVar4 + 1;
        plVar10 = (long *)(lVar5 + uVar2 * 0x10);
        pcVar9 = *(char **)(lVar5 + uVar2 * 0x10);
        if (param_2 == pcVar9) {
          return;
        }
      } while (pcVar9 != &DAT_fffffffffffffff8);
      plVar7 = plVar8;
      if (plVar8 == (long *)0x0) {
        plVar7 = plVar10;
      }
    }
    iVar4 = *(int *)(param_1 + 0x68) + 1;
    if (uVar3 * 3 <= (uint)(iVar4 * 4)) goto LAB_00e6a8d0;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x6c)) - iVar4) goto LAB_00e6a8fc;
  }
  FUN_00972d88(param_1 + 0x60,uVar3);
  FUN_0096c1d4(param_1 + 0x60,&local_10,&local_18);
  iVar4 = *(int *)(param_1 + 0x68) + 1;
  plVar7 = local_18;
LAB_00e6a8fc:
  *(int *)(param_1 + 0x68) = iVar4;
  if (*plVar7 != -8) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  }
  *plVar7 = (long)local_10;
  *(undefined4 *)(plVar7 + 1) = local_8;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  uVar3 = *(uint *)(param_2 + 8);
  if (uVar3 == 0) {
    return;
  }
  uVar1 = uVar3 - 1;
  lVar5 = 0;
  while( true ) {
    pbVar6 = *(byte **)(param_2 + lVar5 + (ulong)uVar3 * -8);
    if ((pbVar6 != (byte *)0x0) && (*pbVar6 - 4 < 0x1b)) {
      FUN_00e6a860(param_1,pbVar6);
    }
    lVar5 = lVar5 + 8;
    if (lVar5 == ((ulong)uVar1 + 1) * 8) break;
    uVar3 = *(uint *)(param_2 + 8);
  }
  return;
}

