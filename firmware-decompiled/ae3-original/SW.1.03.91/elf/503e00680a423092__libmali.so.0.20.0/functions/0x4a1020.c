// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_004a1020
// address: 0x4a1020
// body: available
// range: 0x4a1020-0x4a14a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_004a1020(undefined8 param_1,long param_2,long param_3,undefined4 param_4,long param_5)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar5 = FUN_004aebe0(param_1,2);
  uVar15 = *(undefined8 *)(param_3 + 0x98);
  uVar16 = *(undefined8 *)(param_3 + 0xa0);
  uVar18 = *(undefined8 *)(param_2 + 0x98);
  uVar17 = *(undefined8 *)(param_2 + 0xa0);
  if (param_5 == 0) {
    FUN_004cdbe0(uVar18,uVar17,uVar15,uVar16,&local_10);
    if (cVar5 != '\0') {
      lVar14 = FUN_004c8ea0(param_3,0);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
      cVar5 = FUN_00534de0(local_10,uStack_8,param_4,uVar13);
      if (cVar5 == '\0') {
        return param_2;
      }
    }
    bVar4 = true;
    bVar2 = false;
    bVar3 = true;
LAB_004a10b0:
    uVar13 = *(undefined4 *)(param_2 + 0x44);
    iVar6 = FUN_0050b4a0(uVar13);
    lVar14 = FUN_004c8ea0(param_3,0);
    iVar7 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
    if ((iVar6 == iVar7) && (bVar3)) {
LAB_004a10e4:
      lVar14 = 0;
      do {
        uVar8 = FUN_0050b4a0(uVar13);
        uVar9 = (uint)lVar14;
        if (uVar8 <= uVar9) {
          lVar14 = FUN_004c8ea0(param_3,0);
          uVar13 = param_4;
          goto LAB_004a111c;
        }
        pcVar1 = (char *)((long)&local_10 + lVar14);
        lVar14 = lVar14 + 1;
      } while ((int)*pcVar1 == uVar9);
    }
    uVar13 = param_4;
    if (((!bVar4) && (bVar2)) && (lVar14 = param_2, *(int *)(param_5 + 0x48) == 0x2b))
    goto LAB_004a11a0;
  }
  else {
    if (*(int *)(param_5 + 0x48) == 0x2b) {
      uVar8 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
      uVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      if (uVar9 < uVar8) {
        uVar13 = *(undefined4 *)(param_2 + 0x44);
        bVar3 = false;
        bVar2 = true;
        uVar11 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
        uVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        FUN_004cb960(uVar15,uVar16,uVar11,uVar12,&local_10);
        uVar15 = local_10;
        uVar16 = uStack_8;
      }
      else {
        if (uVar9 <= uVar8) goto LAB_004a1078;
        bVar3 = true;
        uVar13 = FUN_0050b480(*(undefined4 *)(param_3 + 0x44));
        bVar2 = false;
        uVar11 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
        iVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar13 = FUN_0050b420(uVar13,uVar11,iVar6 * (1 << (ulong)(uVar9 - uVar8 & 0x1f)));
        uVar11 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        uVar12 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
        FUN_004cb960(uVar18,uVar17,uVar11,uVar12,&local_10);
        uVar18 = local_10;
        uVar17 = uStack_8;
      }
    }
    else {
LAB_004a1078:
      bVar3 = true;
      bVar2 = false;
      uVar13 = param_4;
    }
    FUN_004cdbe0(uVar18,uVar17,uVar15,uVar16,&local_10);
    if (cVar5 != '\0') {
      lVar14 = FUN_004c8ea0(param_3,0);
      uVar11 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
      cVar5 = FUN_00534de0(local_10,uStack_8,uVar13,uVar11);
      if (cVar5 == '\0') {
        return param_2;
      }
    }
    bVar4 = false;
    param_4 = uVar13;
    if (*(int *)(param_5 + 0x48) != 0x2b) goto LAB_004a10b0;
    cVar5 = FUN_0050b620(uVar13);
    if (cVar5 != '\0') {
      return param_2;
    }
    bVar4 = false;
    if ((bVar2) || (*(int *)(param_5 + 0x48) != 0x2b)) goto LAB_004a10b0;
    iVar6 = FUN_0050b4a0(uVar13);
    lVar14 = FUN_004c8ea0(param_3,0);
    iVar7 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
    if ((iVar6 == iVar7) && (bVar3)) goto LAB_004a10e4;
  }
  uVar18 = *(undefined8 *)(param_2 + 0x50);
  uVar15 = FUN_004c8ea0(param_3,0);
  lVar14 = FUN_004d1400(param_1,uVar18,uVar13,local_10,uStack_8,uVar15);
  if (lVar14 == 0) {
    return 0;
  }
LAB_004a111c:
  if (param_5 == 0) {
    return lVar14;
  }
  if (*(int *)(param_5 + 0x48) != 0x2b) {
    lVar14 = FUN_004a0f20(lVar14,param_5,lVar14,param_1);
    return lVar14;
  }
LAB_004a11a0:
  if (!bVar2) {
    lVar14 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2b,
                          *(undefined4 *)(param_2 + 0x44),lVar14);
    return lVar14;
  }
  lVar14 = FUN_004c8ea0(param_3,0);
  uVar9 = FUN_0050b4e0(*(undefined4 *)(lVar14 + 0x44));
  FUN_0050b460(*(undefined4 *)(param_5 + 0x44));
  uVar10 = FUN_0050b520();
  uVar8 = 0;
  if (uVar10 != 0) {
    uVar8 = uVar9 / uVar10;
  }
  uVar11 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  uVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  uVar11 = FUN_0050b420(uVar11,uVar12,uVar8);
  uVar18 = *(undefined8 *)(param_2 + 0x50);
  uVar15 = FUN_004c8ea0(param_3,0);
  lVar14 = FUN_004d1660(param_1,uVar18,0x2b,uVar11,uVar15);
  if (lVar14 == 0) {
    return 0;
  }
  lVar14 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),uVar13,local_10,uStack_8,lVar14);
  return lVar14;
}

