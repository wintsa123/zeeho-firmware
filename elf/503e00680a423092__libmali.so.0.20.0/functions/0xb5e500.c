// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b5e500
// address: 0xb5e500
// body: available
// range: 0xb5e500-0xb5ea8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb5e730 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5e500(long *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  int *__src;
  uint *puVar15;
  long lVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  ulong uVar20;
  int *piVar21;
  int *piVar22;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar5 = *(uint *)(param_1 + 2);
  piVar22 = (int *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 * 0xa0);
  *param_1 = (long)puVar10;
  if (piVar22 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar4 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 0x28;
    for (; puVar10 != puVar4; puVar10 = puVar10 + 0x28) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0xffffffff;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar4 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 0x28;
  for (; puVar10 != puVar4; puVar10 = puVar10 + 0x28) {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0xffffffff;
    }
  }
  piVar1 = piVar22 + 0x18;
  piVar3 = piVar22;
  do {
    if (piVar3 == piVar22 + (ulong)uVar5 * 0x28) {
      operator_delete(piVar22);
      return;
    }
    iVar6 = *piVar3;
    if (1 < iVar6 + 2U) {
      lVar16 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xb5e740);
        (*pcVar8)();
      }
      uVar7 = (int)param_1[2] - 1;
      uVar9 = iVar6 * 0x25 & uVar7;
      piVar21 = (int *)(lVar16 + (ulong)uVar9 * 0xa0);
      iVar17 = *(int *)(lVar16 + (ulong)uVar9 * 0xa0);
      if ((iVar6 != iVar17) && (iVar17 != -1)) {
        iVar19 = 1;
        piVar13 = (int *)0x0;
        do {
          if ((piVar13 == (int *)0x0) && (iVar17 == -2)) {
            piVar13 = piVar21;
          }
          uVar9 = uVar9 + iVar19;
          iVar19 = iVar19 + 1;
          uVar9 = uVar9 & uVar7;
          piVar21 = (int *)(lVar16 + (ulong)uVar9 * 0xa0);
          iVar17 = *(int *)(lVar16 + (ulong)uVar9 * 0xa0);
          if (iVar6 == iVar17) goto LAB_00b5e5fc;
        } while (iVar17 != -1);
        if (piVar13 != (int *)0x0) {
          piVar21 = piVar13;
        }
      }
