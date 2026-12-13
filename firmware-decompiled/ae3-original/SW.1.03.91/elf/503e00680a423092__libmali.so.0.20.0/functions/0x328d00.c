// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00328d00
// address: 0x328d00
// body: available
// range: 0x328d00-0x328ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328d00(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ushort uVar12;
  long lVar13;
  
  iVar1 = *(int *)((long)param_1 + 0xe4);
  iVar2 = (int)param_1[0x1c];
  uVar6 = FUN_00341160(param_1 + 0x90);
  lVar13 = *param_1;
  uVar9 = *(ulong *)(lVar13 + 0x570);
  if (*(ulong *)(lVar13 + 0x570) < *(ulong *)(lVar13 + 0x578)) {
    uVar9 = *(ulong *)(lVar13 + 0x578);
  }
  if (uVar9 < *(ulong *)(lVar13 + 0x580)) {
    uVar9 = *(ulong *)(lVar13 + 0x580);
  }
  if (uVar9 < *(ulong *)(lVar13 + 0x588)) {
    uVar9 = *(ulong *)(lVar13 + 0x588);
  }
  uVar3 = *(uint *)(lVar13 + 0x554);
  cVar5 = *(char *)(lVar13 + 0x660);
  if (uVar9 < *(ulong *)(lVar13 + 0x590)) {
    uVar9 = *(ulong *)(lVar13 + 0x590);
  }
  iVar4 = *(int *)((long)param_1 + 0x2d9fc);
  if (uVar9 < *(ulong *)(lVar13 + 0x598)) {
    uVar9 = *(ulong *)(lVar13 + 0x598);
  }
  if (uVar9 < *(ulong *)(lVar13 + 0x5a0)) {
    uVar9 = *(ulong *)(lVar13 + 0x5a0);
  }
  if (uVar9 < *(ulong *)(lVar13 + 0x5a8)) {
    uVar9 = *(ulong *)(lVar13 + 0x5a8);
  }
  lVar13 = FUN_003aec00(param_1[2]);
  uVar8 = 0x100;
  if ((uVar3 & 1) != 0) goto LAB_00328dd4;
  if (cVar5 == '\0') {
    uVar9 = uVar9 & 0xffffffff;
    uVar3 = iVar2 * iVar1 * iVar4;
    if (4999 < uVar9) {
      if (uVar3 < 0x400000) {
        lVar10 = 0;
        goto LAB_00328ebc;
      }
LAB_00328e38:
      if (uVar3 < 0x1000001) {
        lVar10 = 1;
      }
      else {
LAB_00328e44:
        if (uVar3 == 0xffffffff) goto LAB_00328e4c;
        lVar10 = 2;
      }
LAB_00328ebc:
      uVar12 = 0xff;
      uVar11 = (&DAT_01145808)[lVar10 * 3];
      goto LAB_00328dbc;
    }
    if (399 < uVar9) goto LAB_00328e38;
    if (99 < uVar9) goto LAB_00328e44;
    if (9 < uVar9) {
      lVar10 = 3;
      uVar12 = 0;
      uVar11 = 0;
      if (uVar3 == 0xffffffff) goto LAB_00328dbc;
      goto LAB_00328ebc;
    }
    lVar10 = 4;
    if (uVar3 != 0xffffffff) goto LAB_00328ebc;
LAB_00328e4c:
    iVar4 = *(int *)(lVar13 + 0x4c);
    uVar12 = 0;
    uVar11 = 0;
  }
  else {
    uVar12 = 0xff;
    uVar11 = 0;
LAB_00328dbc:
    iVar4 = *(int *)(lVar13 + 0x4c);
  }
  if (iVar4 == 8) {
    uVar8 = uVar12 & (ushort)(0xff << (ulong)(uVar11 & 0x1f));
  }
  else {
    uVar8 = 0;
    if (iVar4 == 2) {
      uVar8 = uVar12 & (ushort)(10 << (ulong)(uVar11 & 0x1f));
    }
  }
LAB_00328dd4:
  *(ushort *)((long)param_1 + 0x5c) = uVar8;
  uVar7 = FUN_00334b00(param_1 + 7,iVar1,iVar2);
  lVar13 = *param_1;
  *(undefined4 *)(lVar13 + 0x530) = uVar7;
  *(int *)(lVar13 + 0x534) = iVar1;
  *(int *)(lVar13 + 0x538) = iVar2;
  *(undefined4 *)(lVar13 + 0x53c) = uVar6;
  return;
}

