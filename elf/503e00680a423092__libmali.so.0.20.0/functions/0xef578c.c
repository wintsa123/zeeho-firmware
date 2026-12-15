// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ef578c
// address: 0xef578c
// body: available
// range: 0xef578c-0xef596f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00ef578c(ulong param_1)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  ulong local_18 [2];
  ulong *local_8;
  
  local_18[0] = param_1;
  plVar2 = (long *)FUN_00f0e9b0();
  lVar10 = *plVar2;
  uVar1 = *(uint *)(lVar10 + 0x188);
  lVar7 = *(long *)(lVar10 + 0x178);
  if (uVar1 == 0) {
LAB_00ef58f8:
    uVar1 = uVar1 * 2;
LAB_00ef58fc:
    FUN_00ef5654(lVar10 + 0x178,uVar1);
    FUN_00ef2c3c(lVar10 + 0x178,local_18,&local_8);
    iVar6 = *(int *)(lVar10 + 0x180) + 1;
    puVar11 = local_8;
  }
  else {
    uVar3 = (ulong)(((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9) & uVar1 - 1);
    puVar9 = (ulong *)(lVar7 + uVar3 * 0x10);
    uVar8 = *(ulong *)(lVar7 + uVar3 * 0x10);
    puVar11 = puVar9;
    if (local_18[0] == uVar8) {
LAB_00ef57dc:
      if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
        return (undefined1 *)puVar11[1];
      }
      goto LAB_00ef5854;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar6 & uVar1 - 1);
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar11;
        }
        iVar6 = iVar6 + 1;
        puVar11 = (ulong *)(lVar7 + uVar3 * 0x10);
        uVar8 = *(ulong *)(lVar7 + uVar3 * 0x10);
        if (local_18[0] == uVar8) goto LAB_00ef57dc;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar9 == (ulong *)0x0) {
        puVar9 = puVar11;
      }
    }
    iVar6 = *(int *)(lVar10 + 0x180) + 1;
    if (uVar1 * 3 <= (uint)(iVar6 * 4)) goto LAB_00ef58f8;
    puVar11 = puVar9;
    if ((uVar1 - *(int *)(lVar10 + 0x184)) - iVar6 <= uVar1 >> 3) goto LAB_00ef58fc;
  }
  *(int *)(lVar10 + 0x180) = iVar6;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)(lVar10 + 0x184) = *(int *)(lVar10 + 0x184) + -1;
  }
  *puVar11 = local_18[0];
  puVar11[1] = 0;
LAB_00ef5854:
  uVar3 = local_18[0];
  *(byte *)(local_18[0] + 0x17) = *(byte *)(local_18[0] + 0x17) | 0x10;
  if (*(byte *)(local_18[0] + 0x10) < 0x11) {
    puVar4 = operator_new(0x88);
    *puVar4 = 1;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 0;
    *(undefined4 *)(puVar4 + 4) = 0;
  }
  else {
    puVar4 = operator_new(0x88);
    puVar4[1] = 0;
    *puVar4 = 2;
    *(undefined2 *)(puVar4 + 2) = 0;
    *(undefined4 *)(puVar4 + 4) = 0;
    uVar3 = local_18[0];
  }
  uVar5 = FUN_00f0e9b0(uVar3);
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 8) = uVar5;
  puVar4[0x18] = puVar4[0x18] | 1;
  FUN_00ef1788(puVar4 + 0x18);
  *(ulong *)(puVar4 + 0x80) = uVar3;
  puVar11[1] = (ulong)puVar4;
  return puVar4;
}

