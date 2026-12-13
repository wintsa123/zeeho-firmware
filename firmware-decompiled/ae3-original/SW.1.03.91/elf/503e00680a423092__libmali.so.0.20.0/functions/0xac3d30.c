// 功能：功能未能确认；可见对 LZCOUNT、_M_erase 的调用。
// rea decompile_all
// name: FUN_00ac3d30
// address: 0xac3d30
// body: available
// range: 0xac3d30-0xac5073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ac3d30(long param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  void *pvVar19;
  ulong uVar20;
  uint *puVar21;
  uint extraout_w1;
  uint uVar22;
  undefined8 *puVar23;
  code *pcVar24;
  undefined4 *puVar25;
  int *piVar26;
  long lVar27;
  uint uVar28;
  ulong uVar29;
  uint *puVar30;
  ulong uVar31;
  uint *puVar32;
  void *pvVar33;
  undefined8 *puVar34;
  long *plVar35;
  long lVar36;
  uint local_cc;
  undefined8 local_c8;
  uint local_c0;
  uint local_bc;
  undefined1 *local_b8;
  uint local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [8];
  uint *local_a0;
  uint local_98;
  uint local_94;
  uint local_90 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_80 [8];
  undefined4 local_78 [2];
  _Rb_tree_node *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  long local_58;
  uint *local_50;
  uint local_48;
  uint local_44;
  uint auStack_40 [16];
  
  *(long *)(param_1 + 0x248) = param_2;
  pcVar24 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar24 == (code *)&LAB_005bb30c) {
    uVar14 = 0;
    lVar27 = param_2;
  }
  else {
    uVar14 = (*pcVar24)();
    lVar27 = *(long *)(param_1 + 0x248);
  }
  *(undefined8 *)(param_1 + 600) = uVar14;
  uVar14 = 0;
  pcVar24 = *(code **)(**(long **)(lVar27 + 0x10) + 0x28);
  if (pcVar24 != (code *)&LAB_005bb2fc) {
    uVar14 = (*pcVar24)(*(long **)(lVar27 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x250) = uVar14;
  FUN_00aca1d0(param_1 + 0x260,param_2);
  uVar9 = 1;
  if (DAT_013ecfa0 == '\0') {
    plVar35 = *(long **)(*(long *)(param_1 + 0x248) + 0x10);
    pcVar24 = *(code **)(*plVar35 + 0x120);
    uVar11 = FUN_00babe50(*(undefined8 *)(*(long *)(param_1 + 0x248) + 8));
    uVar9 = (*pcVar24)(plVar35,uVar11);
  }
  cVar7 = DAT_013ed058;
  uVar10 = 1;
  *(undefined1 *)(param_1 + 0x6ac8) = uVar9;
  if (cVar7 == '\0') {
    plVar35 = *(long **)(*(long *)(param_1 + 0x248) + 0x10);
    uVar10 = (**(code **)(*plVar35 + 0x128))(plVar35);
  }
  *(undefined1 *)(param_1 + 0x6ac9) = uVar10;
  if (DAT_013f1ab8 != '\0') {
    FUN_00aa26ec(*(undefined8 *)(param_1 + 0x248),param_1,"Before greedy register allocator",1);
  }
  puVar15 = *(undefined8 **)(param_1 + 8);
  lVar27 = param_1 + 0x70;
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013f10e0) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013f10e0);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013f10e0);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013f10e0);
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013e9919) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013e9919);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013e9919);
  }
  uVar16 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013e9919);
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013e99f8) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013e99f8);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013e99f8);
  }
  uVar17 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013e99f8);
  FUN_00b92e48(lVar27,uVar14,uVar16,uVar17);
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013edba9) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013edba9);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013edba9);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013edba9);
  *(undefined8 *)(param_1 + 0x2e0) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013e9a22) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013e9a22);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013e9a22);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013e9a22);
  *(undefined8 *)(param_1 + 0x2e8) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013eac10) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013eac10);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013eac10);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013eac10);
  *(undefined8 *)(param_1 + 0x2f0) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013eb168) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013eb168);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013eb168);
  }
  lVar18 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013eb168);
  *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(lVar18 + 0x70);
  uVar14 = FUN_00b5bc28(param_1,*(undefined8 *)(param_1 + 0x248),*(undefined8 *)(param_1 + 0x88));
  plVar35 = *(long **)(param_1 + 0x328);
  *(undefined8 *)(param_1 + 0x328) = uVar14;
  if (plVar35 != (long *)0x0) {
    (**(code **)(*plVar35 + 0x10))(plVar35);
  }
  uVar14 = FUN_00abdd08(*(undefined8 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x2f8) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013e95d0) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013e95d0);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013e95d0);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013e95d0);
  *(undefined8 *)(param_1 + 0x308) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013edbc0) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013edbc0);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013edbc0);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013edbc0);
  *(undefined8 *)(param_1 + 0x310) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) goto LAB_00ac3eb0;
    if ((undefined *)*puVar23 != &DAT_013e9918) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013e9918);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013e9918);
  }
  uVar14 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013e9918);
  *(undefined8 *)(param_1 + 0x318) = uVar14;
  puVar15 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar15 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar15[1];
    if (puVar23 == (undefined8 *)puVar15[2]) {
LAB_00ac3eb0:
                    /* WARNING: Does not return */
      pcVar24 = (code *)SoftwareBreakpoint(1000,0xac3ebc);
      (*pcVar24)();
    }
    if ((undefined *)*puVar23 != &DAT_013f4188) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar15[2] == puVar23) goto LAB_00ac3eb0;
      } while ((undefined *)*puVar23 != &DAT_013f4188);
    }
    plVar35 = (long *)puVar23[1];
  }
  else {
    plVar35 = (long *)(**(code **)*puVar15)(puVar15,&DAT_013f4188);
  }
  lVar18 = (**(code **)(*plVar35 + 0x60))(plVar35,&DAT_013f4188);
  *(undefined8 *)(param_1 + 800) = *(undefined8 *)(lVar18 + 0x28);
  uVar22 = DAT_013ed2c0;
  pcVar24 = *(code **)(**(long **)(param_1 + 600) + 0x110);
  if ((pcVar24 == (code *)&LAB_005bb284) ||
     (uVar13 = (*pcVar24)(*(long **)(param_1 + 600)), uVar13 <= uVar22)) {
    uVar13 = uVar22;
  }
  *(ulong *)(param_1 + 0x6ac0) = (ulong)uVar13;
  if ((ulong)uVar13 != 0) {
    uVar29 = FUN_00a2c72c(*(undefined8 *)(param_1 + 0x2e8));
    if (uVar29 == 0) {
      *(undefined8 *)(param_1 + 0x6ac0) = 0;
    }
    else if (uVar29 < 0x4000) {
      FUN_00fe35c0(&local_50,uVar29,0x4000);
      FUN_00fe33e0(param_1 + 0x6ac0,(ulong)local_50 & 0xffffffff);
    }
    else if (uVar29 < 0x100000000) {
      FUN_00fe35c0(&local_50,0x4000,uVar29 & 0xffffffff);
      FUN_00fe3430(param_1 + 0x6ac0,(ulong)local_50 & 0xffffffff);
    }
    else {
      *(ulong *)(param_1 + 0x6ac0) = *(long *)(param_1 + 0x6ac0) * (uVar29 >> 0xe);
    }
  }
  FUN_00aca758(param_1 + 0xa0);
  FUN_00b59308(*(undefined8 *)(param_1 + 0x90),param_2,*(undefined8 *)(param_1 + 0x88),
               *(undefined8 *)(param_1 + 0x2f8),*(undefined8 *)(param_1 + 0x2e8),&LAB_00abd004);
  pvVar19 = operator_new(0x290);
  FUN_00af68c0(pvVar19,*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
               *(undefined8 *)(param_1 + 0x2f8));
  pvVar33 = *(void **)(param_1 + 0x390);
  *(void **)(param_1 + 0x390) = pvVar19;
  if (pvVar33 != (void *)0x0) {
    free(*(void **)((long)pvVar33 + 0x270));
    if (*(void **)((long)pvVar33 + 0x118) != (void *)((long)pvVar33 + 0x128)) {
      free(*(void **)((long)pvVar33 + 0x118));
    }
    if (*(void **)((long)pvVar33 + 200) != (void *)((long)pvVar33 + 0xd8)) {
      free(*(void **)((long)pvVar33 + 200));
    }
    if (*(void **)((long)pvVar33 + 0x38) != (void *)((long)pvVar33 + 0x48)) {
      free(*(void **)((long)pvVar33 + 0x38));
    }
    operator_delete(pvVar33);
    pvVar19 = *(void **)(param_1 + 0x390);
  }
  pvVar33 = operator_new(0x6c8);
  FUN_00af5dd0(pvVar33,pvVar19,*(undefined8 *)(param_1 + 800),*(undefined8 *)(param_1 + 0x90),
               *(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x2f0),
               *(undefined8 *)(param_1 + 0x2e8));
  pvVar19 = *(void **)(param_1 + 0x398);
  *(void **)(param_1 + 0x398) = pvVar33;
  if (pvVar19 != (void *)0x0) {
    lVar18 = (long)pvVar19 + 0x6c8;
    do {
      lVar36 = lVar18 + -0x290;
      if (*(void **)(lVar18 + -0x210) != (void *)(lVar18 + -0x200)) {
        free(*(void **)(lVar18 + -0x210));
      }
      if (*(void **)(lVar18 + -0x238) != (void *)(lVar18 + -0x228)) {
        free(*(void **)(lVar18 + -0x238));
      }
      plVar35 = *(long **)(lVar18 + -0x250);
      if ((*(uint *)(lVar18 + -0x240) != 0) &&
         (plVar2 = plVar35 + (ulong)*(uint *)(lVar18 + -0x240) * 7, plVar35 != plVar2)) {
        do {
          if ((*plVar35 != -8) && (*plVar35 != -0x10)) {
            free((void *)plVar35[4]);
            free((void *)plVar35[1]);
          }
          plVar35 = plVar35 + 7;
        } while (plVar2 != plVar35);
        plVar35 = *(long **)(lVar18 + -0x250);
      }
      operator_delete(plVar35);
      free(*(void **)(lVar18 + -0x268));
      lVar18 = lVar36;
    } while ((long)pvVar19 + 0x1a8 != lVar36);
    operator_delete(*(void **)((long)pvVar19 + 400));
    FUN_00ac32e0((long)pvVar19 + 200);
    puVar23 = *(undefined8 **)((long)pvVar19 + 0x70);
    *(undefined8 *)((long)pvVar19 + 0x58) = 0;
    puVar15 = puVar23 + *(uint *)((long)pvVar19 + 0x78);
    for (; puVar23 != puVar15; puVar23 = puVar23 + 1) {
      free((void *)*puVar23);
    }
    uVar22 = *(uint *)((long)pvVar19 + 0xa8);
    puVar23 = *(undefined8 **)((long)pvVar19 + 0xa0);
    puVar15 = puVar23;
    if (puVar23 != puVar23 + (ulong)uVar22 * 2) {
      do {
        puVar34 = puVar15 + 2;
        free((void *)*puVar15);
        puVar15 = puVar34;
      } while (puVar23 + (ulong)uVar22 * 2 != puVar34);
      puVar23 = *(undefined8 **)((long)pvVar19 + 0xa0);
    }
    if (puVar23 != (undefined8 *)((long)pvVar19 + 0xb0)) {
      free(puVar23);
    }
    if (*(void **)((long)pvVar19 + 0x70) != (void *)((long)pvVar19 + 0x80)) {
      free(*(void **)((long)pvVar19 + 0x70));
    }
    operator_delete(pvVar19);
  }
  *(undefined4 *)(param_1 + 0x360) = 0;
  FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),param_1 + 0x368);
  *(undefined4 *)(param_1 + 0x350) = 1;
  FUN_00b644f8(param_1 + 0x3a0,*(undefined8 *)(param_1 + 0x248),
               *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x108),*(undefined8 *)(param_1 + 0x2e0),
               *(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 600));
  FUN_00abdee0(param_1 + 0x5e20,0x20);
  uVar22 = *(uint *)(param_1 + 0x6ad0) >> 1;
  if (uVar22 == 0) {
    if (*(int *)(param_1 + 0x6ad4) != 0) {
      if ((*(byte *)(param_1 + 0x6ad0) & 1) == 0) {
        uVar29 = (ulong)*(uint *)(param_1 + 0x6ae0);
        if (*(uint *)(param_1 + 0x6ae0) != 0) goto LAB_00ac4e18;
        goto LAB_00ac4aac;
      }
      goto LAB_00ac4e64;
    }
LAB_00ac4680:
    *(undefined4 *)(param_1 + 0x6b20) = 0;
    iVar12 = *(int *)(param_1 + 0x380);
    if (iVar12 == 0) goto LAB_00ac468c;
LAB_00ac4bb0:
    uVar22 = *(uint *)(param_1 + 0x388);
    if (((uint)(iVar12 * 4) < uVar22) && (0x40 < uVar22)) {
      if ((iVar12 + -1 == 0) ||
         (uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar12 + -1) & 0x1f), (int)uVar13 < 0x41)) {
        uVar13 = 0x40;
      }
      else if (uVar22 == uVar13) {
        puVar25 = *(undefined4 **)(param_1 + 0x378);
        *(undefined4 *)(param_1 + 0x380) = 0;
        *(undefined4 *)(param_1 + 900) = 0;
        puVar3 = puVar25 + (ulong)uVar22 * 3;
        for (; puVar25 != puVar3; puVar25 = puVar25 + 3) {
          if (puVar25 != (undefined4 *)0x0) {
            *puVar25 = 0xffffffff;
          }
        }
        goto LAB_00ac4694;
      }
      operator_delete(*(void **)(param_1 + 0x378));
      uVar22 = (uVar13 << 2) / 3 + 1;
      uVar22 = uVar22 | uVar22 >> 1;
      uVar22 = uVar22 | uVar22 >> 2;
      uVar22 = uVar22 | uVar22 >> 4;
      uVar22 = uVar22 | uVar22 >> 8;
      lVar18 = (ulong)(uVar22 | uVar22 >> 0x10) + 1;
      *(int *)(param_1 + 0x388) = (int)lVar18;
      puVar25 = operator_new(lVar18 * 0xc);
      *(undefined4 *)(param_1 + 0x380) = 0;
      *(undefined4 **)(param_1 + 0x378) = puVar25;
      *(undefined4 *)(param_1 + 900) = 0;
      puVar3 = puVar25 + (ulong)*(uint *)(param_1 + 0x388) * 3;
      for (; puVar25 != puVar3; puVar25 = puVar25 + 3) {
        if (puVar25 != (undefined4 *)0x0) {
          *puVar25 = 0xffffffff;
        }
      }
      goto LAB_00ac4694;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x6ad0) & 1) == 0) {
      uVar29 = (ulong)*(uint *)(param_1 + 0x6ae0);
      if (uVar22 * 4 < *(uint *)(param_1 + 0x6ae0)) {
LAB_00ac4e18:
        if (0x40 < (uint)uVar29) {
          FUN_00ac3ba8(param_1 + 0x6ad0);
          goto LAB_00ac4680;
        }
      }
LAB_00ac4aac:
      puVar15 = *(undefined8 **)(param_1 + 0x6ad8);
      lVar18 = uVar29 << 3;
    }
    else {
LAB_00ac4e64:
      puVar15 = (undefined8 *)(param_1 + 0x6ad8);
      lVar18 = 0x40;
    }
    if ((undefined8 *)((long)puVar15 + lVar18) != puVar15) {
      puVar23 = puVar15 + 1;
      uVar20 = (ulong)puVar15 >> 3 & 1;
      uVar31 = (ulong)(((long)puVar15 + lVar18) - (long)puVar23) >> 3;
      uVar29 = uVar31 + 1;
      if (uVar29 < uVar20) {
        uVar20 = uVar29;
      }
      if (uVar29 < 7) {
        uVar20 = uVar29;
LAB_00ac4ae8:
        *puVar15 = 0xfffffffffffffff8;
        if (uVar20 != 1) {
          puVar15[1] = 0xfffffffffffffff8;
          puVar23 = puVar15 + 2;
          if (uVar20 != 2) {
            puVar15[2] = 0xfffffffffffffff8;
            puVar23 = puVar15 + 3;
            if (uVar20 != 3) {
              puVar15[3] = 0xfffffffffffffff8;
              puVar23 = puVar15 + 4;
              if (uVar20 != 4) {
                puVar15[4] = 0xfffffffffffffff8;
                puVar23 = puVar15 + 5;
                if (uVar20 == 6) {
                  puVar15[5] = 0xfffffffffffffff8;
                  puVar23 = puVar15 + 6;
                }
              }
            }
          }
        }
        if (uVar29 == uVar20) goto LAB_00ac4b94;
      }
      else {
        if (uVar20 != 0) goto LAB_00ac4ae8;
        puVar23 = puVar15;
      }
      uVar1 = ((uVar29 - uVar20) - 2 >> 1) + 1;
      if (uVar31 != uVar20) {
        uVar31 = 0;
        puVar15 = puVar15 + uVar20;
        do {
          puVar15[1] = 0xfffffffffffffff8;
          *puVar15 = 0xfffffffffffffff8;
          uVar31 = uVar31 + 1;
          puVar15 = puVar15 + 2;
        } while (uVar31 < uVar1);
        puVar23 = puVar23 + uVar1 * 2;
        if (uVar29 - uVar20 == uVar1 * 2) goto LAB_00ac4b94;
      }
      *puVar23 = 0xfffffffffffffff8;
    }