LAB_00b5e5fc:
      puVar2 = (uint *)(piVar3 + 2);
      puVar15 = (uint *)(piVar21 + 2);
      *piVar21 = iVar6;
      piVar21[3] = 0;
      *(byte *)(piVar21 + 2) = *(byte *)(piVar21 + 2) | 1;
      uVar9 = piVar21[2];
      piVar21[2] = uVar9 & 1;
      if ((uVar9 & 1) == 0) {
        piVar13 = *(int **)(piVar21 + 4);
        piVar14 = piVar13 + (uint)piVar21[6];
        if (piVar14 == piVar13) goto LAB_00b5e868;
LAB_00b5e640:
        do {
          if (piVar13 != (int *)0x0) {
            *piVar13 = -1;
          }
          piVar13 = piVar13 + 1;
        } while (piVar14 != piVar13);
        uVar9 = *puVar15 >> 1;
      }
      else {
        piVar13 = piVar21 + 4;
        piVar14 = piVar21 + 0x14;
        if (piVar14 != piVar13) goto LAB_00b5e640;
LAB_00b5e868:
        uVar9 = 0;
      }
      uVar7 = *puVar2;
      *puVar2 = uVar7 & 1 | uVar9 << 1;
      *puVar15 = *puVar15 & 1 | uVar7 & 0xfffffffe;
      iVar6 = piVar21[3];
      piVar21[3] = piVar3[3];
      piVar3[3] = iVar6;
      if ((*puVar15 & 1) == 0) {
        if ((*puVar2 & 1) != 0) {
          puVar12 = puVar2;
          goto LAB_00b5e74c;
        }
        uVar11 = *(undefined8 *)(piVar21 + 4);
        *(undefined8 *)(piVar21 + 4) = *(undefined8 *)(piVar3 + 4);
        *(undefined8 *)(piVar3 + 4) = uVar11;
        iVar6 = piVar21[6];
        piVar21[6] = piVar3[6];
        piVar3[6] = iVar6;
        piVar21[0x16] = 0;
        *(int **)(piVar21 + 0x14) = piVar21 + 0x18;
        piVar21[0x17] = 0x10;
        uVar9 = piVar3[0x16];
        if (uVar9 != 0) goto LAB_00b5e80c;
LAB_00b5e6d4:
        piVar18 = piVar1;
      }
      else {
        if ((*puVar2 & 1) == 0) {
          puVar12 = puVar15;
          puVar15 = puVar2;
LAB_00b5e74c:
          uVar11 = *(undefined8 *)(puVar15 + 2);
          *(byte *)puVar15 = (byte)*puVar15 | 1;
          uVar9 = puVar15[4];
          puVar15[2] = puVar12[2];
          puVar15[3] = puVar12[3];
          puVar15[4] = puVar12[4];
          puVar15[5] = puVar12[5];
          puVar15[6] = puVar12[6];
          puVar15[7] = puVar12[7];
          puVar15[8] = puVar12[8];
          puVar15[9] = puVar12[9];
          puVar15[10] = puVar12[10];
          puVar15[0xb] = puVar12[0xb];
          puVar15[0xc] = puVar12[0xc];
          puVar15[0xd] = puVar12[0xd];
          puVar15[0xe] = puVar12[0xe];
          puVar15[0xf] = puVar12[0xf];
          puVar15[0x10] = puVar12[0x10];
          puVar15[0x11] = puVar12[0x11];
          *(undefined8 *)(puVar12 + 2) = uVar11;
          puVar12[4] = uVar9;
          *(byte *)puVar12 = (byte)*puVar12 & 0xfe;
        }
        else {
          iVar6 = piVar21[4];
          piVar21[4] = piVar3[4];
          piVar3[4] = iVar6;
          iVar6 = piVar21[5];
          piVar21[5] = piVar3[5];
          piVar3[5] = iVar6;
          iVar6 = piVar21[6];
          piVar21[6] = piVar3[6];
          piVar3[6] = iVar6;
          iVar6 = piVar21[7];
          piVar21[7] = piVar3[7];
          piVar3[7] = iVar6;
          iVar6 = piVar21[8];
          piVar21[8] = piVar3[8];
          piVar3[8] = iVar6;
          iVar6 = piVar21[9];
          piVar21[9] = piVar3[9];
          piVar3[9] = iVar6;
          iVar6 = piVar21[10];
          piVar21[10] = piVar3[10];
          piVar3[10] = iVar6;
          iVar6 = piVar21[0xb];
          piVar21[0xb] = piVar3[0xb];
          piVar3[0xb] = iVar6;
          iVar6 = piVar21[0xc];
          piVar21[0xc] = piVar3[0xc];
          piVar3[0xc] = iVar6;
          iVar6 = piVar21[0xd];
          piVar21[0xd] = piVar3[0xd];
          piVar3[0xd] = iVar6;
          iVar6 = piVar21[0xe];
          piVar21[0xe] = piVar3[0xe];
          piVar3[0xe] = iVar6;
          iVar6 = piVar21[0xf];
          piVar21[0xf] = piVar3[0xf];
          piVar3[0xf] = iVar6;
          iVar6 = piVar21[0x10];
          piVar21[0x10] = piVar3[0x10];
          piVar3[0x10] = iVar6;
          iVar6 = piVar21[0x11];
          piVar21[0x11] = piVar3[0x11];
          piVar3[0x11] = iVar6;
          iVar6 = piVar21[0x12];
          piVar21[0x12] = piVar3[0x12];
          piVar3[0x12] = iVar6;
          iVar6 = piVar21[0x13];
          piVar21[0x13] = piVar3[0x13];
          piVar3[0x13] = iVar6;
        }
        piVar21[0x16] = 0;
        *(int **)(piVar21 + 0x14) = piVar21 + 0x18;
        piVar21[0x17] = 0x10;
        uVar9 = piVar3[0x16];
        if (uVar9 == 0) goto LAB_00b5e6d4;
LAB_00b5e80c:
        uVar20 = (ulong)uVar9;
        piVar14 = piVar21 + 0x18;
        piVar13 = piVar21 + 0x14;
        if (piVar13 == piVar3 + 0x14) goto LAB_00b5e6d4;
        piVar18 = *(int **)(piVar3 + 0x14);
        if (piVar18 == piVar1) {
          __src = piVar1;
          if (0x10 < uVar20) {
            FUN_00ffe354(piVar13,piVar14,uVar20,4);
            __src = *(int **)(piVar3 + 0x14);
            piVar14 = *(int **)(piVar21 + 0x14);
            uVar20 = (ulong)(uint)piVar3[0x16];
          }
          if (uVar20 != 0) {
            memcpy(piVar14,__src,uVar20 << 2);
          }
          piVar21[0x16] = uVar9;
          piVar3[0x16] = 0;
        }
        else {
          *(int **)piVar13 = piVar18;
          piVar21[0x16] = piVar3[0x16];
          piVar21[0x17] = piVar3[0x17];
          *(int **)(piVar3 + 0x14) = piVar1;
          piVar3[0x17] = 0;
          piVar3[0x16] = 0;
          piVar18 = piVar1;
        }
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      if (*(int **)(piVar3 + 0x14) != piVar18) {
        free(*(int **)(piVar3 + 0x14));
      }
      if ((*puVar2 & 1) == 0) {
        operator_delete(*(void **)(piVar3 + 4));
      }
    }
    piVar3 = piVar3 + 0x28;
    piVar1 = piVar1 + 0x28;
  } while( true );
}

