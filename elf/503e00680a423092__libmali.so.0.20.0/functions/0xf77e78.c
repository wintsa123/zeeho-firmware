// 功能：功能未能确认；通过 *param_1 + 0x2c0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f77e78
// address: 0xf77e78
// body: available
// range: 0xf77e78-0xf78b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f77e78(long *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  long *plVar10;
  undefined8 *puVar11;
  code *pcVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  long local_30;
  long local_28;
  undefined1 auStack_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  lVar14 = param_1[1];
  cVar2 = *(char *)(*(long *)(lVar14 + 0x10) + 0x164);
  if (cVar2 == '\0') {
    local_28 = 0;
    lVar7 = lVar14;
  }
  else {
    local_28 = (**(code **)(*param_1 + 0x2c0))(param_1,0);
    lVar7 = param_1[1];
  }
  FUN_00f6ce10(lVar7,param_1);
  lVar7 = param_1[1];
  if (*(long *)(lVar7 + 0x470) == *(long *)(lVar7 + 0x478)) {
    return;
  }
  if (((ulong)(*(long *)(lVar7 + 0x478) - *(long *)(lVar7 + 0x470)) < 0x10) ||
     (*(ushort *)(lVar7 + 0x4c0) < 3)) {
    (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x48),0);
    if (cVar2 != '\0') {
      bVar3 = false;
      goto LAB_00f787f0;
    }
    local_30 = 0;
    bVar3 = false;
    lVar7 = 0;
    lVar16 = 0;
    (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x40),0);
  }
  else {
    bVar3 = true;
    (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x48),0);