LAB_00ac4b94:
    *(undefined4 *)(param_1 + 0x6ad4) = 0;
    *(undefined4 *)(param_1 + 0x6b20) = 0;
    *(uint *)(param_1 + 0x6ad0) = *(uint *)(param_1 + 0x6ad0) & 1;
    iVar12 = *(int *)(param_1 + 0x380);
    if (iVar12 != 0) goto LAB_00ac4bb0;
LAB_00ac468c:
    if (*(int *)(param_1 + 900) == 0) goto LAB_00ac4694;
    uVar22 = *(uint *)(param_1 + 0x388);
    if ((uVar22 != 0) && (0x40 < uVar22)) {
      operator_delete(*(void **)(param_1 + 0x378));
      *(undefined4 *)(param_1 + 0x388) = 0;
      *(undefined8 *)(param_1 + 0x378) = 0;
      *(undefined4 *)(param_1 + 0x380) = 0;
      *(undefined4 *)(param_1 + 900) = 0;
      goto LAB_00ac4694;
    }
  }
  piVar26 = *(int **)(param_1 + 0x378);
  piVar5 = piVar26 + (ulong)uVar22 * 3;
  for (; piVar26 != piVar5; piVar26 = piVar26 + 3) {
    if (*piVar26 != -1) {
      *piVar26 = -1;
    }
  }
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 900) = 0;
LAB_00ac4694:
  FUN_00b93144(lVar27);
  plVar35 = *(long **)(param_1 + 0x6b18);
  plVar2 = plVar35 + *(uint *)(param_1 + 0x6b20);
  if (plVar35 != plVar2) {
    do {
      while( true ) {
        lVar18 = *(long *)(*(long *)(param_1 + 0x88) + 0x90);
        uVar29 = (ulong)(*(uint *)(*plVar35 + 0x70) & 0x7fffffff);
        if (*(int *)(lVar18 + uVar29 * 4) != 0) break;
LAB_00ac46e0:
        plVar35 = plVar35 + 1;
        if (plVar2 == plVar35) goto LAB_00ac4818;
      }
      local_68 = local_78;
      local_94 = 4;
      local_44 = 4;
      local_ac = 2;
      local_98 = 0;
      local_78[0] = 0;
      local_70 = (_Rb_tree_node *)0x0;
      local_58 = 0;
      local_b0 = 0;
      local_48 = 0;
      uVar22 = *(uint *)(lVar18 + uVar29 * 4);
      local_cc = *(uint *)(*plVar35 + 0x70);
      local_b8 = auStack_a8;
      local_a0 = local_90;
      local_60 = local_68;
      local_50 = auStack_40;
      FUN_007b370c(&local_a0,&local_cc);
      FUN_005f7ce4(&local_b8,&local_cc);
      do {
        while( true ) {
          uVar29 = (ulong)local_b0;
          local_b0 = local_b0 - 1;
          local_cc = *(uint *)(local_b8 + uVar29 * 4 + -4);
          if ((int)local_cc < 1) break;
          if (local_b0 == 0) goto LAB_00ac47c4;
        }
        uVar14 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90));
        uVar13 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) +
                          (ulong)(local_cc & 0x7fffffff) * 4);
        if ((uVar22 == uVar13) ||
           (((lVar18 = *(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                           (ulong)(local_cc & 0x7fffffff) * 0x10) &
                                0xfffffffffffffff8), uVar22 >> 3 < (uint)*(ushort *)(lVar18 + 0x16)
             && (((int)(uint)*(byte *)(*(long *)(lVar18 + 8) + (ulong)(uVar22 >> 3)) >> (uVar22 & 7)
                 & 1U) != 0)) &&
            (iVar12 = FUN_00a12ebc(*(undefined8 *)(param_1 + 0x98),uVar14,uVar22), iVar12 == 0)))) {
          uVar8 = local_cc;
          local_48 = 0;
          if ((int)local_cc < 0) {
            lVar18 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                               ((ulong)local_cc & 0x7fffffff) * 0x10 + 8);
          }
          else {
            lVar18 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + (ulong)local_cc * 8);
          }
          if (lVar18 == 0) {
LAB_00ac4a60:
            lVar18 = 0;
          }
          else if (*(char *)(lVar18 + 3) < '\0') {
            for (lVar18 = *(long *)(lVar18 + 0x18); lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x18))
            {
              if (-1 < *(char *)(lVar18 + 3)) goto joined_r0x00ac4954;
            }
            goto LAB_00ac4a60;
          }
