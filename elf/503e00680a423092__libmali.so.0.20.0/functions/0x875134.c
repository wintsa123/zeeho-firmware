// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_007c9100。
// rea decompile_all
// name: FUN_00875134
// address: 0x875134
// body: available
// range: 0x875134-0x875783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00875134(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  short sVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  short sVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long local_10;
  undefined4 local_8;
  
  if ((*(ushort *)(param_2 + 0x18) - 0x55 < 2) ||
     ((*(ushort *)(param_2 + 0x18) - 0x38 & 0xffff) < 4)) {
    plVar12 = *(long **)(param_2 + 0x20);
    lVar11 = plVar12[5];
    sVar10 = *(short *)(lVar11 + 0x18);
    if ((sVar10 == 0xb) || (sVar10 == 0x22)) {
      lVar18 = *(long *)(lVar11 + 0x50);
      lVar6 = FUN_00fcdc28();
      if (*(long *)(lVar18 + 0x20) == lVar6) {
        lVar18 = *(long *)(lVar18 + 0x28) + 8;
      }
      else {
        lVar18 = lVar18 + 0x20;
      }
      if ((*(byte *)(lVar18 + 0x12) & 7) == 3) goto LAB_008751f4;
      lVar18 = *plVar12;
      sVar15 = *(short *)(lVar18 + 0x18);
      if ((sVar15 == 0xb) || (sVar15 == 0x22)) goto LAB_00875194;
      sVar10 = *(short *)(lVar11 + 0x18);
      goto LAB_008752a0;
    }
    lVar18 = *plVar12;
    sVar15 = *(short *)(lVar18 + 0x18);
    if ((sVar15 == 0xb) || (sVar15 == 0x22)) goto LAB_00875194;
  }
  else {
    plVar12 = *(long **)(param_2 + 0x20);
    lVar18 = *plVar12;
    sVar15 = *(short *)(lVar18 + 0x18);
    if ((sVar15 == 0xb) || (sVar15 == 0x22)) {
LAB_00875194:
      lVar11 = *(long *)(lVar18 + 0x50);
      lVar6 = FUN_00fcdc28();
      if (*(long *)(lVar11 + 0x20) == lVar6) {
        lVar11 = *(long *)(lVar11 + 0x28) + 8;
      }
      else {
        lVar11 = lVar11 + 0x20;
      }
      if ((*(byte *)(lVar11 + 0x12) & 7) == 0) goto LAB_008751f4;
    }
    lVar11 = plVar12[5];
    sVar10 = *(short *)(lVar11 + 0x18);
    if ((sVar10 == 0xb) || (sVar10 == 0x22)) {
LAB_008752a0:
      lVar6 = *(long *)(lVar11 + 0x50);
      lVar7 = FUN_00fcdc28();
      if (*(long *)(lVar6 + 0x20) == lVar7) {
        lVar6 = *(long *)(lVar6 + 0x28) + 8;
      }
      else {
        lVar6 = lVar6 + 0x20;
      }
      if ((*(byte *)(lVar6 + 0x12) & 7) == 0) goto LAB_008751f4;
    }
  }
  uVar19 = (ulong)*(uint *)(plVar12 + 1);
  if (sVar15 == 0x94) {
    cVar4 = FUN_007c9100(lVar18,1,uVar19);
    if (cVar4 == '\0') {
      plVar12 = *(long **)(param_2 + 0x20);
      lVar11 = plVar12[5];
      sVar10 = *(short *)(lVar11 + 0x18);
      goto LAB_008751e0;
    }
    sVar10 = *(short *)(lVar18 + 0x18);
    lVar6 = 0x28;
    bVar2 = false;
  }
  else {
LAB_008751e0:
    uVar19 = (ulong)*(uint *)(plVar12 + 6);
    lVar6 = 0;
    bVar2 = true;
    lVar18 = lVar11;
  }
  if ((sVar10 != 0x94) || (cVar4 = FUN_007c9100(lVar18,1,uVar19), cVar4 == '\0')) {
LAB_008751f4:
    return ZEXT816(0);
  }
  uVar16 = *(undefined8 *)(*(long *)(lVar18 + 0x20) + 0x28);
  uVar8 = *(undefined8 *)(*(long *)(lVar18 + 0x20) + 0x30);
  cVar4 = FUN_0087281c(uVar16,uVar8,1);
  if ((cVar4 == '\0') && (lVar11 = FUN_008645bc(uVar16), lVar11 == 0)) goto LAB_008751f4;
  uVar13 = *(undefined8 *)(*(long *)(lVar18 + 0x20) + 0x50);
  uVar9 = *(undefined8 *)(*(long *)(lVar18 + 0x20) + 0x58);
  cVar4 = FUN_0087281c(uVar13,uVar9,1);
  if ((cVar4 == '\0') && (lVar11 = FUN_008645bc(uVar13), lVar11 == 0)) goto LAB_008751f4;
  uVar1 = *(ushort *)(param_2 + 0x18);
  if ((uVar1 - 0x82 < 2) &&
     (((cVar4 = FUN_007ca7f0(uVar16,uVar8), cVar4 != '\0' ||
       (cVar4 = FUN_007ca97c(uVar16,uVar8), cVar4 != '\0')) &&
      ((cVar4 = FUN_007ca7f0(uVar13,uVar9), cVar4 != '\0' ||
       (cVar4 = FUN_007ca97c(uVar13,uVar9), cVar4 != '\0')))))) {
    bVar3 = true;
    lVar11 = *(long *)(param_2 + 0x20) + lVar6;
    lVar6 = *(long *)(*(long *)(param_2 + 0x20) + lVar6);
    uVar14 = (ulong)*(uint *)(lVar11 + 8);
    uVar17 = *(ulong *)(lVar11 + 8);
  }
  else {
    bVar3 = false;
    lVar11 = *(long *)(param_2 + 0x20) + lVar6;
    lVar6 = *(long *)(*(long *)(param_2 + 0x20) + lVar6);
    uVar14 = (ulong)*(uint *)(lVar11 + 8);
    uVar17 = *(ulong *)(lVar11 + 8) & 0xffffffff00000000 | uVar14;
    cVar4 = FUN_0087281c(lVar6,uVar17,1);
    if ((cVar4 == '\0') && (lVar11 = FUN_008645bc(lVar6), lVar11 == 0)) goto LAB_008751f4;
  }
  cVar4 = *(char *)(*(long *)(lVar18 + 0x28) + uVar19 * 0x10);
  lVar11 = *(long *)(*(long *)(lVar18 + 0x28) + uVar19 * 0x10 + 8);
  if (bVar2) {
    if ((*(char *)(*(long *)(lVar6 + 0x28) + uVar14 * 0x10) != cVar4) ||
       ((cVar4 == '\0' && (lVar11 != *(long *)(*(long *)(lVar6 + 0x28) + uVar14 * 0x10 + 8)))))
    goto LAB_008751f4;
    local_10 = *(long *)(lVar18 + 0x40);
    uVar19 = uVar17 & 0xffffffff00000000 | uVar14;
    FUN_00620e6c(&local_10);
    local_8 = *(undefined4 *)(lVar18 + 0x3c);
    auVar20 = FUN_007e3d8c(*param_1,uVar1,&local_10,cVar4,lVar11,lVar6,uVar19);
    if (!bVar3) goto LAB_008756c8;
LAB_00875460:
    auVar21 = FUN_007e3d8c(*param_1,uVar1,&local_10,cVar4,lVar11,lVar6,
                           uVar19 & 0xffffffff00000000 | uVar14,auVar20._8_8_,uVar13,uVar9,0);
LAB_008754b8:
    lVar6 = auVar21._0_8_;
    if (((bVar3) || (*(short *)(lVar6 + 0x18) == 0x31)) ||
       ((cVar5 = FUN_0087281c(lVar6,auVar21._8_8_,1), cVar5 != '\0' ||
        (lVar6 = FUN_008645bc(lVar6), lVar6 != 0)))) {
      auVar20 = FUN_0084797c(*param_1,&local_10,cVar4,lVar11,**(undefined8 **)(lVar18 + 0x20),
                             (*(undefined8 **)(lVar18 + 0x20))[1],auVar20._0_8_,auVar20._8_8_,
                             auVar21);
      goto LAB_00875530;
    }
  }
  else {
    local_10 = *(long *)(lVar18 + 0x40);
    uVar19 = uVar17 & 0xffffffff00000000 | uVar14;
    FUN_00620e6c(&local_10);
    local_8 = *(undefined4 *)(lVar18 + 0x3c);
    auVar20 = FUN_007e3d8c(*param_1,(uint)uVar1,&local_10,cVar4,lVar11,uVar16,uVar8,local_8,lVar6,
                           uVar19,0);
    if (bVar3) {
LAB_00875604:
      auVar21 = FUN_007e3d8c(*param_1,uVar1,&local_10,cVar4,lVar11,uVar13,uVar9,auVar20._8_8_,lVar6,
                             uVar19 & 0xffffffff00000000 | uVar14,0);
      goto LAB_008754b8;
    }
LAB_008756c8:
    lVar7 = auVar20._0_8_;
    if (((*(short *)(lVar7 + 0x18) == 0x31) ||
        (cVar5 = FUN_0087281c(lVar7,auVar20._8_8_,1), cVar5 != '\0')) ||
       (lVar7 = FUN_008645bc(lVar7), lVar7 != 0)) {
      if (bVar2) goto LAB_00875460;
      goto LAB_00875604;
    }
  }
  auVar20 = ZEXT816(0);
LAB_00875530:
  if (local_10 == 0) {
    return auVar20;
  }
  FUN_00ef1b74(&local_10);
  return auVar20;
}