LAB_00f787f0:
    lVar16 = 0;
    lVar7 = FUN_00f71410(lVar14,1);
    (**(code **)(*param_1 + 0xb0))(param_1,lVar7,0);
    (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x40),0);
    local_30 = FUN_00f71410(lVar14,1);
    (**(code **)(*param_1 + 0xb0))(param_1,local_30,0);
    if (bVar3) {
      (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x90),0);
      lVar16 = FUN_00f71410(lVar14,1);
      (**(code **)(*param_1 + 0xb0))(param_1,lVar16,0);
    }
  }
  (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x88),0);
  lVar14 = param_1[1];
  (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x88),0);
  lVar18 = *(long *)(lVar14 + 0x10);
  iVar1 = *(int *)(lVar18 + 8);
  iVar9 = iVar1 * 2;
  iVar13 = iVar9 - (iVar9 - 1U & 0xc);
  if (iVar9 == iVar13) {
    iVar6 = 0xc;
    iVar13 = 0;
  }
  else {
    iVar6 = iVar13 + 0xc;
  }
  (**(code **)(*param_1 + 0x1a8))
            (param_1,(long)(iVar9 + iVar6 + iVar9 * (int)(*(long *)(lVar14 + 0x478) -
                                                          *(long *)(lVar14 + 0x470) >> 3) + -4),4);
  (**(code **)(*param_1 + 0x1a8))(param_1,2,2);
  if (lVar7 == 0) {
    (**(code **)(*param_1 + 0x1a8))(param_1,0,4);
  }
  else {
    FUN_00f95860(param_1,lVar7,4,*(undefined1 *)(lVar18 + 0x11a));
  }
  iVar9 = 0;
  (**(code **)(*param_1 + 0x1a8))(param_1,(long)iVar1,1);
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  if (0 < iVar13) {
    do {
      iVar9 = iVar9 + 1;
      (**(code **)(*param_1 + 0x1a8))(param_1,0);
    } while (iVar9 != iVar13);
  }
  plVar19 = *(long **)(lVar14 + 0x478);
  for (plVar10 = *(long **)(lVar14 + 0x470); plVar10 != plVar19; plVar10 = plVar10 + 1) {
    uVar15 = *(undefined8 *)(*plVar10 + 8);
    uVar4 = FUN_00f9054c(*plVar10,lVar14);
    uVar5 = FUN_00f827e8(uVar15,0,lVar14,0);
    uVar4 = FUN_00f75068(param_1,uVar15,uVar4);
    FUN_00f95854(param_1,uVar5,iVar1,0);
    FUN_00f74e24(param_1,uVar4,iVar1);
  }
  (**(code **)(*param_1 + 0x1a8))(param_1,0,iVar1);
  (**(code **)(*param_1 + 0x1a8))(param_1,0,iVar1);
  if (bVar3) {
    lVar14 = param_1[1];
    iVar1 = *(int *)(*(long *)(lVar14 + 0x10) + 8);
    (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x90),0);
    plVar19 = *(long **)(lVar14 + 0x478);
    for (plVar10 = *(long **)(lVar14 + 0x470); plVar10 != plVar19; plVar10 = plVar10 + 1) {
      uVar15 = *(undefined8 *)(*plVar10 + 8);
      uVar4 = FUN_00f9054c(*plVar10,lVar14);
      uVar5 = FUN_00f827e8(uVar15,0,lVar14,0);
      FUN_00f958ec(param_1,(long)iVar1,0xffffffff);
      FUN_00f95854(param_1,uVar5,iVar1,0);
      uVar4 = FUN_00f75068(param_1,uVar15,uVar4);
      (**(code **)(*param_1 + 0x1a8))(param_1,0,iVar1);
      FUN_00f74e24(param_1,uVar4,iVar1);
    }
    (**(code **)(*param_1 + 0x1a8))(param_1,0,iVar1);
    (**(code **)(*param_1 + 0x1a8))(param_1,0,iVar1);
  }
  lVar14 = param_1[1];
  (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x40),0);
  FUN_00f95614(param_1,1);
  FUN_00f95614(param_1,0x11);
  (**(code **)(*param_1 + 0x1a8))(param_1,1,1);
  uVar4 = 0x17;
  if (*(ushort *)(lVar14 + 0x4c0) < 4) {
    uVar4 = 6;
  }
  FUN_00f95614(param_1,0x10);
  FUN_00f95614(param_1,uVar4);
  if (((ulong)(*(long *)(lVar14 + 0x478) - *(long *)(lVar14 + 0x470)) < 0x10) ||
     (*(ushort *)(lVar14 + 0x4c0) < 3)) {
    FUN_00f95614(param_1,0x11);
    FUN_00f95614(param_1,1);
    FUN_00f95614(param_1,0x12);
    FUN_00f95614(param_1,1);
    FUN_00f95614(param_1,3);
    FUN_00f95614(param_1,8);
    iVar1 = *(int *)(lVar14 + 0x350);
  }
  else {
    uVar4 = 0x17;
    if (*(ushort *)(lVar14 + 0x4c0) == 3) {
      uVar4 = 6;
    }
    FUN_00f95614(param_1,0x55);
    FUN_00f95614(param_1,uVar4);
    FUN_00f95614(param_1,3);
    FUN_00f95614(param_1,8);
    iVar1 = *(int *)(lVar14 + 0x350);
  }
  if (iVar1 != 0) {
    FUN_00f95614(param_1,0x1b);
    FUN_00f95614(param_1,8);
  }
  if (*(long *)(lVar14 + 0x4a8) != 0) {
    FUN_00f95614(param_1,0x3fe2);
    FUN_00f95614(param_1,8);
  }
  FUN_00f95614(param_1,0x25);
  FUN_00f95614(param_1,8);
  FUN_00f95614(param_1,0x13);
  FUN_00f95614(param_1,5);
  FUN_00f95614(param_1,0);
  FUN_00f95614(param_1,0);
  FUN_00f95614(param_1,2);
  FUN_00f95614(param_1,10);
  (**(code **)(*param_1 + 0x1a8))(param_1,1,1);
  FUN_00f95614(param_1,3);
  FUN_00f95614(param_1,8);
  FUN_00f95614(param_1,0x3a);
  FUN_00f95614(param_1,6);
  FUN_00f95614(param_1,0x3b);
  FUN_00f95614(param_1,6);
  FUN_00f95614(param_1,0x11);
  FUN_00f95614(param_1,1);
  FUN_00f95614(param_1,0x27);
  FUN_00f95614(param_1,0xc);
  FUN_00f95614(param_1,0);
  FUN_00f95614(param_1,0);
  FUN_00f95614(param_1,3);
  FUN_00f95614(param_1,0x18);
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  FUN_00f95614(param_1,0);
  FUN_00f95614(param_1,0);
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  lVar7 = param_1[1];
  (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x48),0);
  uVar4 = FUN_00f71410(lVar7,1);
  (**(code **)(*param_1 + 0xb0))(param_1,uVar4,0);
  uVar5 = FUN_00f71410(lVar7,1);
  uVar4 = FUN_00f74eb0(param_1,uVar4,uVar5,4);
  FUN_00f74e24(param_1,uVar4,4);
  (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined2 *)(lVar7 + 0x4c0),2);
  lVar14 = *(long *)(lVar7 + 0x10);
  iVar1 = *(int *)(lVar14 + 8);
  if (*(ushort *)(lVar7 + 0x4c0) < 5) {
    if (local_30 != 0) goto LAB_00f78428;
LAB_00f78b18:
    (**(code **)(*param_1 + 0x1a8))(param_1,0,4);
  }
  else {
    (**(code **)(*param_1 + 0x1a8))(param_1,1,1);
    (**(code **)(*param_1 + 0x1a8))(param_1,(long)iVar1,1);
    if (local_30 == 0) goto LAB_00f78b18;
LAB_00f78428:
    FUN_00f95860(param_1,local_30,4,*(undefined1 *)(lVar14 + 0x11a));
  }
  if (*(ushort *)(lVar7 + 0x4c0) < 5) {
    (**(code **)(*param_1 + 0x1a8))(param_1,(long)iVar1,1);
    FUN_00f95614(param_1,1);
    if (local_28 == 0) goto LAB_00f78a54;
LAB_00f7845c:
    FUN_00f95860(param_1,local_28,4,*(undefined1 *)(lVar14 + 0x11a));
    if (lVar16 != 0) goto LAB_00f78474;
LAB_00f78a70:
    uVar15 = *(undefined8 *)(**(long **)(lVar7 + 0x470) + 8);
    uVar4 = FUN_00f9054c(**(long **)(lVar7 + 0x470),lVar7);
    uVar15 = FUN_00f827e8(uVar15,0,lVar7,0);
    FUN_00f95854(param_1,uVar15,iVar1,0);
    uVar4 = FUN_00f827e8(uVar4,0,lVar7,0);
    FUN_00f95854(param_1,uVar4,iVar1,0);
  }
  else {
    FUN_00f95614(param_1,1);
    if (local_28 != 0) goto LAB_00f7845c;
LAB_00f78a54:
    (**(code **)(*param_1 + 0x1a8))(param_1,0,4);
    if (lVar16 == 0) goto LAB_00f78a70;
LAB_00f78474:
    FUN_00f95860(param_1,lVar16,4,0);
  }
  local_c = 0;
  lVar14 = *(long *)(lVar7 + 0x420);
  if (*(long *)(lVar7 + 0x420) == 0) {
    lVar14 = lVar7 + 0x418;
LAB_00f786cc:
    local_8 = &local_c;
    lVar14 = FUN_00f367a8(lVar7 + 0x410,lVar14,&DAT_01308318,&local_8,&local_10);
    iVar13 = *(int *)(lVar14 + 0x38);
  }
  else {
    while (*(long *)(lVar14 + 0x10) != 0) {
      lVar14 = *(long *)(lVar14 + 0x10);
    }
    if ((lVar7 + 0x418 == lVar14) || (*(int *)(lVar14 + 0x20) != 0)) goto LAB_00f786cc;
    iVar13 = *(int *)(lVar14 + 0x38);
  }
  if (iVar13 != 0) {
    (**(code **)(*param_1 + 400))
              (param_1,**(long **)(lVar14 + 0x30),
               *(undefined8 *)(**(long **)(lVar14 + 0x30) + -0x18));
    pcVar12 = *(code **)(*param_1 + 400);
    auVar20 = FUN_00ff6d20(2);
    (*pcVar12)(param_1,auVar20._0_8_,auVar20._8_8_);
  }
  lVar16 = param_1[1];
  local_10 = 0;
  lVar14 = *(long *)(lVar16 + 0x420);
  if (*(long *)(lVar16 + 0x420) == 0) {
    lVar14 = lVar16 + 0x418;
  }
  else {
    while (*(long *)(lVar14 + 0x10) != 0) {
      lVar14 = *(long *)(lVar14 + 0x10);
    }
    if ((lVar16 + 0x418 != lVar14) && (*(int *)(lVar14 + 0x20) == 0)) goto LAB_00f784f4;
  }
  local_8 = &local_10;
  lVar14 = FUN_00f367a8(lVar16 + 0x410,lVar14,&DAT_01308318,&local_8,auStack_18);