joined_r0x00ac4954:
          while (lVar18 != 0) {
            lVar36 = *(long *)(lVar18 + 8);
            if (((**(short **)(lVar36 + 0x18) == 0xf) &&
                (puVar30 = *(uint **)(lVar36 + 0x28), (*puVar30 >> 8 & 0xfff) == 0)) &&
               (((puVar30[8] >> 8 & 0xfff) == 0 &&
                ((uVar6 = puVar30[1], uVar8 != uVar6 || (uVar6 = puVar30[9], uVar8 != uVar6)))))) {
              uVar28 = uVar6;
              if ((int)uVar6 < 1) {
                uVar28 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) +
                                  (ulong)(uVar6 & 0x7fffffff) * 4);
              }
              local_c8 = FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x2e8),
                                      *(undefined8 *)(lVar36 + 0x20));
              local_c0 = uVar6;
              local_bc = uVar28;
              if (local_44 <= local_48) {
                FUN_00ffe354(&local_50,auStack_40,0,0x10);
              }
              *(undefined8 *)(local_50 + (ulong)local_48 * 4) = local_c8;
              *(ulong *)(local_50 + (ulong)local_48 * 4 + 2) = CONCAT44(local_bc,local_c0);
              local_48 = local_48 + 1;
              lVar36 = *(long *)(lVar18 + 8);
            }
            do {
              lVar18 = *(long *)(lVar18 + 0x18);
              if (lVar18 == 0) goto LAB_00ac498c;
            } while ((*(char *)(lVar18 + 3) < '\0') || (*(long *)(lVar18 + 8) == lVar36));
          }
