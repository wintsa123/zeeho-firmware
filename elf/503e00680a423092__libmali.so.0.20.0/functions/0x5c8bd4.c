// 功能：功能未能确认；检查 uVar3 与掩码 0xfffb 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005c8bd4
// address: 0x5c8bd4
// body: available
// range: 0x5c8bd4-0x5c8d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005c8bd4(long param_1,int param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  byte local_4 [4];
  
  uVar7 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8));
  uVar10 = (uint)uVar7;
  uVar9 = uVar7 & 0xffffffff;
  local_4[0] = (byte)(uVar7 >> 0x20);
  if (*(char *)(param_3 + 8) != '\x10') {
    return uVar9;
  }
  uVar4 = FUN_00f04b50(param_3);
  uVar5 = FUN_005c814c(local_4);
  if (uVar5 <= uVar4) {
    return uVar9;
  }
  bVar2 = FUN_005c8518(*(undefined8 *)(param_1 + 8),param_3);
  if (param_2 == 0x20) {
    if ((local_4[0] != 0) && (bVar2 != 0)) {
      uVar3 = (ushort)*(byte *)(*(long *)(param_1 + 0x18) + (ulong)local_4[0] * 0x7c + (ulong)bVar2
                               + 0x10774);
      goto LAB_005c8ca0;
    }
    iVar11 = (int)*(undefined8 *)(param_3 + 0x20);
    if (iVar11 < 1) goto LAB_005c8cf0;
LAB_005c8cc0:
    iVar8 = 0;
    iVar6 = 0;
    do {
      iVar1 = iVar6 + 1;
      iVar6 = FUN_007202e4(param_1 + 8,0x3c,param_3,iVar6);
      iVar8 = iVar8 + iVar6;
      iVar6 = iVar1;
    } while (iVar1 != iVar11);
  }
  else {
    if ((local_4[0] == 0) || (bVar2 == 0)) {
      iVar11 = (int)*(undefined8 *)(param_3 + 0x20);
      if (iVar11 < 1) goto LAB_005c8cf0;
    }
    else {
      uVar3 = *(ushort *)
               (*(long *)(param_1 + 0x18) + ((ulong)local_4[0] * 0x7c + (ulong)bVar2 + 0x47a8) * 2 +
               4) >> 4 & 0xf;
LAB_005c8ca0:
      if ((uVar3 & 0xfffb) == 0) {
        return uVar9;
      }
      iVar11 = (int)*(undefined8 *)(param_3 + 0x20);
      if (iVar11 < 1) goto LAB_005c8cf0;
      if (param_2 == 0x20) goto LAB_005c8cc0;
    }
    iVar8 = 0;
    iVar6 = 0;
    do {
      iVar1 = iVar6 + 1;
      iVar6 = FUN_007202e4(param_1 + 8,0x3d,param_3,iVar6);
      iVar8 = iVar8 + iVar6;
      iVar6 = iVar1;
    } while (iVar11 != iVar1);
  }
  uVar10 = iVar8 + uVar10;
LAB_005c8cf0:
  return (ulong)uVar10;
}