LAB_00f784f4:
  lVar14 = *(long *)(*(long *)(lVar14 + 0x58) + 0x30);
  (**(code **)(*param_1 + 400))(param_1,lVar14,*(undefined8 *)(lVar14 + -0x18));
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  if (*(int *)(lVar7 + 0x350) != 0) {
    (**(code **)(*param_1 + 400))(param_1,*(undefined8 *)(lVar7 + 0x348));
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  }
  if (*(long *)(lVar7 + 0x4a8) != 0) {
    (**(code **)(*param_1 + 400))(param_1,*(undefined8 *)(lVar7 + 0x4a0));
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  }
  lVar14 = *(long *)(lVar7 + 0x4b8);
  pcVar8 = *(char **)(lVar7 + 0x4b0);
  if (lVar14 == 0) {
    lVar14 = 0x20;
    pcVar8 = "llvm-mc (based on LLVM 7.0.0svn)";
  }
  (**(code **)(*param_1 + 400))(param_1,pcVar8,lVar14);
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  (**(code **)(*param_1 + 0x1a8))(param_1,0x8001,2);
  puVar17 = *(undefined8 **)(param_1[1] + 0x490);
  for (puVar11 = *(undefined8 **)(param_1[1] + 0x488); puVar11 != puVar17; puVar11 = puVar11 + 4) {
    FUN_00f95614(param_1,2);
    (**(code **)(*param_1 + 400))(param_1,*puVar11,puVar11[1]);
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
    (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined4 *)(puVar11 + 2),4);
    (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined4 *)((long)puVar11 + 0x14),4);
    uVar4 = FUN_00f827e8(puVar11[3],0,lVar7,0);
    FUN_00f95854(param_1,uVar4,iVar1,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
    FUN_00f95614(param_1,3);
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  }
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  (**(code **)(*param_1 + 0xb0))(param_1,uVar5,0);
  return;
}

