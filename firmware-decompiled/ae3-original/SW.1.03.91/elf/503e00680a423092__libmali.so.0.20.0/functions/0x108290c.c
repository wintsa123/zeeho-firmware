// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0108290c
// address: 0x108290c
// body: available
// range: 0x108290c-0x1082b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0108290c(long param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  byte *pbVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  
  pcVar9 = *(char **)(param_1 + 0x18);
  if (*pcVar9 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0x18) = pcVar9 + 1;
  if (pcVar9[1] == '\0') {
    uVar8 = 0;
LAB_01082938:
    uVar4 = *(uint *)(param_1 + 0x10) >> 3 & 1;
    if (uVar4 < (param_2 != 0)) {
      uVar4 = (uint)((byte)(**(char **)(param_1 + 0x18) + 0xbdU) < 2);
    }
    lVar6 = 0;
    while (lVar12 = lVar6 + 0x38, (byte)(&DAT_01397278)[lVar6] != uVar8) {
      lVar6 = lVar12;
      if (lVar12 == 0x188) {
        return 0;
      }
    }
    lVar12 = *(long *)(lVar6 + 0x13972a0);
    if (lVar12 == 0) {
      iVar13 = *(int *)(param_1 + 0x2c);
      iVar5 = *(int *)(param_1 + 0x28);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x28);
      iVar13 = *(int *)(param_1 + 0x2c);
      uVar2 = *(undefined4 *)(lVar6 + 0x13972a8);
      lVar17 = 0;
      if (iVar5 < iVar13) {
        lVar16 = (long)iVar5;
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + 0x28) = iVar5;
        lVar1 = *(long *)(param_1 + 0x20) + lVar16 * 0x18;
        if (lVar1 != 0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + lVar16 * 0x18) = 0x18;
          *(long *)(lVar1 + 8) = lVar12;
          *(undefined4 *)(lVar1 + 0x10) = uVar2;
          lVar17 = lVar1;
        }
      }
      *(long *)(param_1 + 0x48) = lVar17;
    }
    if (uVar4 == 0) {
      uVar15 = *(undefined8 *)(lVar6 + 0x1397280);
      iVar11 = *(int *)(lVar6 + 0x1397288);
    }
    else {
      uVar15 = *(undefined8 *)(lVar6 + 0x1397290);
      iVar11 = *(int *)(lVar6 + 0x1397298);
    }
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar11;
    if (iVar13 <= iVar5) {
      return 0;
    }
    *(int *)(param_1 + 0x28) = iVar5 + 1;
    lVar6 = *(long *)(param_1 + 0x20) + (long)iVar5 * 0x18;
    if (lVar6 == 0) {
      return 0;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar5 * 0x18) = 0x18;
    *(undefined8 *)(lVar6 + 8) = uVar15;
    *(int *)(lVar6 + 0x10) = iVar11;
    return lVar6;
  }
  *(char **)(param_1 + 0x18) = pcVar9 + 2;
  bVar3 = pcVar9[1];
  uVar7 = (uint)bVar3;
  uVar8 = (uint)bVar3;
  uVar4 = uVar8 - 0x30;
  if (((uVar4 & 0xff) < 10) || (uVar8 == 0x5f)) {
    if (bVar3 == 0x5f) {
      uVar8 = 0;
      goto LAB_01082a44;
    }
  }
  else if (0x19 < (byte)(bVar3 + 0xbf)) goto LAB_01082938;
  uVar10 = 0;
  do {
    iVar5 = uVar10 * 0x24 + uVar7;
    uVar8 = iVar5 - 0x37;
    if ((uVar4 & 0xff) < 10) {
      uVar8 = iVar5 - 0x30;
    }
    else if (0x19 < (uVar7 - 0x41 & 0xff)) {
      return 0;
    }
    uVar7 = 0;
    if (uVar8 < uVar10) {
      return 0;
    }
    pbVar14 = *(byte **)(param_1 + 0x18);
    if (*pbVar14 != 0) {
      *(byte **)(param_1 + 0x18) = pbVar14 + 1;
      uVar7 = (uint)*pbVar14;
      if (uVar7 == 0x5f) break;
    }
    uVar4 = uVar7 - 0x30;
    uVar10 = uVar8;
  } while( true );
  uVar8 = uVar8 + 1;
LAB_01082a44:
  if (uVar8 < *(uint *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    return *(long *)(*(long *)(param_1 + 0x30) + (ulong)uVar8 * 8);
  }
  return 0;
}

