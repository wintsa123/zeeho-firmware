// 功能：功能未能确认；可见对 operator_delete__、_M_erase 的调用。
// rea decompile_all
// name: FUN_00f6ff60
// address: 0xf6ff60
// body: available
// range: 0xf6ff60-0xf70513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6ff60(long param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined1 *puVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  undefined1 auStack_8 [8];
  
  if (*(char *)(param_1 + 0x630) != '\0') {
    FUN_00f6f7b0();
  }
  if (*(int *)(param_1 + 0x644) == 0) {
LAB_00f704e0:
    pvVar4 = *(void **)(param_1 + 0x638);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x640);
    if (iVar3 == 0) goto LAB_00f704e0;
    pvVar4 = *(void **)(param_1 + 0x638);
    lVar17 = 0;
    do {
      puVar15 = *(undefined1 **)((long)pvVar4 + lVar17);
      if ((puVar15 != (undefined1 *)0x0) && (puVar15 != &DAT_fffffffffffffff8)) {
        pvVar4 = *(void **)(puVar15 + 0x28);
        pvVar14 = *(void **)(puVar15 + 0x30);
        if (pvVar4 != pvVar14) {
          do {
            pvVar8 = *(void **)((long)pvVar4 + 0x10);
            pvVar11 = *(void **)((long)pvVar4 + 0x18);
            if (pvVar8 != pvVar11) {
              do {
                while ((0x40 < *(uint *)((long)pvVar8 + 0x20) &&
                       (*(void **)((long)pvVar8 + 0x18) != (void *)0x0))) {
                  operator_delete__(*(void **)((long)pvVar8 + 0x18));
                  pvVar8 = (void *)((long)pvVar8 + 0x28);
                  if (pvVar11 == pvVar8) goto LAB_00f70010;
                }
                pvVar8 = (void *)((long)pvVar8 + 0x28);
              } while (pvVar11 != pvVar8);
LAB_00f70010:
              pvVar11 = *(void **)((long)pvVar4 + 0x10);
            }
            if (pvVar11 != (void *)0x0) {
              operator_delete(pvVar11);
            }
            pvVar4 = (void *)((long)pvVar4 + 0x30);
          } while (pvVar14 != pvVar4);
          pvVar14 = *(void **)(puVar15 + 0x28);
        }
        if (pvVar14 != (void *)0x0) {
          operator_delete(pvVar14);
        }
        free(puVar15);
        pvVar4 = *(void **)(param_1 + 0x638);
      }
      lVar17 = lVar17 + 8;
    } while (lVar17 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  free(pvVar4);
  FUN_00f6d434(param_1 + 0x5c8);
  FUN_007d5678(param_1 + 0x5c8);
  FUN_00f6fe00(param_1 + 0x598,*(undefined8 *)(param_1 + 0x5a8));
  if (*(int *)(param_1 + 0x584) == 0) {
LAB_00f704f8:
    pvVar4 = *(void **)(param_1 + 0x578);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x580);
    if (iVar3 == 0) goto LAB_00f704f8;
    pvVar4 = *(void **)(param_1 + 0x578);
    lVar17 = 0;
    do {
      puVar15 = *(undefined1 **)((long)pvVar4 + lVar17);
      if ((puVar15 != (undefined1 *)0x0) && (puVar15 != &DAT_fffffffffffffff8)) {
        free(puVar15);
        pvVar4 = *(void **)(param_1 + 0x578);
      }
      lVar17 = lVar17 + 8;
    } while (lVar17 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  free(pvVar4);
  FUN_00f6f240(param_1 + 0x548,*(undefined8 *)(param_1 + 0x558));
  FUN_00f6ecdc(param_1 + 0x518,*(undefined8 *)(param_1 + 0x528));
  FUN_00f6e778(param_1 + 0x4e8,*(undefined8 *)(param_1 + 0x4f8));
  if (*(int *)(param_1 + 0x4d4) == 0) {
LAB_00f704f0:
    pvVar4 = *(void **)(param_1 + 0x4c8);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x4d0);
    if (iVar3 == 0) goto LAB_00f704f0;
    pvVar4 = *(void **)(param_1 + 0x4c8);
    lVar17 = 0;
    do {
      puVar15 = *(undefined1 **)((long)pvVar4 + lVar17);
      if ((puVar15 != (undefined1 *)0x0) && (puVar15 != &DAT_fffffffffffffff8)) {
        free(puVar15);
        pvVar4 = *(void **)(param_1 + 0x4c8);
      }
      lVar17 = lVar17 + 8;
    } while (lVar17 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  free(pvVar4);
  if (*(void **)(param_1 + 0x488) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x488));
  }
  if (*(void **)(param_1 + 0x470) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x470));
  }
  operator_delete(*(void **)(param_1 + 0x458));
  FUN_00f6e468(param_1 + 0x410,*(undefined8 *)(param_1 + 0x420));
  puVar5 = (undefined8 *)(*(long *)(param_1 + 0x408) + -0x18);
  if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f6b95c(puVar5,auStack_8);
  }
  std::
  _Rb_tree<std::string_const,std::pair<std::string_const,std::string_const>,std::_Select1st<std::pair<std::string_const,std::string_const>>,std::less<std::string_const>,std::allocator<std::pair<std::string_const,std::string_const>>>
  ::_M_erase((_Rb_tree<std::string_const,std::pair<std::string_const,std::string_const>,std::_Select1st<std::pair<std::string_const,std::string_const>>,std::less<std::string_const>,std::allocator<std::pair<std::string_const,std::string_const>>>
              *)(param_1 + 0x3d8),*(_Rb_tree_node **)(param_1 + 1000));
  if (*(void **)(param_1 + 0x348) != (void *)(param_1 + 0x358)) {
    free(*(void **)(param_1 + 0x348));
  }
  if (*(long **)(param_1 + 0x338) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x338) + 8))();
  }
  operator_delete(*(void **)(param_1 + 0x318));
  if (*(int *)(param_1 + 0x304) != 0) {
    iVar3 = *(int *)(param_1 + 0x300);
    if (iVar3 != 0) {
      pvVar4 = *(void **)(param_1 + 0x2f8);
      lVar17 = 0;
      do {
        puVar15 = *(undefined1 **)((long)pvVar4 + lVar17);
        if ((puVar15 != (undefined1 *)0x0) && (puVar15 != &DAT_fffffffffffffff8)) {
          free(puVar15);
          pvVar4 = *(void **)(param_1 + 0x2f8);
        }
        lVar17 = lVar17 + 8;
      } while (lVar17 != ((ulong)(iVar3 - 1) + 1) * 8);
      goto LAB_00f7021c;
    }
  }
  pvVar4 = *(void **)(param_1 + 0x2f8);