LAB_00ac498c:
          if (uVar22 != uVar13) {
            uVar29 = FUN_00abd804(&local_50,uVar13);
            uVar20 = FUN_00abd804(&local_50,uVar22);
            if (uVar29 < uVar20) goto LAB_00ac49bc;
            FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),uVar14);
            FUN_00a129ac(*(undefined8 *)(param_1 + 0x98),uVar14,uVar22);
          }
          puVar4 = local_50 + (ulong)local_48 * 4;
          puVar30 = local_50 + 2;
          if (local_50 != puVar4) {
            if (local_58 != 0) goto LAB_00ac4d38;
LAB_00ac4c88:
            puVar32 = local_a0 + local_98;
            if (local_a0 != puVar32) {
              if (*local_a0 == *puVar30) goto LAB_00ac4d20;
              puVar21 = local_a0;
              while (puVar21 = puVar21 + 1, puVar32 != puVar21) {
                if (*puVar21 == *puVar30) goto LAB_00ac4d20;
              }
            }
            if (local_98 < 4) {
              if (local_94 <= local_98) {
                FUN_00ffe354(&local_a0,local_90,0,4);
                puVar32 = local_a0 + local_98;
              }
              *puVar32 = *puVar30;
              local_98 = local_98 + 1;
            }
            else {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_80,local_a0 + ((ulong)local_98 - 1))
                ;
                local_98 = local_98 - 1;
              } while (local_98 != 0);
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_80,puVar30);
            }
            do {
              FUN_005f7ce4(&local_b8,puVar30);
LAB_00ac4d20:
              do {
                puVar32 = puVar30 + 2;
                puVar30 = puVar30 + 4;
                if (puVar4 == puVar32) goto LAB_00ac49bc;
                if (local_58 == 0) goto LAB_00ac4c88;
LAB_00ac4d38:
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_80,puVar30);
              } while ((extraout_w1 & 0xff) == 0);
            } while( true );
          }
        }
LAB_00ac49bc:
      } while (local_b0 != 0);
LAB_00ac47c4:
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_b8 != auStack_a8) {
        free(local_b8);
      }
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase(a_Stack_80,local_70);
      if (local_a0 == local_90) goto LAB_00ac46e0;
      free(local_a0);
      plVar35 = plVar35 + 1;
    } while (plVar2 != plVar35);
  }
LAB_00ac4818:
  (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(lVar27);
  puVar15 = *(undefined8 **)(*(long *)(param_1 + 0x2f8) + 0x88);
  puVar23 = *(undefined8 **)(*(long *)(param_1 + 0x2f8) + 0x90);
  if (puVar15 != puVar23) {
    do {
      puVar34 = puVar15 + 1;
      FUN_00ac1294(param_1,*puVar15,&local_c8,&local_b8,&local_a0,&local_50);
      puVar15 = puVar34;
    } while (puVar23 != puVar34);
  }
  FUN_00abddb0(param_1);
  return 1;
}

