// 功能：功能未能确认；可见将 0 写入 param_1 偏移 800 处的操作。
// rea decompile_all
// name: FUN_00f74900
// address: 0xf74900
// body: available
// range: 0xf74900-0xf74dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f74900(long param_1,int param_2,char param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = *(uint *)(param_1 + 0x328);
  piVar16 = *(int **)(param_1 + 0x318);
  local_24 = param_2;
  if (uVar3 == 0) {
LAB_00f74bbc:
    uVar5 = uVar3 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 0x328) = uVar5;
    puVar9 = operator_new((ulong)uVar5 << 4);
    *(undefined4 *)(param_1 + 800) = 0;
    *(undefined4 **)(param_1 + 0x318) = puVar9;
    *(undefined4 *)(param_1 + 0x324) = 0;
    if (piVar16 == (int *)0x0) {
      puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x328) * 4;
      for (; puVar9 != puVar2; puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
        }
      }
    }
    else {
      puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x328) * 4;
      for (; piVar11 = piVar16, puVar9 != puVar2; puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
        }
      }
      for (; piVar11 != piVar16 + (ulong)uVar3 * 4; piVar11 = piVar11 + 4) {
        iVar10 = *piVar11;
        if (1 < iVar10 + 2U) {
          lVar7 = *(long *)(param_1 + 0x318);
          if (*(int *)(param_1 + 0x328) == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xf74cb4);
            (*pcVar4)();
          }
          uVar5 = *(int *)(param_1 + 0x328) - 1;
          uVar6 = (ulong)(iVar10 * 0x25 & uVar5);
          piVar12 = (int *)(lVar7 + uVar6 * 0x10);
          iVar13 = *(int *)(lVar7 + uVar6 * 0x10);
          if ((iVar10 != iVar13) && (iVar13 != -1)) {
            iVar15 = 1;
            piVar14 = (int *)0x0;
            do {
              if ((piVar14 == (int *)0x0) && (iVar13 == -2)) {
                piVar14 = piVar12;
              }
              uVar1 = (int)uVar6 + iVar15;
              iVar15 = iVar15 + 1;
              uVar6 = (ulong)(uVar1 & uVar5);
              piVar12 = (int *)(lVar7 + uVar6 * 0x10);
              iVar13 = *(int *)(lVar7 + uVar6 * 0x10);
              if (iVar10 == iVar13) goto LAB_00f74c68;
            } while (iVar13 != -1);
            if (piVar14 != (int *)0x0) {
              piVar12 = piVar14;
            }
          }
LAB_00f74c68:
          *piVar12 = iVar10;
          *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(piVar11 + 2);
          *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
        }
      }
      operator_delete(piVar16);
    }
LAB_00f74cc0:
    FUN_00f73ecc(param_1 + 0x318,&local_24,local_18);
    iVar10 = *(int *)(param_1 + 800) + 1;
    piVar12 = local_18[0];
LAB_00f74a84:
    *(int *)(param_1 + 800) = iVar10;
    if (*piVar12 != -1) {
      *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
    }
    *piVar12 = local_24;
    piVar12[2] = 0;
    piVar12[3] = 0;
    piVar16 = (int *)FUN_005c90c4(param_1 + 0x30,4,8);
