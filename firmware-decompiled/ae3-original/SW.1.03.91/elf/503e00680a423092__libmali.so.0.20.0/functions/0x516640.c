// 功能：功能未能确认；函数体调用了 FUN_003e2ee0、FUN_004cea40。
// rea decompile_all
// name: FUN_00516640
// address: 0x516640
// body: available
// range: 0x516640-0x516b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x516910 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x516a14 to 0x4c8ea0 FUN_004c8ea0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00516640(long param_1,undefined8 param_2,long param_3,long *param_4,long *param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  byte bVar15;
  
  lVar12 = *param_5;
  lVar13 = param_5[1];
  lVar8 = FUN_003e2ee0(param_3);
  piVar14 = *(int **)(**(long **)(param_3 + 0x18) + 8);
  if (*(int *)(lVar12 + 0x48) == 0x13d) {
    uVar4 = FUN_004cea40(lVar13,0);
    lVar8 = FUN_004c8ea0(lVar12,uVar4);
    return lVar8;
  }
  if (lVar8 == 0) {
    bVar1 = 0;
    bVar15 = 0;
LAB_00516980:
    piVar9 = *(int **)(param_3 + 8);
  }
  else {
    if (*(int *)(lVar8 + 0x134) == 0x43) {
      return lVar12;
    }
    if (*(long *)(lVar8 + 0x118) == 0) {
LAB_00516970:
      piVar9 = *(int **)(lVar8 + 0x20);
LAB_005166bc:
      piVar9 = (int *)FUN_005162e0(piVar9,*(undefined8 *)(param_3 + 8));
    }
    else {
      piVar9 = *(int **)(lVar8 + 0x20);
      if (*piVar9 != 0xc) goto LAB_005166bc;
      cVar2 = FUN_003f8820(*(undefined8 *)(piVar9 + 2),*(undefined8 *)(param_3 + 8),3);
      if (cVar2 == '\0') goto LAB_00516970;
      piVar9 = *(int **)(*(long *)(*(long *)(lVar8 + 0x118) + 0x20) + 8);
    }
    bVar1 = *(byte *)(lVar8 + 0x6b) >> 1 & 3;
    bVar15 = *(byte *)(lVar8 + 0x6c) >> 1 & 1;
    if (piVar9 == (int *)0x0) goto LAB_00516980;
  }
  uVar3 = FUN_003e2ce0(param_3);
  uVar4 = FUN_003e36c0();
  uVar5 = FUN_0050b460();
  uVar6 = FUN_0050b420(2,uVar5,1);
  if (*piVar14 - 0xbU < 2) {
    if (*piVar9 == 0x2d) {
      if (piVar9[0xe] == 1) {
        return lVar12;
      }
      lVar8 = FUN_003f3fc0(piVar9,uVar3,bVar15,bVar1);
    }
    else {
      lVar8 = FUN_003f3fc0(piVar9,uVar3,bVar15,bVar1);
    }
  }
  else {
    thunk_FUN_003f8808(piVar9);
    iVar7 = FUN_003f9600();
    lVar8 = (long)iVar7;
  }
  if (*(int *)(lVar13 + 0x48) == 0x43) {
    lVar13 = FUN_004cea40(lVar13,0);
    iVar7 = thunk_FUN_003f9388(piVar14);
    if (iVar7 != 0x30) {
      if (lVar13 == 0) {
        return lVar12;
      }
      if ((*piVar14 == 0xc) && (piVar14[4] == 0)) {
        lVar13 = FUN_004ca5a0(param_1,param_2,lVar13,1,2);
        if (lVar13 == 0) {
          return 0;
        }
        if ((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x10) != '\0') &&
           (lVar13 = FUN_005163e0(param_1,param_2,param_3,lVar13), lVar13 == 0)) {
          return 0;
        }
        lVar8 = FUN_004ca5a0(param_1,param_2,lVar8,1,2);
        if (lVar8 == 0) {
          return 0;
        }
        lVar8 = FUN_004c0c80(param_1,param_2,0xc,*(undefined4 *)(lVar13 + 0x44),lVar13,lVar8);
        if (lVar8 == 0) {
          return 0;
        }
        lVar10 = FUN_004c0be0(param_1,param_2,0x3f,uVar6,lVar8);
      }
      else {
        uVar4 = FUN_0050b460(uVar4);
        lVar10 = FUN_004ca5a0(param_1,param_2,lVar13 * lVar8,1,uVar4);
      }
      if (lVar10 == 0) {
        return 0;
      }
      uVar4 = *(undefined4 *)(lVar12 + 0x44);
      goto LAB_005168e8;
    }
    lVar10 = FUN_004ca5a0(param_1,param_2,lVar13 * lVar8,1,2);
    if (lVar10 == 0) {
      return 0;
    }
    lVar8 = *param_4;
    if (lVar8 == 0) {
      *param_4 = lVar10;
      return lVar12;
    }
    goto LAB_00516808;
  }
  lVar10 = lVar13;
  if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x10) == '\0') {
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
    if (uVar5 <= uVar3) goto LAB_005168c0;
LAB_00516780:
    uVar11 = 0x3c;
LAB_0051678c:
    lVar10 = FUN_004c0be0(param_1,param_2,uVar11,uVar6,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
  }
  else {
    iVar7 = thunk_FUN_003f9388(piVar14);
    if ((((iVar7 == 0x30) || ((uVar3 & 0xfffffffd) == 0)) || (uVar3 == 0x1a)) &&
       (lVar10 = FUN_005163e0(param_1,param_2,param_3,lVar13), lVar10 == 0)) {
      return 0;
    }
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
    if (uVar3 < uVar5) goto LAB_00516780;
LAB_005168c0:
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
    if (uVar5 < uVar3) {
      uVar11 = 0x38;
      goto LAB_0051678c;
    }
  }
  if (lVar8 != 1) {
    lVar8 = FUN_004ca5a0(param_1,param_2,lVar8,1,uVar5);
    if (lVar8 == 0) {
      return 0;
    }
    lVar10 = FUN_004c0c80(param_1,param_2,0xc,*(undefined4 *)(lVar10 + 0x44),lVar10,lVar8);
    if (lVar10 == 0) {
      return 0;
    }
  }
  iVar7 = thunk_FUN_003f9388(piVar14);
  if (iVar7 != 0x30) {
    uVar4 = *(undefined4 *)(lVar12 + 0x44);
LAB_005168e8:
    lVar8 = FUN_004c0c80(param_1,param_2,0,uVar4,lVar12,lVar10);
    return lVar8;
  }
  lVar8 = *param_4;
  if (lVar8 == 0) {
    *param_4 = lVar10;
    return lVar12;
  }
LAB_00516808:
  lVar8 = FUN_004c0c80(param_1,param_2,0,uVar6,lVar8,lVar10);
  *param_4 = lVar8;
  if (lVar8 == 0) {
    return 0;
  }
  return lVar12;
}

