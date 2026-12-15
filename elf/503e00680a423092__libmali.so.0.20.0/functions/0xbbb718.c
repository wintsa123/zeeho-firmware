// 功能：功能未能确认；通过 *plVar11 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00bbb718
// address: 0xbbb718
// body: available
// range: 0xbbb45c-0xbbb957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bbb718(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  long *plVar4;
  code *pcVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined1 *puVar18;
  undefined1 *puVar17;
  undefined8 *puVar19;
  undefined1 auVar20 [16];
  undefined1 *local_1510;
  uint local_1508;
  undefined4 local_1504;
  undefined1 auStack_1500 [5312];
  
  cVar8 = FUN_00f014e4();
  if (cVar8 != '\0') {
    return 0;
  }
  puVar10 = *(undefined8 **)(param_1 + 8);
  puVar1 = (undefined8 *)(param_1 + 0x28);
  if (*(code **)*puVar10 == (code *)&LAB_005ce910) {
    puVar14 = (undefined8 *)puVar10[1];
    if (puVar14 == (undefined8 *)puVar10[2]) goto LAB_00bbb7b8;
    if ((undefined *)*puVar14 != &DAT_013f8538) {
      do {
        puVar14 = puVar14 + 2;
        if ((undefined8 *)puVar10[2] == puVar14) goto LAB_00bbb7b8;
      } while ((undefined *)*puVar14 != &DAT_013f8538);
    }
    plVar11 = (long *)puVar14[1];
  }
  else {
    plVar11 = (long *)(**(code **)*puVar10)(puVar10,&DAT_013f8538);
  }
  uVar12 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013f8538);
  uVar12 = FUN_00e3bbdc(uVar12,param_2);
  puVar10 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar10 == (code *)&LAB_005ce910) {
    puVar14 = (undefined8 *)puVar10[1];
    if (puVar14 == (undefined8 *)puVar10[2]) goto LAB_00bbb7b8;
    if ((undefined *)*puVar14 != &DAT_013f8f70) {
      do {
        puVar14 = puVar14 + 2;
        if ((undefined8 *)puVar10[2] == puVar14) goto LAB_00bbb7b8;
      } while ((undefined *)*puVar14 != &DAT_013f8f70);
    }
    plVar11 = (long *)puVar14[1];
  }
  else {
    plVar11 = (long *)(**(code **)*puVar10)(puVar10,&DAT_013f8f70);
  }
  lVar13 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013f8f70);
  lVar15 = 0;
  if (DAT_013f1ed0 != '\0') {
    puVar10 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar10 == (code *)&LAB_005ce910) {
      puVar14 = (undefined8 *)puVar10[1];
      if (puVar14 == (undefined8 *)puVar10[2]) {
LAB_00bbb7b8:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xbbb7c4);
        (*pcVar5)();
      }
      if ((undefined *)*puVar14 != &DAT_013f49e0) {
        do {
          puVar14 = puVar14 + 2;
          if ((undefined8 *)puVar10[2] == puVar14) goto LAB_00bbb7b8;
        } while ((undefined *)*puVar14 != &DAT_013f49e0);
      }
      plVar11 = (long *)puVar14[1];
    }
    else {
      plVar11 = (long *)(**(code **)*puVar10)(puVar10,&DAT_013f49e0);
    }
    lVar15 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013f49e0);
    lVar15 = lVar15 + 0x28;
  }
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar16 = 0;
  }
  else {
    lVar16 = *(long *)(param_2 + 0x50) + -0x18;
  }
  *puVar1 = uVar12;
  *(long *)(param_1 + 0x30) = lVar13 + 0x28;
  *(long *)(param_1 + 0x38) = lVar15;
  uVar12 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  *(undefined8 *)(param_1 + 0x48) = uVar12;
  uVar12 = FUN_00ec4f80(param_2);
  *(long *)(param_1 + 0x50) = lVar16;
  *(undefined8 *)(param_1 + 0x40) = uVar12;
  FUN_00bb8ad0(puVar1,param_2);
  if (*(long *)(param_1 + 0x58) != *(long *)(param_1 + 0x60)) {
    FUN_00bbaf00(puVar1,0);
  }
  auVar20 = FUN_00bb2a94(param_1 + 0x70);
  uVar2 = *(uint *)(param_1 + 0x80);
  lVar15 = *(long *)(param_1 + 0x70);
  plVar11 = auVar20._0_8_;
  do {
    if ((long *)(lVar15 + (ulong)uVar2 * 0x20) == plVar11) {
      bVar6 = 0;
      if (*(int *)(param_1 + 0x90) != 0) {
        bVar6 = FUN_00bba7f8(puVar1,0);
      }
      auVar20 = FUN_00bb2bb8(param_1 + 0x1598);
      uVar2 = *(uint *)(param_1 + 0x15a8);
      lVar15 = *(long *)(param_1 + 0x1598);
      plVar11 = auVar20._0_8_;
      do {
        if ((long *)(lVar15 + (ulong)uVar2 * 0x1518) == plVar11) {
          FUN_00bb2970(puVar1);
          return bVar6;
        }
        lVar13 = *plVar11;
        local_1508 = 0;
        local_1504 = 8;
        local_1510 = auStack_1500;
        if (((int)plVar11[2] != 0) && (FUN_00bb95fc(&local_1510,plVar11 + 1), local_1508 != 0)) {
          bVar7 = FUN_00bba7f8(puVar1,lVar13);
          puVar3 = local_1510;
          bVar6 = bVar7 | bVar6;
          if (local_1510 != local_1510 + (ulong)local_1508 * 0x2a0) {
            puVar18 = local_1510 + (ulong)local_1508 * 0x2a0;
            do {
              puVar17 = puVar18 + -0x2a0;
              puVar14 = *(undefined8 **)(puVar18 + -0x290);
              puVar10 = puVar14 + (ulong)*(uint *)(puVar18 + -0x288) * 0x14;
              if (puVar14 != puVar14 + (ulong)*(uint *)(puVar18 + -0x288) * 0x14) {
                do {
                  puVar19 = puVar10 + -0x14;
                  if ((undefined8 *)*puVar19 != puVar10 + -0x12) {
                    free((undefined8 *)*puVar19);
                  }
                  puVar10 = puVar19;
                } while (puVar14 != puVar19);
                puVar14 = *(undefined8 **)(puVar18 + -0x290);
              }
              if (puVar14 != (undefined8 *)(puVar18 + -0x280)) {
                free(puVar14);
              }
              puVar18 = puVar17;
            } while (puVar3 != puVar17);
          }
        }
        if (local_1510 != auStack_1500) {
          free(local_1510);
        }
        plVar4 = plVar11 + 0x2a3;
        do {
          plVar9 = plVar4;
          plVar11 = auVar20._8_8_;
          if (plVar9 == auVar20._8_8_) break;
          plVar4 = plVar9 + 0x2a3;
        } while ((*plVar9 == -8) || (plVar11 = plVar9, *plVar9 == -0x10));
      } while( true );
    }
    if (plVar11[1] != plVar11[2]) {
      FUN_00bbaf00(puVar1,*plVar11);
    }
    plVar4 = plVar11 + 4;
    do {
      plVar9 = plVar4;
      plVar11 = auVar20._8_8_;
      if (plVar9 == auVar20._8_8_) break;
      plVar4 = plVar9 + 4;
    } while ((*plVar9 == -8) || (plVar11 = plVar9, *plVar9 == -0x10));
  } while( true );
}