LAB_00f74a38:
    *piVar16 = 0;
    *(int **)(piVar12 + 2) = piVar16;
  }
  else {
    uVar6 = (ulong)(uVar3 - 1 & param_2 * 0x25);
    piVar11 = piVar16 + uVar6 * 4;
    iVar10 = piVar16[uVar6 * 4];
    piVar12 = piVar11;
    if (param_2 != iVar10) {
      if (iVar10 != -1) {
        iVar13 = 1;
        piVar11 = (int *)0x0;
        do {
          if ((piVar11 == (int *)0x0) && (iVar10 == -2)) {
            piVar11 = piVar12;
          }
          uVar5 = (int)uVar6 + iVar13;
          iVar13 = iVar13 + 1;
          uVar6 = (ulong)(uVar5 & uVar3 - 1);
          piVar12 = piVar16 + uVar6 * 4;
          iVar10 = piVar16[uVar6 * 4];
          if (param_2 == iVar10) goto LAB_00f74954;
        } while (iVar10 != -1);
        if (piVar11 == (int *)0x0) {
          piVar11 = piVar12;
        }
      }
      iVar10 = *(int *)(param_1 + 800) + 1;
      if (uVar3 * 3 <= (uint)(iVar10 * 4)) goto LAB_00f74bbc;
      piVar12 = piVar11;
      if ((uVar3 - *(int *)(param_1 + 0x324)) - iVar10 <= uVar3 >> 3) {
        FUN_00f74070(param_1 + 0x318,uVar3);
        goto LAB_00f74cc0;
      }
      goto LAB_00f74a84;
    }
LAB_00f74954:
    piVar16 = *(int **)(piVar12 + 2);
    if (piVar16 == (int *)0x0) {
      piVar16 = (int *)FUN_005c90c4(param_1 + 0x30,4,8);
      goto LAB_00f74a38;
    }
  }
  local_1c = *piVar16;
  uVar3 = *(uint *)(param_1 + 0x2d0);
  if (param_3 == '\0') {
    local_1c = local_1c + 1;
  }
  local_20 = param_2;
  if (uVar3 != 0) {
    iVar10 = 1;
    piVar16 = (int *)0x0;
    lVar7 = CONCAT44(param_2 * 0x25,local_1c * 0x25);
    uVar6 = (lVar7 - (lVar7 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar5 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    do {
      uVar5 = uVar3 - 1 & uVar5;
      lVar7 = (ulong)uVar5 * 0x10;
      piVar11 = (int *)(*(long *)(param_1 + 0x2c0) + lVar7);
      iVar13 = *(int *)(*(long *)(param_1 + 0x2c0) + lVar7);
      if ((param_2 == iVar13) && (local_1c == piVar11[1])) {
        if (*(long *)(piVar11 + 2) != 0) {
          return;
        }
        goto LAB_00f74b30;
      }
      if (iVar13 == -1) {
        if (piVar11[1] == -1) goto code_r0x00f74ac8;
      }
      else if (((iVar13 == -2) && (piVar11[1] == -2)) && (piVar16 == (int *)0x0)) {
        piVar16 = piVar11;
      }
      uVar5 = iVar10 + uVar5;
      iVar10 = iVar10 + 1;
    } while( true );
  }
LAB_00f74b88:
  uVar3 = uVar3 * 2;
  goto LAB_00f74b8c;
code_r0x00f74ac8:
  iVar10 = *(int *)(param_1 + 0x2c8) + 1;
  if (piVar16 == (int *)0x0) {
    piVar16 = piVar11;
  }
  if (uVar3 * 3 <= (uint)(iVar10 * 4)) goto LAB_00f74b88;
  if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x2cc)) - iVar10) {
    local_18[0] = piVar16;
    goto LAB_00f74b04;
  }
LAB_00f74b8c:
  FUN_00f74208(param_1 + 0x2c0,uVar3);
  FUN_00f73f78(param_1 + 0x2c0,&local_20,local_18);
  iVar10 = *(int *)(param_1 + 0x2c8) + 1;
LAB_00f74b04:
  *(int *)(param_1 + 0x2c8) = iVar10;
  if ((*local_18[0] != -1) || (local_18[0][1] != -1)) {
    *(int *)(param_1 + 0x2cc) = *(int *)(param_1 + 0x2cc) + -1;
  }
  *local_18[0] = local_20;
  local_18[0][2] = 0;
  local_18[0][3] = 0;
  local_18[0][1] = local_1c;
  piVar11 = local_18[0];
LAB_00f74b30:
  local_18[0] = (int *)0x11ae540;
  local_7 = 1;
  local_8 = 3;
  uVar8 = FUN_00f712d0(param_1,local_18,1,0);
  *(undefined8 *)(piVar11 + 2) = uVar8;
  return;
}