LAB_00f7021c:
  puVar1 = (ulong *)(param_1 + 0x238);
  free(pvVar4);
  free(*(void **)(param_1 + 0x2d8));
  operator_delete(*(void **)(param_1 + 0x2c0));
  free(*(void **)(param_1 + 0x2a0));
  plVar16 = *(long **)(param_1 + 0x248);
  uVar7 = (ulong)*(uint *)(param_1 + 0x250);
  plVar19 = plVar16 + uVar7;
  plVar18 = plVar16;
  if (plVar16 != plVar19) {
    while( true ) {
      lVar17 = 0x40000000000;
      uVar12 = (ulong)((long)plVar18 - (long)plVar16 >> 3) >> 7;
      if (((uint)uVar12 & 0x1ffffff) < 0x1e) {
        lVar17 = 0x1000L << (uVar12 & 0x3f);
      }
      lVar6 = *plVar18;
      uVar12 = lVar6 + lVar17;
      uVar9 = lVar6 + 7U & 0xfffffffffffffff8;
      if (lVar6 == plVar16[uVar7 - 1]) {
        uVar12 = *puVar1;
      }
      while (uVar9 + 200 <= uVar12) {
        FUN_00f941b4(uVar9);
        uVar9 = uVar9 + 200;
      }
      plVar18 = plVar18 + 1;
      if (plVar19 == plVar18) break;
      plVar16 = *(long **)(param_1 + 0x248);
      uVar7 = (ulong)*(uint *)(param_1 + 0x250);
    }
  }
  plVar18 = *(long **)(param_1 + 0x278);
  plVar19 = plVar18 + (ulong)*(uint *)(param_1 + 0x280) * 2;
  for (; plVar18 != plVar19; plVar18 = plVar18 + 2) {
    lVar6 = *plVar18;
    lVar17 = plVar18[1];
    uVar7 = lVar6 + 7U & 0xfffffffffffffff8;
    while (uVar7 + 200 <= (ulong)(lVar6 + lVar17)) {
      FUN_00f941b4(uVar7);
      uVar7 = uVar7 + 200;
    }
  }
  FUN_00b57474(puVar1);
  puVar5 = (undefined8 *)(param_1 + 0x1d0);
  FUN_007d5678(puVar1);
  plVar19 = *(long **)(param_1 + 0x1e0);
  uVar7 = (ulong)*(uint *)(param_1 + 0x1e8);
  plVar18 = plVar19 + uVar7;
  if (plVar19 != plVar18) {
    plVar16 = plVar19;
    while( true ) {
      lVar17 = 0x40000000000;
      uVar12 = (ulong)((long)plVar16 - (long)plVar19 >> 3) >> 7;
      if (((uint)uVar12 & 0x1ffffff) < 0x1e) {
        lVar17 = 0x1000L << (uVar12 & 0x3f);
      }
      lVar6 = *plVar16;
      puVar13 = (undefined8 *)(lVar6 + lVar17);
      puVar10 = (undefined8 *)(lVar6 + 7U & 0xfffffffffffffff8);
      if (lVar6 == plVar19[uVar7 - 1]) {
        puVar13 = (undefined8 *)*puVar5;
      }
      puVar2 = puVar10 + 0x15;
      while (puVar2 <= puVar13) {
        *puVar10 = &PTR_FUN_01395f80;
        FUN_00f905a4(puVar10);
        puVar2 = puVar10 + 0x2a;
        puVar10 = puVar10 + 0x15;
      }
      plVar16 = plVar16 + 1;
      if (plVar18 == plVar16) break;
      plVar19 = *(long **)(param_1 + 0x1e0);
      uVar7 = (ulong)*(uint *)(param_1 + 0x1e8);
    }
  }
  plVar18 = *(long **)(param_1 + 0x210);
  plVar19 = plVar18 + (ulong)*(uint *)(param_1 + 0x218) * 2;
  for (; plVar18 != plVar19; plVar18 = plVar18 + 2) {
    lVar17 = *plVar18;
    lVar6 = plVar18[1];
    puVar10 = (undefined8 *)(lVar17 + 7U & 0xfffffffffffffff8);
    puVar13 = puVar10 + 0x15;
    while (puVar13 <= (undefined8 *)(lVar17 + lVar6)) {
      *puVar10 = &PTR_FUN_01395f80;
      FUN_00f905a4(puVar10);
      puVar13 = puVar10 + 0x2a;
      puVar10 = puVar10 + 0x15;
    }
  }
  FUN_00b57474(puVar5);
  FUN_007d5678(puVar5);
  FUN_00f6d814(param_1 + 0x168);
  FUN_007d5678(param_1 + 0x168);
  FUN_00f6d958(param_1 + 0x100);
  FUN_007d5678(param_1 + 0x100);
  FUN_00f6da74(param_1 + 0x98);
  FUN_007d5678(param_1 + 0x98);
  FUN_007d5678(param_1 + 0x30);
  pvVar4 = *(void **)(param_1 + 0x28);
  if (pvVar4 != (void *)0x0) {
    FUN_00f699d0(pvVar4);
    operator_delete(pvVar4);
  }
  return;
}

