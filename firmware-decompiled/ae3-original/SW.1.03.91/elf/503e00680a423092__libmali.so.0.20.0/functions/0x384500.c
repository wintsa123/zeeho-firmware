// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00384500
// address: 0x384500
// body: available
// range: 0x384500-0x384d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00384500(long param_1)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  int local_100;
  int local_fc;
  long local_f0;
  uint local_e0;
  int local_dc;
  int local_d8;
  uint local_d4;
  long local_c8;
  int local_b8;
  int local_b4;
  long local_a8;
  uint local_98;
  int local_94;
  int local_90;
  uint local_8c;
  long local_80;
  uint local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_58;
  int local_54;
  long local_50;
  long local_40;
  int local_30;
  
  iVar18 = 1;
LAB_00384528:
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    return iVar18 * *(int *)(param_1 + 0x1c);
  default:
    local_64 = 0;
    break;
  case 6:
  case 10:
    local_64 = *(uint *)(param_1 + 0x18);
    if (local_64 != 0) {
      lVar6 = *(long *)(param_1 + 0x20);
      local_50 = 0;
      local_54 = 0;
      goto LAB_003845f8;
    }
    break;
  case 7:
    return *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x20) * iVar18;
  case 8:
    goto switchD_00384568_caseD_8;
  }
  return local_64;
switchD_00384568_caseD_8:
  piVar1 = (int *)(param_1 + 0x20);
  param_1 = *(long *)(param_1 + 0x18);
  iVar18 = iVar18 * *piVar1;
  goto LAB_00384528;
