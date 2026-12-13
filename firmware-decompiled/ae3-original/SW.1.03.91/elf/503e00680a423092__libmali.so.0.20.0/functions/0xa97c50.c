// 功能：功能未能确认；可见将 8 写入 puVar7 偏移 0x13 处的操作。
// rea decompile_all
// name: FUN_00a97c50
// address: 0xa97c50
// body: available
// range: 0xa97c50-0xa97df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a97c50(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  undefined8 *puVar10;
  ulong local_18 [2];
  ulong *local_8;
  
  uVar1 = *(uint *)(param_1 + 0x218);
  lVar4 = *(long *)(param_1 + 0x208);
  local_18[0] = param_2;
  if (uVar1 == 0) {
LAB_00a97d74:
    uVar1 = uVar1 * 2;
LAB_00a97d78:
    FUN_00a975a0(param_1 + 0x208,uVar1);
    FUN_00a96c90(param_1 + 0x208,local_18,&local_8);
    iVar3 = *(int *)(param_1 + 0x210) + 1;
    puVar7 = local_8;
  }
  else {
    uVar2 = uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar7 = (ulong *)(lVar4 + (ulong)uVar2 * 0x148);
    uVar5 = *(ulong *)(lVar4 + (ulong)uVar2 * 0x148);
    if (param_2 == uVar5) {
LAB_00a97c98:
      if ((char)puVar7[1] != '\0') {
        return;
      }
      goto LAB_00a97d38;
    }
    if (uVar5 != 0xfffffffffffffff8) {
      iVar3 = 1;
      puVar6 = (ulong *)0x0;
      do {
        uVar2 = uVar2 + iVar3 & uVar1 - 1;
        if ((puVar6 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
          puVar6 = puVar7;
        }
        iVar3 = iVar3 + 1;
        puVar7 = (ulong *)(lVar4 + (ulong)uVar2 * 0x148);
        uVar5 = *(ulong *)(lVar4 + (ulong)uVar2 * 0x148);
        if (param_2 == uVar5) goto LAB_00a97c98;
      } while (uVar5 != 0xfffffffffffffff8);
      if (puVar6 != (ulong *)0x0) {
        puVar7 = puVar6;
      }
    }
    iVar3 = *(int *)(param_1 + 0x210) + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_00a97d74;
    if ((uVar1 - *(int *)(param_1 + 0x214)) - iVar3 <= uVar1 >> 3) goto LAB_00a97d78;
  }
  *(int *)(param_1 + 0x210) = iVar3;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + -1;
  }
  *puVar7 = local_18[0];
  memset(puVar7 + 1,0,0x140);
  puVar7[0x11] = (ulong)(puVar7 + 0x15);
  puVar7[0x12] = (ulong)(puVar7 + 0x15);
  *(undefined4 *)(puVar7 + 0x13) = 8;
  puVar7[0x1d] = (ulong)(puVar7 + 0x21);
  puVar7[0x1e] = (ulong)(puVar7 + 0x21);
  *(undefined4 *)(puVar7 + 0x1f) = 8;
LAB_00a97d38:
  *(undefined1 *)(puVar7 + 1) = 1;
  puVar10 = *(undefined8 **)(local_18[0] + 0x60);
  puVar8 = *(undefined8 **)(local_18[0] + 0x58);
  if (*(undefined8 **)(local_18[0] + 0x58) == puVar10) {
    return;
  }
  do {
    puVar9 = puVar8 + 1;
    FUN_00a97c50(param_1,*puVar8);
    puVar8 = puVar9;
  } while (puVar10 != puVar9);
  return;
}

