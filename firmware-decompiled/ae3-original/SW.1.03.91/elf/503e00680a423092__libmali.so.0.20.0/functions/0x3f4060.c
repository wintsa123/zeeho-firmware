// 功能：功能未能确认；根据 *puVar16 分派处理分支。
// rea decompile_all
// name: FUN_003f4060
// address: 0x3f4060
// body: available
// range: 0x3f4060-0x3f4553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003f4060(long *param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined4 *puVar16;
  long lVar17;
  long *plVar18;
  int *piVar19;
  
  plVar15 = *(long **)((int *)param_1[2] + 8);
  if (plVar15 == (long *)0x0) {
    return -1;
  }
  bVar1 = param_4 - 2U < 2;
  bVar5 = param_4 == 0;
  bVar4 = bVar1 || bVar5;
  iVar3 = param_2 + -5;
  lVar17 = 0;
  if (*(int *)param_1[2] == 0x2d) goto LAB_003f41f0;
LAB_003f4114:
  uVar7 = FUN_003f32a0(plVar15[1],param_2,param_3,param_4);
  cVar2 = *(char *)(param_1[2] + 0x28);
  uVar9 = param_3;
  do {
    if (cVar2 == '\0') {
      uVar10 = (ulong)uVar7;
      lVar14 = 0;
      if (uVar10 != 0) {
        lVar14 = (long)(lVar17 + (ulong)(uVar7 - 1)) / (long)uVar10;
      }
      lVar17 = lVar14 * uVar10;
    }
    if (plVar15 == param_1) {
      return lVar17;
    }
    puVar16 = (undefined4 *)plVar15[1];
    switch(*puVar16) {
    case 10:
    case 0x2d:
      uVar10 = 0;
      lVar14 = 0;
      for (plVar18 = *(long **)(puVar16 + 8); plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
        lVar11 = FUN_003f32a0(plVar18[1],param_2,uVar9,param_4);
        if (*(char *)(puVar16 + 10) == '\0') {
          uVar10 = uVar10 + lVar11 + -1;
          lVar13 = 0;
          if (lVar11 != 0) {
            lVar13 = (long)uVar10 / lVar11;
          }
          lVar13 = uVar10 - lVar13 * lVar11;
        }
        else {
          lVar13 = 0;
          lVar11 = 1;
        }
        if (lVar14 < lVar11) {
          lVar14 = lVar11;
        }
        lVar11 = FUN_003f3a40(plVar18[1],param_2,uVar9,param_4,bVar4);
        uVar10 = (uVar10 - lVar13) + lVar11;
      }
      if (bVar4) {
        if ((lVar14 < 0x10) && (param_4 == 2)) {
          lVar11 = 0xf;
          lVar14 = 0x10;
        }
        else {
          lVar11 = lVar14 + -1;
        }
        lVar13 = 0;
        if (lVar14 != 0) {
          lVar13 = (long)(uVar10 + lVar11) / lVar14;
        }
        uVar10 = lVar13 * lVar14;
      }
      else if (*(char *)((long)puVar16 + 0x2a) != '\0') {
        uVar10 = (lVar14 + uVar10) - 1 & -lVar14;
      }
      break;
    case 0xb:
      uVar8 = FUN_003f87c0(puVar16);
      uVar7 = FUN_003f87e0(puVar16);
      if (uVar9 != 1) {
        switch(iVar3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x14:
          goto switchD_003f43a0_caseD_0;
        default:
          uVar9 = uVar7;
          uVar7 = uVar8;
          goto LAB_003f442c;
        }
      }
      switch(iVar3) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x14:
        uVar8 = uVar7;
switchD_003f43a0_caseD_0:
        uVar10 = (ulong)uVar8;
        break;
      default:
        uVar9 = uVar8;
LAB_003f442c:
        bVar6 = *(int *)(*(long *)(puVar16 + 2) + 0x18) != 2;
        lVar14 = 8;
        if (bVar6) {
          lVar14 = 0x10;
        }
        lVar11 = 2;
        if (bVar6) {
          lVar11 = 4;
        }
        if ((param_4 != 2) && ((uVar9 != 3 || ((!bVar1 && !bVar5) && !bVar5)))) {
          lVar14 = lVar11 * (ulong)uVar9;
        }
        uVar10 = lVar14 + (ulong)(uVar7 - 1) * lVar14;
      }
      break;
    case 0xc:
      piVar19 = *(int **)(puVar16 + 2);
      uVar7 = puVar16[4];
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      if ((*piVar19 == 0x2d) && (1 < piVar19[0xe] - 3U)) {
        uVar12 = 2;
        if (param_4 == 1 || param_4 == 4) {
          uVar12 = 0;
        }
        uVar10 = FUN_003f3a40(piVar19,param_2,uVar9,param_4,uVar12);
      }
      else {
        lVar14 = FUN_003f32a0(piVar19,param_2,uVar9,param_4);
        if ((lVar14 < 0x10) && (param_4 == 2)) {
          lVar14 = 0x10;
LAB_003f42e8:
          bVar6 = param_4 != 4;
        }
        else {
          bVar6 = false;
          if (param_4 != 1) goto LAB_003f42e8;
        }
        lVar11 = FUN_003f3a40(piVar19,param_2,uVar9,param_4,bVar6);
        if (bVar1) {
          lVar13 = 0;
          if (lVar14 != 0) {
            lVar13 = (lVar11 + lVar14 + -1) / lVar14;
          }
          lVar11 = lVar13 * lVar14;
        }
        uVar10 = (ulong)uVar7 * lVar11;
        if (bVar4) {
          lVar11 = FUN_003f32a0(puVar16,param_2,uVar9,param_4);
          lVar14 = 0;
          if (lVar11 != 0) {
            lVar14 = (long)(uVar10 + lVar11 + -1) / lVar11;
          }
          uVar10 = lVar14 * lVar11;
        }
      }
      break;
    default:
      switch(iVar3) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x14:
        plVar15 = (long *)*plVar15;
        lVar17 = lVar17 + 1;
        break;
      default:
        uVar10 = (ulong)*(byte *)(puVar16 + 5);
        if ((bVar5 && uVar10 == 3) && (bVar1 || bVar5)) {
          uVar10 = 4;
        }
        lVar14 = 2;
        if (puVar16[6] != 2) {
          lVar14 = 4;
        }
        uVar10 = uVar10 * lVar14;
        goto LAB_003f41cc;
      }
      goto joined_r0x003f41d8;
    }
LAB_003f41cc:
    plVar15 = (long *)*plVar15;
    lVar17 = lVar17 + uVar10;
joined_r0x003f41d8:
    if (plVar15 == (long *)0x0) {
      return -1;
    }
    if (*(int *)param_1[2] != 0x2d) goto LAB_003f4114;
LAB_003f41f0:
    uVar9 = *(byte *)((long)plVar15 + 0x5c) >> 1 & 1;
    uVar7 = FUN_003f32a0(plVar15[1],param_2,uVar9,param_4);
    cVar2 = *(char *)(param_1[2] + 0x28);
  } while( true );
}

