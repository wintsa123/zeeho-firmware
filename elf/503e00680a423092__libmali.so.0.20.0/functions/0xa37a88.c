// 功能：功能未能确认；检查 *param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a37a88
// address: 0xa37a88
// body: available
// range: 0xa37a88-0xa37c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a37a88(long param_1,undefined8 *param_2,long param_3,ulong param_4,byte *param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong local_8;
  
  puVar10 = *(ulong **)(param_3 + 0x60);
  puVar8 = *(ulong **)(param_3 + 0x58);
  if (puVar8 == puVar10) {
    return;
  }
  do {
    while (uVar9 = *puVar8, param_5 != (byte *)0x0) {
      uVar1 = (uint)uVar9;
      if ((*param_5 & 1) == 0) {
        pbVar5 = *(byte **)(param_5 + 8);
        if (*(int *)(param_5 + 0x10) != 0) {
          uVar4 = *(int *)(param_5 + 0x10) - 1;
          uVar1 = uVar4 & (uVar1 >> 4 ^ uVar1 >> 9);
          uVar7 = *(ulong *)(pbVar5 + (ulong)uVar1 * 8);
          goto joined_r0x00a37b88;
        }
      }
      else {
        uVar4 = 0xf;
        pbVar5 = param_5 + 8;
        uVar1 = ((uint)(uVar9 >> 4) & 0xfffffff ^ uVar1 >> 9) & 0xf;
        uVar7 = *(ulong *)(pbVar5 + (ulong)uVar1 * 8);
joined_r0x00a37b88:
        if (uVar9 == uVar7) break;
        if (uVar7 != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar1 = uVar1 + iVar6;
            iVar6 = iVar6 + 1;
            uVar1 = uVar1 & uVar4;
            if (uVar9 == *(ulong *)(pbVar5 + (ulong)uVar1 * 8)) goto LAB_00a37b04;
          } while (*(ulong *)(pbVar5 + (ulong)uVar1 * 8) != 0xfffffffffffffff8);
        }
      }
joined_r0x00a37c38:
      puVar8 = puVar8 + 1;
      if (puVar10 == puVar8) {
        return;
      }
    }
LAB_00a37b04:
    local_8 = uVar9;
    lVar2 = FUN_00a37270(param_1 + 0x2f8,&local_8);
    puVar3 = *(undefined8 **)(lVar2 + 8);
    if ((((param_2 == puVar3) || (uVar9 == param_4)) || (*(int *)(puVar3 + 7) == 0)) ||
       (iVar6 = *(int *)(puVar3 + 7) + -1, *(int *)(puVar3 + 7) = iVar6, iVar6 != 0))
    goto joined_r0x00a37c38;
    local_8 = *(ulong *)*puVar3;
    if (*(char *)(local_8 + 0xb4) == '\0') {
      uVar1 = *(uint *)(param_1 + 0x78);
      if (*(uint *)(param_1 + 0x7c) <= uVar1) {
        FUN_00ffe354(param_1 + 0x70,param_1 + 0x80,0,8);
        uVar1 = *(uint *)(param_1 + 0x78);
      }
      *(ulong *)(*(long *)(param_1 + 0x70) + (ulong)uVar1 * 8) = local_8;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      goto joined_r0x00a37c38;
    }
    uVar1 = *(uint *)(param_1 + 0x108);
    if (*(uint *)(param_1 + 0x10c) <= uVar1) {
      FUN_00ffe354(param_1 + 0x100,param_1 + 0x110,0,8);
      uVar1 = *(uint *)(param_1 + 0x108);
    }
    puVar8 = puVar8 + 1;
    *(ulong *)(*(long *)(param_1 + 0x100) + (ulong)uVar1 * 8) = local_8;
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
    if (puVar10 == puVar8) {
      return;
    }
  } while( true );
}

