// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_002ebd5c
// address: 0x2ebd5c
// body: available
// range: 0x2ebd5c-0x2ebd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ebd5c(int param_1,char param_2,int param_3,char param_4,long param_5,long param_6)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  byte abStack_190 [400];
  
  iVar8 = param_1 + param_3 * 0x40;
  cVar7 = (char)param_1;
  if (param_2 == '\0') {
    iVar11 = 0x1284;
    if (param_4 == '\0') {
      iVar11 = 0;
    }
    uVar22 = (ulong)(uint)(iVar8 + iVar11);
    if (param_3 == 1) {
      uVar20 = 6;
      bVar5 = 0x81;
      uVar13 = 5;
      uVar14 = 4;
      uVar21 = 3;
      uVar12 = 2;
      uVar9 = 0;
      bVar4 = 0x80;
      uVar17 = 1;
      goto LAB_002ec108;
    }
    if (param_3 == 0) {
      uVar20 = 0;
      bVar5 = 0x80;
      goto LAB_002ec040;
    }
    if (param_3 != 2) {
      return;
    }
    uVar9 = 0;
    bVar5 = 0x80;
LAB_002ebde4:
    uVar15 = param_1 / 2;
    uVar20 = (uint)uVar9;
    if ((int)uVar15 < 1) {
      uVar15 = 0;
      uVar17 = 0;
    }
    else {
      uVar20 = uVar20 + uVar15 * 6;
      bVar4 = bVar5;
      bVar19 = 0;
      do {
        iVar8 = (int)uVar9;
        bVar16 = bVar19 + 1;
        abStack_190[uVar9] = bVar4;
        abStack_190[iVar8 + 1] = bVar16;
        abStack_190[iVar8 + 2] = bVar19;
        abStack_190[iVar8 + 3] = bVar4;
        uVar9 = (ulong)(iVar8 + 6U);
        abStack_190[iVar8 + 4] = bVar4 + 1;
        abStack_190[iVar8 + 5] = bVar16;
        bVar4 = bVar4 + 1;
        bVar19 = bVar16;
      } while (iVar8 + 6U != uVar20);
      uVar17 = uVar15 & 0xff;
      bVar5 = bVar5 + (char)uVar15;
    }
    bVar16 = (byte)uVar17;
    if (param_1 + -1 <= (int)uVar15) goto LAB_002ebf5c;
    uVar12 = uVar20;
    bVar4 = bVar5;
    do {
      bVar19 = (byte)uVar17;
      abStack_190[uVar12] = bVar19;
      uVar21 = uVar12 + 5;
      bVar3 = bVar4 + 1;
      abStack_190[uVar12 + 1] = bVar4;
      abStack_190[uVar12 + 2] = bVar3;
      abStack_190[uVar12 + 3] = bVar19;
      abStack_190[uVar12 + 4] = bVar3;
      uVar12 = uVar12 + 6;
      uVar17 = (uint)(byte)(bVar19 + 1);
      abStack_190[uVar21] = bVar19 + 1;
      bVar4 = bVar3;
    } while (uVar12 != param_1 * 6 + -6 + uVar20 + uVar15 * -6);
    cVar7 = (cVar7 + -2) - (char)uVar15;
    uVar20 = uVar20 - 6;
LAB_002ebf40:
    bVar5 = cVar7 + bVar5 + 1;
    bVar16 = cVar7 + bVar16 + 1;
    uVar20 = uVar20 + (param_1 - uVar15) * 6;
LAB_002ebf5c:
    if (param_2 == '\0') goto LAB_002ebf94;
    bVar4 = bVar5 + 1;
    uVar17 = uVar20 + 1;
    uVar12 = uVar20 + 2;
    uVar21 = uVar20;
    uVar20 = uVar20 + 3;
  }
  else {
    if (param_4 == '\0') {
      uVar17 = iVar8 + 0xc0;
    }
    else {
      uVar17 = iVar8 + 0x1344;
    }
    uVar22 = (ulong)uVar17;
    abStack_190[0] = 0x80;
    abStack_190[1] = 0x81;
    abStack_190[2] = 0;
    if (param_3 == 1) {
      uVar20 = 9;
      bVar5 = 0x82;
      uVar13 = 8;
      uVar14 = 7;
      uVar21 = 6;
      uVar12 = 5;
      uVar17 = 4;
      uVar9 = 3;
      bVar4 = 0x81;
LAB_002ec108:
      uVar18 = param_1 / 2;
      if ((int)uVar18 < 2) {
        uVar15 = 2;
        uVar18 = 1;
        bVar19 = 0;
      }
      else {
        uVar17 = 0;
        uVar10 = uVar9;
        bVar5 = bVar4;
        do {
          iVar8 = (int)uVar10;
          bVar19 = bVar5 + 1;
          abStack_190[uVar10] = bVar5;
          abStack_190[iVar8 + 1] = bVar19;
          abStack_190[iVar8 + 2] = (byte)uVar17;
          uVar12 = uVar17 + 1;
          abStack_190[iVar8 + 3] = (byte)uVar17;
          abStack_190[iVar8 + 4] = bVar19;
          uVar10 = (ulong)(iVar8 + 6);
          uVar17 = uVar12 & 0xff;
          abStack_190[iVar8 + 5] = (byte)uVar12;
          bVar5 = bVar19;
        } while (uVar17 != (uVar18 - 1 & 0xff));
        uVar15 = uVar18 + 1;
        bVar19 = (char)uVar18 - 1;
        uVar20 = (int)uVar9 + uVar18 * 6 + -6;
        uVar9 = (ulong)uVar20;
        uVar17 = uVar20 + 1;
        bVar4 = bVar19 + bVar4;
        uVar18 = uVar18 & 0xff;
        uVar12 = uVar20 + 2;
        uVar21 = uVar20 + 3;
        uVar14 = uVar20 + 4;
        bVar5 = bVar4 + 1;
        uVar13 = uVar20 + 5;
        uVar20 = uVar20 + 6;
      }
      abStack_190[uVar9] = bVar4;
      bVar16 = (byte)uVar18;
      abStack_190[uVar17] = bVar16;
      abStack_190[uVar12] = bVar19;
      abStack_190[uVar21] = bVar4;
      abStack_190[uVar14] = bVar5;
      abStack_190[uVar13] = bVar16;
      if ((int)uVar15 < param_1) {
        uVar17 = uVar20;
        bVar4 = bVar5;
        do {
          bVar19 = bVar4 + 1;
          abStack_190[uVar17] = bVar4;
          uVar12 = uVar17 + 5;
          abStack_190[uVar17 + 1] = bVar19;
          bVar4 = (byte)uVar18;
          abStack_190[uVar17 + 2] = bVar4;
          abStack_190[uVar17 + 3] = bVar4;
          abStack_190[uVar17 + 4] = bVar19;
          uVar17 = uVar17 + 6;
          uVar18 = (uint)(byte)(bVar4 + 1);
          abStack_190[uVar12] = bVar4 + 1;
          bVar4 = bVar19;
        } while (uVar17 != uVar20 + param_1 * 6 + uVar15 * -6);
        cVar7 = (cVar7 + -1) - (char)uVar15;
        goto LAB_002ebf40;
      }
      goto LAB_002ebf5c;
    }
    if (param_3 == 0) {
      uVar20 = 3;
      bVar5 = 0x81;
LAB_002ec040:
      if (param_1 < 2) {
        bVar16 = 0;
      }
      else {
        uVar12 = 0;
        uVar17 = uVar20;
        bVar4 = bVar5;
        do {
          abStack_190[uVar17] = (byte)uVar12;
          uVar21 = uVar17 + 5;
          bVar19 = bVar4 + 1;
          abStack_190[uVar17 + 1] = bVar4;
          uVar14 = uVar12 + 1;
          abStack_190[uVar17 + 2] = bVar19;
          abStack_190[uVar17 + 3] = (byte)uVar12;
          abStack_190[uVar17 + 4] = bVar19;
          uVar12 = uVar14 & 0xff;
          uVar17 = uVar17 + 6;
          abStack_190[uVar21] = (byte)uVar14;
          bVar4 = bVar19;
        } while ((uVar14 & 0xff) != (param_1 - 1U & 0xff));
        bVar16 = cVar7 - 1;
        bVar5 = bVar16 + bVar5;
        uVar20 = uVar20 + param_1 * 6 + -6;
      }
      goto LAB_002ebf5c;
    }
    if (param_3 == 2) {
      uVar9 = 3;
      bVar5 = 0x81;
      goto LAB_002ebde4;
    }
    uVar20 = 6;
    bVar4 = 0x82;
    uVar12 = 5;
    uVar17 = 4;
    bVar16 = 0;
    bVar5 = 0x81;
    uVar21 = 3;
  }
  abStack_190[uVar21] = bVar5;
  abStack_190[uVar17] = bVar4;
  abStack_190[uVar12] = bVar16;
LAB_002ebf94:
  if (param_4 == '\0') {
    if (uVar20 == 0) {
      return;
    }
    pbVar6 = abStack_190;
    do {
      bVar5 = pbVar6[1];
      pbVar1 = pbVar6 + 3;
      pbVar6[1] = pbVar6[2];
      pbVar6[2] = bVar5;
      pbVar6 = pbVar1;
    } while ((uint)((int)pbVar1 - (int)abStack_190) < uVar20);
  }
  else if (uVar20 == 0) {
    return;
  }
  lVar2 = (uVar22 & 0xffffff) * 0x100;
  bVar5 = FUN_002eb080(param_6 + lVar2 + 4,abStack_190,uVar20);
  *(uint *)(param_6 + lVar2) = bVar5 - 1;
  *(byte *)(param_5 + uVar22) = bVar5 - 1;
  *(char *)(param_5 + (ulong)((int)uVar22 + 0x2508)) = (char)((ulong)uVar20 / 3);
  return;
}

