// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00790d34
// address: 0x790d34
// body: available
// range: 0x790d34-0x79117f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00790d34(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  char *__ptr;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  byte bVar14;
  char *pcVar16;
  char *pcVar15;
  long lVar17;
  undefined1 auVar18 [16];
  char *local_30;
  uint local_28;
  uint local_24;
  char local_20;
  undefined1 local_1f;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar5[1];
    if (puVar12 == (undefined8 *)puVar5[2]) {
LAB_00790db8:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x790dc4);
      (*pcVar1)();
    }
    if ((undefined *)*puVar12 != &DAT_013eff40) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar5[2] == puVar12) goto LAB_00790db8;
      } while ((undefined *)*puVar12 != &DAT_013eff40);
    }
    plVar6 = (long *)puVar12[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013eff40);
  }
  lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013eff40);
  pcVar1 = *(code **)(**(long **)(lVar7 + 0x78) + 0x60);
  if (pcVar1 == (code *)&LAB_0061a36c) {
    *(undefined8 *)(param_1 + 0x28) = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x790e04);
    (*pcVar1)();
  }
  lVar7 = (*pcVar1)();
  *(long *)(param_1 + 0x28) = lVar7;
  if (*(char *)(lVar7 + 0xb) == '\0') {
    return 0;
  }
  FUN_00ed90f4(*param_2);
  local_1f = 1;
  local_30 = "module_metadata";
  local_20 = '\x03';
  lVar7 = FUN_00efdacc(param_2,&local_30);
  if (lVar7 != 0) {
    lVar7 = FUN_00ef12dc(lVar7,0);
    lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x10) == 0)) {
      piVar11 = *(int **)(lVar7 + 0x18);
      if (((piVar11 == (int *)0x0) &&
          (((piVar11 = *(int **)(lVar7 + 0x20), piVar11 == (int *)0x0 &&
            (piVar11 = *(int **)(lVar7 + 0x28), piVar11 == (int *)0x0)) &&
           (piVar11 = *(int **)(lVar7 + 0x30), piVar11 == (int *)0x0)))) &&
         (piVar11 = *(int **)(lVar7 + 0x38), piVar11 == (int *)0x0)) {
        if (*(int **)(lVar7 + 0x40) == (int *)0x0) goto LAB_00790ea4;
        iVar4 = **(int **)(lVar7 + 0x40);
      }
      else {
        iVar4 = *piVar11;
      }
      if (iVar4 == 7) {
        return 0;
      }
    }
  }
LAB_00790ea4:
  puVar12 = (undefined8 *)param_2[4];
  puVar5 = param_2 + 3;
  local_28 = 0;
  local_24 = 4;
  local_30 = &local_20;
  if (puVar12 == puVar5) {
    bVar14 = 0;
  }
  else {
    do {
      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x790f9c);
        (*pcVar1)();
      }
      iVar4 = *(int *)((long)puVar12 + -0x14);
      if ((iVar4 != 0) && ((iVar4 == 0x657 || (iVar4 == 0x658)))) {
        for (lVar7 = puVar12[-6]; lVar7 != 0; lVar7 = *(long *)(lVar7 + 8)) {
          lVar8 = FUN_00f0b6b8(lVar7);
          lVar17 = -0x48;
          if (*(char *)(lVar8 + 0x10) != '\x1d') {
            lVar17 = -0x18;
          }
          if (*(char *)(lVar8 + 0x17) < '\0') {
            lVar9 = FUN_00f0bbd4();
            if (*(char *)(lVar8 + 0x17) < '\0') {
              auVar18 = FUN_00f0bbd4(lVar8);
              lVar10 = auVar18._0_8_ + auVar18._8_8_;
            }
            else {
              lVar10 = 0;
            }
            if ((int)(lVar10 - lVar9 >> 4) != 0) {
              if (-1 < *(char *)(lVar8 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1000,0x79103c);
                (*pcVar1)();
              }
              lVar9 = FUN_00f0bbd4(lVar8);
              iVar4 = *(int *)(lVar9 + 8);
              if (-1 < *(char *)(lVar8 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1000,0x791148);
                (*pcVar1)();
              }
              auVar18 = FUN_00f0bbd4(lVar8);
              lVar17 = lVar17 + (ulong)(uint)(*(int *)(auVar18._0_8_ + auVar18._8_8_ + -4) - iVar4)
                                * -0x18;
            }
          }
          if ((int)((long)(lVar17 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * 0x18) >> 3) *
              -0x55555555 == 6) {
            if (local_24 <= local_28) {
              FUN_00ffe354(&local_30,&local_20,0,8);
            }
            *(long *)(local_30 + (ulong)local_28 * 8) = lVar8;
            local_28 = local_28 + 1;
          }
        }
      }
      puVar12 = (undefined8 *)puVar12[1];
    } while (puVar5 != puVar12);
    __ptr = local_30 + (ulong)local_28 * 8;
    if (__ptr == local_30) {
      bVar14 = 0;
    }
    else {
      bVar14 = 0;
      pcVar15 = local_30;
      do {
        pcVar16 = pcVar15 + 8;
        bVar2 = FUN_0078e758(param_1 + 0x28,*(undefined8 *)pcVar15);
        bVar14 = bVar14 | bVar2;
        pcVar15 = pcVar16;
      } while (__ptr != pcVar16);
      if (bVar14 != 0) {
        for (puVar12 = (undefined8 *)param_2[4]; puVar12 != puVar5;
            puVar12 = (undefined8 *)puVar12[1]) {
          if (puVar12 == (undefined8 *)0x0) {
            puVar13 = (undefined8 *)0x0;
          }
          else {
            puVar13 = puVar12 + -7;
          }
          cVar3 = FUN_00ec8d54(puVar13);
          if (cVar3 == '\0') {
            FUN_00ec4f80(puVar13);
            FUN_00ed90f4();
            lVar7 = FUN_00efcee8(puVar13,"function_metadata",0x11);
            if (lVar7 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0x7910dc);
              (*pcVar1)();
            }
            lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
            *(uint *)(lVar7 + 0x34) = *(uint *)(lVar7 + 0x34) | 0x1000000;
          }
        }
      }
      __ptr = local_30;
    }
    if (__ptr != &local_20) {
      free(__ptr);
    }
  }
  return bVar14;
}

