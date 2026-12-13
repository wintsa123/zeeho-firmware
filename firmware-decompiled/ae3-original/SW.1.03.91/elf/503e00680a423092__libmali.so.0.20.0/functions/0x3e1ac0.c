// 功能：功能未能确认；可见对 strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_003e1ac0
// address: 0x3e1ac0
// body: available
// range: 0x3e1ac0-0x3e1f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e1ac0(long param_1,long *param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *__dest;
  long lVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  undefined4 uVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined4 *puVar15;
  byte bVar16;
  byte bVar17;
  
  do {
    if (param_2 == (long *)0x0) {
      return 1;
    }
    lVar12 = param_2[1];
    uVar11 = 2;
    piVar13 = *(int **)(lVar12 + 0x20);
    bVar17 = *(byte *)(lVar12 + 0x6b) >> 1 & 3;
    bVar16 = *(byte *)(lVar12 + 0x6c) >> 1 & 1;
    if (*(uint *)(lVar12 + 0xc) < 0x1b) {
      uVar11 = *(undefined4 *)(&DAT_011aeac0 + (ulong)*(uint *)(lVar12 + 0xc) * 4);
    }
    iVar4 = thunk_FUN_003f9388(piVar13);
    if (iVar4 == 0x30) {
      uVar11 = 9;
    }
    __dest = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x18),
                                  (long)(*(int *)(lVar12 + 0x18) + 2),9);
    if (__dest == (char *)0x0) {
      return 0;
    }
    if (**(int **)(lVar12 + 0x20) == 0xc) {
      iVar4 = *(int *)(lVar12 + 0xc);
      uVar6 = **(uint **)(param_1 + 0x28);
      if (uVar6 == 5) {
        bVar2 = iVar4 - 5U < 2;
      }
      else {
        if ((uVar6 < 5) || (7 < uVar6)) goto LAB_003e1b88;
        bVar2 = iVar4 == 5;
      }
      if (bVar2) {
        piVar13 = *(int **)(piVar13 + 2);
      }
    }
    else {
      iVar4 = *(int *)(lVar12 + 0xc);
    }
LAB_003e1b88:
    uVar5 = FUN_003f3fa0(piVar13,iVar4,bVar16,bVar17);
    uVar6 = FUN_003f32a0(piVar13,*(undefined4 *)(lVar12 + 0xc),bVar16,bVar17);
    bVar16 = *(byte *)((long)piVar13 + 5);
    strncpy(__dest,*(char **)(lVar12 + 0x10),(long)*(int *)(lVar12 + 0x18));
    uVar1 = 1 << (ulong)(bVar16 & 0x1f);
    __dest[*(int *)(lVar12 + 0x18)] = '\0';
    if (uVar6 < uVar1) {
      uVar6 = uVar1;
    }
    lVar7 = FUN_0050afe0(param_3,__dest,uVar11,uVar5,uVar6);
    if (lVar7 == 0) {
      return 0;
    }
    if (*(char *)(*(long *)(*(long *)(param_3 + 0x80) + 8) + 0x14) == '\0') {
      if (*piVar13 == 0x2d) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
        if (*piVar13 == 0xc) {
          bVar2 = **(int **)(piVar13 + 2) == 0x2d;
        }
      }
      iVar4 = FUN_004c02e0(*(undefined8 *)(lVar7 + 0x38),"disallow_rmu",bVar2);
      if (iVar4 == 0) {
        return 0;
      }
    }
    iVar4 = FUN_004c02e0(*(undefined8 *)(lVar7 + 0x38),"keep_symbol",
                         *(byte *)(lVar12 + 0x138) >> 6 & 1);
    if (iVar4 == 0) {
      return 0;
    }
    cVar3 = thunk_FUN_003f9428(piVar13);
    if (cVar3 == '\0') {
      *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar12 + 0xb0);
    }
    else {
      lVar8 = *(long *)(lVar12 + 0x48);
      if (lVar8 == 0xffff) {
        lVar8 = 0;
      }
      *(long *)(lVar7 + 0x28) = lVar8;
    }
    *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar12 + 0x134);
    uVar6 = *(uint *)(lVar12 + 0xc);
    if (6 < uVar6) {
      if (uVar6 < 9) {
        iVar4 = FUN_004c02e0(*(undefined8 *)(lVar7 + 0x38),"gles.per_patch",1);
      }
      else {
        if (uVar6 != 0x15) goto LAB_003e1ca8;
        iVar4 = FUN_004c02e0(*(undefined8 *)(lVar7 + 0x38),"keep_symbol",1);
      }
      if (iVar4 == 0) {
        return 0;
      }
    }
