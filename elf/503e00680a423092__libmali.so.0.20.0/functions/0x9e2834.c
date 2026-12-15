// 功能：功能未能确认；检查 uVar8 与掩码 0xfffb 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009e2834
// address: 0x9e2834
// body: available
// range: 0x9e2834-0x9e2a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009e2834(long param_1,int param_2,long param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ushort uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  byte local_4 [4];
  
  uVar6 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8));
  uVar12 = uVar6 & 0xffffffff;
  local_4[0] = (byte)(uVar6 >> 0x20);
  if (*(char *)(param_3 + 8) != '\x10') {
    return uVar12;
  }
  uVar3 = FUN_00f04b50(param_3);
  uVar4 = FUN_005c814c(local_4);
  if (uVar4 <= uVar3) {
    return uVar12;
  }
  bVar2 = FUN_009dfc2c(*(undefined8 *)(param_1 + 8),param_3);
  if (param_2 == 0x20) {
    lVar7 = *(long *)(param_1 + 0x18);
    if ((local_4[0] != 0) && (bVar2 != 0)) {
      uVar8 = (ushort)*(byte *)(lVar7 + (ulong)local_4[0] * 0x7c + (ulong)bVar2 + 0x10774);
      goto LAB_009e2900;
    }
    iVar13 = (int)*(undefined8 *)(param_3 + 0x20);
    if (iVar13 < 1) goto LAB_009e29e8;
LAB_009e291c:
    cVar1 = *(char *)(param_3 + 8);
    iVar14 = 0;
    iVar11 = 0;
    uVar9 = *(undefined8 *)(param_1 + 8);
    while( true ) {
      lVar10 = param_3;
      if (cVar1 == '\x10') {
        lVar10 = **(long **)(param_3 + 0x10);
      }
      iVar5 = FUN_00b2e5a4(lVar7,uVar9,lVar10);
      iVar14 = iVar14 + 1;
      iVar11 = iVar11 + iVar5;
      if (iVar13 == iVar14) break;
      cVar1 = *(char *)(param_3 + 8);
      lVar7 = *(long *)(param_1 + 0x18);
      uVar9 = *(undefined8 *)(param_1 + 8);
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 0x18);
    if ((local_4[0] == 0) || (bVar2 == 0)) {
      iVar13 = (int)*(undefined8 *)(param_3 + 0x20);
      if (0 < iVar13) {
LAB_009e2980:
        cVar1 = *(char *)(param_3 + 8);
        iVar11 = 0;
        iVar14 = 1;
        uVar9 = *(undefined8 *)(param_1 + 8);
        while( true ) {
          lVar10 = param_3;
          if (cVar1 == '\x10') {
            lVar10 = **(long **)(param_3 + 0x10);
          }
          iVar5 = FUN_00b2e5a4(lVar7,uVar9,lVar10);
          iVar11 = iVar11 + iVar5;
          if (iVar13 == iVar14) break;
          cVar1 = *(char *)(param_3 + 8);
          iVar14 = iVar14 + 1;
          lVar7 = *(long *)(param_1 + 0x18);
          uVar9 = *(undefined8 *)(param_1 + 8);
        }
        goto LAB_009e29ec;
      }
    }
    else {
      uVar8 = *(ushort *)(lVar7 + ((ulong)local_4[0] * 0x7c + (ulong)bVar2 + 0x47a8) * 2 + 4) >> 4 &
              0xf;
LAB_009e2900:
      if ((uVar8 & 0xfffb) == 0) {
        return uVar12;
      }
      iVar13 = (int)*(undefined8 *)(param_3 + 0x20);
      if (0 < iVar13) {
        if (param_2 != 0x20) goto LAB_009e2980;
        goto LAB_009e291c;
      }
    }
LAB_009e29e8:
    iVar11 = 0;
  }
LAB_009e29ec:
  return (ulong)(uint)(iVar11 + (int)uVar6);
}

