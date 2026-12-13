// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00384d20
// address: 0x384d20
// body: available
// range: 0x384d20-0x385463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00384d20(long param_1)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  int local_104;
  long local_f8;
  int local_f0;
  int local_d8;
  int local_d4;
  long local_d0;
  int local_b4;
  long local_a8;
  int local_98;
  int local_88;
  int local_84;
  long local_80;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_58;
  int local_54;
  long local_50;
  long local_40;
  int local_38;
  
  uVar23 = 1;
LAB_00384d48:
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    return uVar23;
  default:
    local_64 = 0;
    break;
  case 6:
  case 10:
    local_64 = *(uint *)(param_1 + 0x18);
    if (local_64 != 0) {
      lVar11 = *(long *)(param_1 + 0x20);
      local_50 = 0;
      local_54 = 0;
      goto LAB_00384e10;
    }
    break;
  case 7:
    return uVar23 * *(int *)(param_1 + 0x1c);
  case 8:
    goto switchD_00384d88_caseD_8;
  }
  return local_64;
switchD_00384d88_caseD_8:
  piVar1 = (int *)(param_1 + 0x20);
  param_1 = *(long *)(param_1 + 0x18);
  uVar23 = uVar23 * *piVar1;
  goto LAB_00384d48;
LAB_00384e10:
  lVar12 = *(long *)(lVar11 + local_50 * 8);
  uVar22 = 1;
  do {
    switch(*(undefined4 *)(lVar12 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_00384ea0_caseD_1;
    default:
      local_58 = 0;
      goto LAB_00384e38;
    case 6:
    case 10:
      local_58 = *(uint *)(lVar12 + 0x18);
      if (local_58 == 0) goto LAB_00384e38;
      lVar12 = *(long *)(lVar12 + 0x20);
      local_40 = 0;
      local_38 = 0;
      goto LAB_00384ef4;
    case 7:
      local_58 = uVar22 * *(int *)(lVar12 + 0x1c);
      goto LAB_00384e38;
    case 8:
      piVar1 = (int *)(lVar12 + 0x20);
      lVar12 = *(long *)(lVar12 + 0x18);
      uVar22 = uVar22 * *piVar1;
    }
  } while( true );
LAB_00384ef4:
  lVar13 = *(long *)(lVar12 + local_40 * 8);
  local_6c = 1;
LAB_00384f08:
  switch(*(undefined4 *)(lVar13 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 6:
  case 10:
    uVar3 = *(uint *)(lVar13 + 0x18);
    if (uVar3 != 0) {
      lVar13 = *(long *)(lVar13 + 0x20);
      local_80 = 0;
      local_68 = 0;
      goto LAB_00384fbc;
    }
  default:
    local_6c = 0;
    break;
  case 7:
    local_6c = local_6c * *(int *)(lVar13 + 0x1c);
    break;
  case 8:
    goto switchD_00384f68_caseD_8;
  }
  goto LAB_00384f1c;
switchD_00384f68_caseD_8:
  piVar1 = (int *)(lVar13 + 0x20);
  lVar13 = *(long *)(lVar13 + 0x18);
  local_6c = local_6c * *piVar1;
  goto LAB_00384f08;
LAB_00384fbc:
  lVar16 = *(long *)(lVar13 + local_80 * 8);
  local_84 = 1;
LAB_00384fd0:
  switch(*(undefined4 *)(lVar16 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 6:
  case 10:
    uVar4 = *(uint *)(lVar16 + 0x18);
    if (uVar4 != 0) {
      lVar16 = *(long *)(lVar16 + 0x20);
      local_a8 = 0;
      local_88 = 0;
      goto LAB_00385060;
    }
  default:
    local_84 = 0;
    break;
  case 7:
    local_84 = local_84 * *(int *)(lVar16 + 0x1c);
    break;
  case 8:
    goto switchD_00385030_caseD_8;
  }
  goto switchD_00385030_caseD_1;
switchD_00385030_caseD_8:
  piVar1 = (int *)(lVar16 + 0x20);
  lVar16 = *(long *)(lVar16 + 0x18);
  local_84 = local_84 * *piVar1;
  goto LAB_00384fd0;
LAB_00385060:
  lVar17 = *(long *)(lVar16 + local_a8 * 8);
  local_98 = 1;
LAB_00385074:
  switch(*(undefined4 *)(lVar17 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 6:
  case 10:
    uVar5 = *(uint *)(lVar17 + 0x18);
    if (uVar5 != 0) {
      lVar17 = *(long *)(lVar17 + 0x20);
      local_d0 = 0;
      local_b4 = 0;
      goto LAB_00385104;
    }
  default:
    local_98 = 0;
    break;
  case 7:
    local_98 = local_98 * *(int *)(lVar17 + 0x1c);
    break;
  case 8:
    goto switchD_003850d4_caseD_8;
  }
  goto switchD_003850d4_caseD_1;
switchD_003850d4_caseD_8:
  piVar1 = (int *)(lVar17 + 0x20);
  lVar17 = *(long *)(lVar17 + 0x18);
  local_98 = local_98 * *piVar1;
  goto LAB_00385074;
LAB_00385104:
  lVar18 = *(long *)(lVar17 + local_d0 * 8);
  local_d4 = 1;
LAB_00385118:
  switch(*(undefined4 *)(lVar18 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 6:
  case 10:
    uVar6 = *(uint *)(lVar18 + 0x18);
    if (uVar6 != 0) {
      lVar18 = *(long *)(lVar18 + 0x20);
      local_f8 = 0;
      local_d8 = 0;
      goto LAB_003851a8;
    }
  default:
    local_d4 = 0;
    break;
  case 7:
    local_d4 = local_d4 * *(int *)(lVar18 + 0x1c);
    break;
  case 8:
    goto switchD_00385178_caseD_8;
  }
  goto switchD_00385178_caseD_1;
switchD_00385178_caseD_8:
  piVar1 = (int *)(lVar18 + 0x20);
  lVar18 = *(long *)(lVar18 + 0x18);
  local_d4 = local_d4 * *piVar1;
  goto LAB_00385118;
LAB_003851a8:
  lVar19 = *(long *)(lVar18 + local_f8 * 8);
  local_f0 = 1;
LAB_003851bc:
  switch(*(undefined4 *)(lVar19 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 6:
  case 10:
    uVar7 = *(uint *)(lVar19 + 0x18);
    if (uVar7 != 0) {
      lVar14 = *(long *)(lVar19 + 0x20);
      lVar19 = 0;
      local_104 = 0;
      goto LAB_00385240;
    }
  default:
    local_f0 = 0;
    break;
  case 7:
    local_f0 = local_f0 * *(int *)(lVar19 + 0x1c);
    break;
  case 8:
    goto switchD_0038521c_caseD_8;
  }
  goto switchD_0038521c_caseD_1;
switchD_0038521c_caseD_8:
  piVar1 = (int *)(lVar19 + 0x20);
  lVar19 = *(long *)(lVar19 + 0x18);
  local_f0 = local_f0 * *piVar1;
  goto LAB_003851bc;
LAB_00385240:
  iVar27 = 1;
  lVar20 = *(long *)(lVar14 + lVar19 * 8);
  do {
    switch(*(undefined4 *)(lVar20 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_003852a0_caseD_1;
    case 6:
    case 10:
      uVar8 = *(uint *)(lVar20 + 0x18);
      if (uVar8 != 0) {
        lVar15 = *(long *)(lVar20 + 0x20);
        lVar20 = 0;
        iVar25 = 0;
        do {
          lVar21 = *(long *)(lVar15 + lVar20 * 8);
          iVar24 = 1;
LAB_003852cc:
          switch(*(undefined4 *)(lVar21 + 0x3c)) {
          case 1:
          case 2:
          case 3:
          case 4:
            break;
          default:
switchD_0038530c_caseD_5:
            iVar24 = 0;
            break;
          case 6:
          case 10:
            uVar9 = *(uint *)(lVar21 + 0x18);
            if (uVar9 == 0) goto switchD_0038530c_caseD_5;
            lVar28 = *(long *)(lVar21 + 0x20);
            lVar21 = 0;
            iVar26 = 0;
            do {
              lVar2 = lVar21 * 8;
              lVar21 = lVar21 + 1;
              iVar10 = FUN_00384d20(*(undefined8 *)(lVar28 + lVar2));
              iVar26 = iVar26 + iVar10;
            } while ((uint)lVar21 < uVar9);
            iVar24 = iVar24 * iVar26;
            break;
          case 7:
            iVar24 = iVar24 * *(int *)(lVar21 + 0x1c);
            break;
          case 8:
            goto switchD_0038530c_caseD_8;
          }
          lVar20 = lVar20 + 1;
          iVar25 = iVar25 + iVar24;
          if (uVar8 <= (uint)lVar20) {
            iVar27 = iVar27 * iVar25;
            goto switchD_003852a0_caseD_1;
          }
        } while( true );
      }
    default:
      iVar27 = 0;
      goto switchD_003852a0_caseD_1;
    case 7:
      iVar27 = iVar27 * *(int *)(lVar20 + 0x1c);
      goto switchD_003852a0_caseD_1;
    case 8:
      piVar1 = (int *)(lVar20 + 0x20);
      lVar20 = *(long *)(lVar20 + 0x18);
      iVar27 = iVar27 * *piVar1;
    }
  } while( true );
switchD_0038530c_caseD_8:
  piVar1 = (int *)(lVar21 + 0x20);
  lVar21 = *(long *)(lVar21 + 0x18);
  iVar24 = iVar24 * *piVar1;
  goto LAB_003852cc;
switchD_003852a0_caseD_1:
  lVar19 = lVar19 + 1;
  local_104 = local_104 + iVar27;
  if (uVar7 <= (uint)lVar19) goto code_r0x0038527c;
  goto LAB_00385240;
code_r0x0038527c:
  local_f0 = local_f0 * local_104;
switchD_0038521c_caseD_1:
  local_d8 = local_d8 + local_f0;
  local_f8 = local_f8 + 1;
  if (uVar6 <= (uint)local_f8) goto code_r0x003851f8;
  goto LAB_003851a8;
code_r0x003851f8:
  local_d4 = local_d4 * local_d8;
switchD_00385178_caseD_1:
  local_b4 = local_b4 + local_d4;
  local_d0 = local_d0 + 1;
  if (uVar5 <= (uint)local_d0) goto code_r0x00385154;
  goto LAB_00385104;
code_r0x00385154:
  local_98 = local_98 * local_b4;
switchD_003850d4_caseD_1:
  local_88 = local_88 + local_98;
  local_a8 = local_a8 + 1;
  if (uVar4 <= (uint)local_a8) goto code_r0x003850b0;
  goto LAB_00385060;
code_r0x003850b0:
  local_84 = local_84 * local_88;
switchD_00385030_caseD_1:
  local_68 = local_68 + local_84;
  local_80 = local_80 + 1;
  if (uVar3 <= (uint)local_80) goto code_r0x0038500c;
  goto LAB_00384fbc;
code_r0x0038500c:
  local_6c = local_6c * local_68;
LAB_00384f1c:
  local_38 = local_38 + local_6c;
  local_40 = local_40 + 1;
  if (local_58 <= (uint)local_40) goto code_r0x00384f44;
  goto LAB_00384ef4;
code_r0x00384f44:
  local_58 = local_38 * uVar22;
  goto LAB_00384e38;
switchD_00384ea0_caseD_1:
  local_58 = uVar22;
LAB_00384e38:
  local_54 = local_54 + local_58;
  local_50 = local_50 + 1;
  if (local_64 <= (uint)local_50) {
    return local_54 * uVar23;
  }
  goto LAB_00384e10;
}