LAB_003845f8:
  lVar7 = *(long *)(lVar6 + local_50 * 8);
  iVar16 = 1;
  do {
    switch(*(undefined4 *)(lVar7 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384688_caseD_1;
    default:
      local_58 = 0;
      goto LAB_00384620;
    case 6:
    case 10:
      local_58 = *(uint *)(lVar7 + 0x18);
      if (local_58 == 0) goto LAB_00384620;
      lVar7 = *(long *)(lVar7 + 0x20);
      local_40 = 0;
      local_30 = 0;
      goto LAB_003846e4;
    case 7:
      local_58 = *(int *)(lVar7 + 0x1c) * *(int *)(lVar7 + 0x20) * iVar16;
      goto LAB_00384620;
    case 8:
      piVar1 = (int *)(lVar7 + 0x20);
      lVar7 = *(long *)(lVar7 + 0x18);
      iVar16 = iVar16 * *piVar1;
    }
  } while( true );
LAB_003846e4:
  lVar8 = *(long *)(lVar7 + local_40 * 8);
  iVar17 = 1;
  do {
    switch(*(undefined4 *)(lVar8 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384758_caseD_1;
    default:
      local_70 = 0;
      goto LAB_0038470c;
    case 6:
    case 10:
      local_70 = *(uint *)(lVar8 + 0x18);
      if (local_70 == 0) goto LAB_0038470c;
      lVar8 = *(long *)(lVar8 + 0x20);
      local_80 = 0;
      local_6c = 0;
      goto LAB_003847b4;
    case 7:
      local_70 = *(int *)(lVar8 + 0x1c) * *(int *)(lVar8 + 0x20) * iVar17;
      goto LAB_0038470c;
    case 8:
      piVar1 = (int *)(lVar8 + 0x20);
      lVar8 = *(long *)(lVar8 + 0x18);
      iVar17 = iVar17 * *piVar1;
    }
  } while( true );
LAB_003847b4:
  lVar10 = *(long *)(lVar8 + local_80 * 8);
  local_68 = 1;
  do {
    switch(*(undefined4 *)(lVar10 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384828_caseD_1;
    default:
      local_8c = 0;
      goto LAB_003847dc;
    case 6:
    case 10:
      local_8c = *(uint *)(lVar10 + 0x18);
      if (local_8c == 0) goto LAB_003847dc;
      lVar10 = *(long *)(lVar10 + 0x20);
      local_a8 = 0;
      local_94 = 0;
      goto LAB_00384870;
    case 7:
      local_8c = *(int *)(lVar10 + 0x1c) * *(int *)(lVar10 + 0x20) * local_68;
      goto LAB_003847dc;
    case 8:
      piVar1 = (int *)(lVar10 + 0x20);
      lVar10 = *(long *)(lVar10 + 0x18);
      local_68 = local_68 * *piVar1;
    }
  } while( true );
LAB_00384870:
  lVar11 = *(long *)(lVar10 + local_a8 * 8);
  local_90 = 1;
  do {
    switch(*(undefined4 *)(lVar11 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_003848e4_caseD_1;
    default:
      local_98 = 0;
      goto LAB_00384898;
    case 6:
    case 10:
      local_98 = *(uint *)(lVar11 + 0x18);
      if (local_98 == 0) goto LAB_00384898;
      lVar11 = *(long *)(lVar11 + 0x20);
      local_c8 = 0;
      local_b8 = 0;
      goto LAB_0038492c;
    case 7:
      local_98 = *(int *)(lVar11 + 0x1c) * *(int *)(lVar11 + 0x20) * local_90;
      goto LAB_00384898;
    case 8:
      piVar1 = (int *)(lVar11 + 0x20);
      lVar11 = *(long *)(lVar11 + 0x18);
      local_90 = local_90 * *piVar1;
    }
  } while( true );
LAB_0038492c:
  lVar12 = *(long *)(lVar11 + local_c8 * 8);
  local_b4 = 1;
  do {
    switch(*(undefined4 *)(lVar12 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_003849a0_caseD_1;
    default:
      local_d4 = 0;
      goto LAB_00384954;
    case 6:
    case 10:
      local_d4 = *(uint *)(lVar12 + 0x18);
      if (local_d4 == 0) goto LAB_00384954;
      lVar12 = *(long *)(lVar12 + 0x20);
      local_f0 = 0;
      local_d8 = 0;
      goto LAB_00384a04;
    case 7:
      local_d4 = *(int *)(lVar12 + 0x1c) * *(int *)(lVar12 + 0x20) * local_b4;
      goto LAB_00384954;
    case 8:
      piVar1 = (int *)(lVar12 + 0x20);
      lVar12 = *(long *)(lVar12 + 0x18);
      local_b4 = local_b4 * *piVar1;
    }
  } while( true );
LAB_00384a04:
  lVar13 = *(long *)(lVar12 + local_f0 * 8);
  local_dc = 1;
  do {
    switch(*(undefined4 *)(lVar13 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384a78_caseD_1;
    default:
      local_e0 = 0;
      goto LAB_00384a2c;
    case 6:
    case 10:
      local_e0 = *(uint *)(lVar13 + 0x18);
      if (local_e0 == 0) goto LAB_00384a2c;
      lVar9 = *(long *)(lVar13 + 0x20);
      lVar13 = 0;
      local_fc = 0;
      goto LAB_00384ab4;
    case 7:
      local_e0 = *(int *)(lVar13 + 0x1c) * *(int *)(lVar13 + 0x20) * local_dc;
      goto LAB_00384a2c;
    case 8:
      piVar1 = (int *)(lVar13 + 0x20);
      lVar13 = *(long *)(lVar13 + 0x18);
      local_dc = local_dc * *piVar1;
    }
  } while( true );
LAB_00384ab4:
  lVar14 = *(long *)(lVar9 + lVar13 * 8);
  local_100 = 1;
  do {
    switch(*(undefined4 *)(lVar14 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384b18_caseD_1;
    default:
      iVar20 = 0;
      goto LAB_00384ad8;
    case 6:
    case 10:
      uVar3 = *(uint *)(lVar14 + 0x18);
      iVar20 = 0;
      if (uVar3 == 0) goto LAB_00384ad8;
      lVar22 = *(long *)(lVar14 + 0x20);
      lVar14 = 0;
      iVar20 = 0;
      goto LAB_00384b4c;
    case 7:
      iVar20 = *(int *)(lVar14 + 0x1c) * *(int *)(lVar14 + 0x20) * local_100;
      goto LAB_00384ad8;
    case 8:
      piVar1 = (int *)(lVar14 + 0x20);
      lVar14 = *(long *)(lVar14 + 0x18);
      local_100 = local_100 * *piVar1;
    }
  } while( true );
LAB_00384b4c:
  lVar15 = *(long *)(lVar22 + lVar14 * 8);
  iVar21 = 1;
  do {
    switch(*(undefined4 *)(lVar15 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384b94_caseD_1;
    default:
      iVar19 = 0;
      goto LAB_00384b68;
    case 6:
    case 10:
      uVar4 = *(uint *)(lVar15 + 0x18);
      iVar19 = 0;
      if (uVar4 != 0) {
        lVar23 = *(long *)(lVar15 + 0x20);
        lVar15 = 0;
        iVar19 = 0;
        do {
          lVar2 = lVar15 * 8;
          lVar15 = lVar15 + 1;
          iVar5 = FUN_00384500(*(undefined8 *)(lVar23 + lVar2));
          iVar19 = iVar19 + iVar5;
        } while ((uint)lVar15 < uVar4);
        iVar19 = iVar19 * iVar21;
      }
      goto LAB_00384b68;
    case 7:
      iVar19 = *(int *)(lVar15 + 0x1c) * *(int *)(lVar15 + 0x20) * iVar21;
      goto LAB_00384b68;
    case 8:
      piVar1 = (int *)(lVar15 + 0x20);
      lVar15 = *(long *)(lVar15 + 0x18);
      iVar21 = iVar21 * *piVar1;
    }
  } while( true );
switchD_00384b94_caseD_1:
  iVar19 = iVar21 * *(int *)(lVar15 + 0x1c);
LAB_00384b68:
  lVar14 = lVar14 + 1;
  iVar20 = iVar20 + iVar19;
  if (uVar3 <= (uint)lVar14) goto code_r0x00384b78;
  goto LAB_00384b4c;
code_r0x00384b78:
  iVar20 = iVar20 * local_100;
  goto LAB_00384ad8;
switchD_00384b18_caseD_1:
  iVar20 = local_100 * *(int *)(lVar14 + 0x1c);
LAB_00384ad8:
  lVar13 = lVar13 + 1;
  local_fc = local_fc + iVar20;
  if (local_e0 <= (uint)lVar13) goto code_r0x00384af4;
  goto LAB_00384ab4;
code_r0x00384af4:
  local_e0 = local_fc * local_dc;
  goto LAB_00384a2c;
switchD_00384a78_caseD_1:
  local_e0 = local_dc * *(int *)(lVar13 + 0x1c);
LAB_00384a2c:
  local_d8 = local_d8 + local_e0;
  local_f0 = local_f0 + 1;
  if (local_d4 <= (uint)local_f0) goto code_r0x00384a54;
  goto LAB_00384a04;
code_r0x00384a54:
  local_d4 = local_d8 * local_b4;
  goto LAB_00384954;
switchD_003849a0_caseD_1:
  local_d4 = local_b4 * *(int *)(lVar12 + 0x1c);
LAB_00384954:
  local_b8 = local_b8 + local_d4;
  local_c8 = local_c8 + 1;
  if (local_98 <= (uint)local_c8) goto code_r0x0038497c;
  goto LAB_0038492c;
code_r0x0038497c:
  local_98 = local_b8 * local_90;
  goto LAB_00384898;
switchD_003848e4_caseD_1:
  local_98 = local_90 * *(int *)(lVar11 + 0x1c);
LAB_00384898:
  local_94 = local_94 + local_98;
  local_a8 = local_a8 + 1;
  if (local_8c <= (uint)local_a8) goto code_r0x003848c0;
  goto LAB_00384870;
code_r0x003848c0:
  local_8c = local_94 * local_68;
  goto LAB_003847dc;
switchD_00384828_caseD_1:
  local_8c = local_68 * *(int *)(lVar10 + 0x1c);
LAB_003847dc:
  local_6c = local_6c + local_8c;
  local_80 = local_80 + 1;
  if (local_70 <= (uint)local_80) goto code_r0x00384804;
  goto LAB_003847b4;
code_r0x00384804:
  local_70 = local_6c * iVar17;
  goto LAB_0038470c;
switchD_00384758_caseD_1:
  local_70 = iVar17 * *(int *)(lVar8 + 0x1c);
LAB_0038470c:
  local_30 = local_30 + local_70;
  local_40 = local_40 + 1;
  if (local_58 <= (uint)local_40) goto code_r0x00384734;
  goto LAB_003846e4;
code_r0x00384734:
  local_58 = local_30 * iVar16;
  goto LAB_00384620;
switchD_00384688_caseD_1:
  local_58 = iVar16 * *(int *)(lVar7 + 0x1c);
LAB_00384620:
  local_54 = local_54 + local_58;
  local_50 = local_50 + 1;
  if (local_64 <= (uint)local_50) {
    return local_54 * iVar18;
  }
  goto LAB_003845f8;
}