LAB_003e1ca8:
    lVar8 = FUN_003d5880(*(undefined8 *)(param_1 + 0x18),0x58);
    *(long *)(lVar7 + 0x70) = lVar8;
    if (lVar8 == 0) {
      return 0;
    }
    iVar4 = thunk_FUN_003f9388(piVar13);
    if (iVar4 == 0x30) {
      iVar4 = FUN_003f2860(*(undefined8 *)(param_1 + 0x18),piVar13,*(undefined4 *)(lVar12 + 0x50),
                           *(undefined8 *)(lVar7 + 0x70));
    }
    else {
      iVar4 = FUN_003f1b80(*(undefined8 *)(param_1 + 0x18),piVar13,*(undefined4 *)(lVar12 + 0xc),
                           *(byte *)(lVar12 + 0x69) >> 5 & 3,*(byte *)(lVar12 + 0x6c) >> 1 & 1,
                           *(byte *)(lVar12 + 0x6b) >> 1 & 3,*(uint *)(lVar12 + 0x68) >> 0xf & 3,
                           *(byte *)(lVar12 + 0x6a) >> 1 & 3,*(undefined8 *)(lVar7 + 0x70));
    }
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_004c02e0(*(undefined8 *)(lVar7 + 0x38),"gles.is_invariant",
                         *(byte *)(lVar12 + 0x6c) & 1);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_004c02e0(*(undefined8 *)(lVar7 + 0x38),"gles.is_used",
                         *(byte *)(lVar12 + 0x138) >> 5 & 1);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_004c03e0(*(undefined8 *)(lVar7 + 0x38),"gles.location",
                         *(undefined8 *)(lVar12 + 0x40));
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_004c03e0(*(undefined8 *)(lVar7 + 0x38),"gles.binding",*(undefined8 *)(lVar12 + 0x48)
                        );
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = *piVar13;
    lVar8 = *(long *)(lVar7 + 0x70);
    if (iVar4 == 0xc) {
      piVar13 = *(int **)(piVar13 + 2);
      iVar4 = *piVar13;
      lVar8 = *(long *)(lVar8 + 8) + 8;
    }
    if ((iVar4 == 0x2d) && (*(char *)((long)piVar13 + 0x29) != '\0')) {
      lVar9 = FUN_003d5880(*(undefined8 *)(param_1 + 0x18),(long)(piVar13[6] + 1));
      if (lVar9 == 0) {
        return 0;
      }
      FUN_0053e980(lVar9,(long)(piVar13[6] + 1),*(undefined8 *)(piVar13 + 4),(long)piVar13[6]);
      iVar4 = FUN_004c05c0(*(undefined8 *)(lVar7 + 0x38),"gles.is_named_name",lVar9);
      if (iVar4 == 0) {
        return 0;
      }
      lVar14 = *(long *)(lVar8 + 0x18);
      lVar9 = FUN_003d5880(*(undefined8 *)(param_1 + 0x18),0x10);
      *(long *)(lVar14 + 0x18) = lVar9;
      if (lVar9 == 0) {
        return 0;
      }
      puVar15 = *(undefined4 **)(*(long *)(lVar8 + 0x18) + 0x18);
      sVar10 = strlen(*(char **)(lVar7 + 0x10));
      *puVar15 = (int)sVar10;
      *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x18) + 0x18) + 8) = *(undefined8 *)(lVar7 + 0x10)
      ;
    }
    iVar4 = FUN_0053bd20(param_1 + 0x278,lVar12,lVar7);
    if (iVar4 != 0) {
      return 0;
    }
    param_2 = (long *)*param_2;
  } while( true );
}

