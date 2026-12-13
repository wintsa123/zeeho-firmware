// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0072b750
// address: 0x72b750
// body: available
// range: 0x72b750-0x72bc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0072b750(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long local_28;
  undefined4 local_14;
  
  puVar8 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar8 == (code *)&LAB_005ce910) {
    puVar18 = (undefined8 *)puVar8[1];
    if (puVar18 == (undefined8 *)puVar8[2]) {
LAB_0072b7d4:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x72b7e0);
      (*pcVar4)();
    }
    if ((undefined *)*puVar18 != &DAT_013eff40) {
      do {
        puVar18 = puVar18 + 2;
        if ((undefined8 *)puVar8[2] == puVar18) goto LAB_0072b7d4;
      } while ((undefined *)*puVar18 != &DAT_013eff40);
    }
    plVar9 = (long *)puVar18[1];
  }
  else {
    plVar9 = (long *)(**(code **)*puVar8)(puVar8,&DAT_013eff40);
  }
  local_28 = 0;
  lVar10 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013eff40);
  pcVar4 = *(code **)(**(long **)(lVar10 + 0x78) + 0x60);
  if (pcVar4 != (code *)&LAB_0061a36c) {
    local_28 = (*pcVar4)();
  }
  lVar11 = *(long *)(param_2 + 0x28);
  lVar10 = *(long *)(lVar11 + 0x20);
  do {
    if (lVar10 == lVar11 + 0x18) {
      return 0;
    }
    if (lVar10 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x72b8d8);
      (*pcVar4)();
    }
    if (*(int *)(lVar10 + -0x14) == 0x541) {
      for (lVar19 = *(long *)(lVar10 + -0x30); lVar19 != 0; lVar19 = *(long *)(lVar19 + 8)) {
        lVar12 = FUN_00f0b6b8(lVar19);
        if (param_2 == *(long *)(*(long *)(lVar12 + 0x28) + 0x38)) {
          puVar8 = *(undefined8 **)(param_1 + 8);
          if (*(code **)*puVar8 != (code *)&LAB_005ce910) {
            plVar9 = (long *)(**(code **)*puVar8)(puVar8,&DAT_013f4188);
            goto LAB_0072b924;
          }
          puVar18 = (undefined8 *)puVar8[1];
          if (puVar18 == (undefined8 *)puVar8[2]) goto LAB_0072b7d4;
          if ((undefined *)*puVar18 == &DAT_013f4188) goto LAB_0072b920;
          goto LAB_0072b8c0;
        }
      }
    }
    lVar10 = *(long *)(lVar10 + 8);
  } while( true );
LAB_0072b8c0:
  puVar18 = puVar18 + 2;
  if ((undefined8 *)puVar8[2] == puVar18) goto LAB_0072b7d4;
  if ((undefined *)*puVar18 == &DAT_013f4188) {
LAB_0072b920:
    plVar9 = (long *)puVar18[1];
LAB_0072b924:
    lVar10 = (**(code **)(*plVar9 + 0x60))(plVar9,&DAT_013f4188);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar10 + 0x28);
    local_14 = 0;
    lVar10 = *(long *)(param_2 + 0x28) + 0x18;
    lVar11 = *(long *)(*(long *)(param_2 + 0x28) + 0x20);
    if (lVar11 != lVar10) {
      do {
        if (lVar11 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x72bc2c);
          (*pcVar4)();
        }
        if ((*(int *)(lVar11 + -0x14) == 0x527) && (lVar19 = *(long *)(lVar11 + -0x30), lVar19 != 0)
           ) {
LAB_0072b990:
          lVar12 = FUN_00f0b6b8(lVar19);
          lVar20 = *(long *)(lVar12 + 0x28);
          if (param_2 == *(long *)(lVar20 + 0x38)) {
            lVar13 = *(long *)(param_2 + 0x50);
            if (lVar13 == 0) {
              lVar21 = 0;
            }
            else {
              lVar21 = lVar13 + -0x18;
              if (lVar20 == lVar21) goto LAB_0072b988;
            }
            cVar2 = *(char *)(local_28 + 1);
            if (cVar2 == '\0') {
              lVar15 = 0;
              lVar14 = 0;
              if (*(long *)(lVar12 + 0x18) == lVar20 + 0x28) {
joined_r0x0072bac0:
                do {
                  if (lVar13 == param_2 + 0x48) goto LAB_0072bb04;
                  if (lVar13 == 0) {
                    lVar20 = 0;
                  }
                  else {
                    lVar20 = lVar13 + -0x18;
                  }
                  if (((lVar21 != lVar20) && (lVar20 != *(long *)(lVar12 + 0x28))) &&
                     (cVar6 = FUN_0072b3b0(param_1 + 0x28,lVar12,*(undefined8 *)(lVar20 + 0x28)),
                     cVar6 == '\0')) goto LAB_0072b988;
                  lVar13 = *(long *)(lVar13 + 8);
                } while( true );
              }
LAB_0072baa4:
              cVar6 = FUN_0072b3b0(param_1 + 0x28,lVar12);
              if (cVar6 != '\0') {
                lVar13 = *(long *)(param_2 + 0x50);
                goto joined_r0x0072bac0;
              }
            }
            else {
              for (lVar22 = *(long *)(lVar12 + 8); lVar22 != 0; lVar22 = *(long *)(lVar22 + 8)) {
                lVar14 = FUN_00f0b6b8(lVar22);
                if ((*(char *)(lVar14 + 0x10) == 'L') &&
                   ((*(ushort *)(lVar14 + 0x12) & 0x7fff) == 0x20)) {
                  lVar15 = *(long *)(lVar14 + -0x30);
                  if (lVar12 == *(long *)(lVar14 + -0x30)) {
                    lVar15 = *(long *)(lVar14 + -0x18);
                  }
                  if (*(char *)(lVar15 + 0x10) == '\r') {
                    uVar1 = *(uint *)(lVar15 + 0x20);
                    if (uVar1 < 0x41) {
                      bVar5 = *(long *)(lVar15 + 0x18) == 0;
                    }
                    else {
                      uVar7 = FUN_00fd9f6c(lVar15 + 0x18);
                      bVar5 = uVar1 == uVar7;
                    }
                    if ((((bVar5) && (*(long *)(lVar14 + 8) != 0)) &&
                        (*(long *)(*(long *)(lVar14 + 8) + 8) == 0)) &&
                       (((lVar15 = FUN_00f0b6b8(), *(char *)(lVar15 + 0x10) == 'O' &&
                         (lVar16 = *(long *)(lVar15 + -0x18), lVar16 != 0)) &&
                        ((*(char *)(lVar16 + 0x10) == '\0' &&
                         (((*(byte *)(lVar16 + 0x21) >> 5 & 1) != 0 &&
                          (*(int *)(lVar16 + 0x24) == 0x541)))))))) {
                      if (*(long *)(lVar12 + 0x18) == lVar20 + 0x28) goto joined_r0x0072bac0;
                      goto LAB_0072baa4;
                    }
                  }
                }
              }
            }
          }
          goto LAB_0072b988;
        }
LAB_0072bbf4:
        lVar11 = *(long *)(lVar11 + 8);
      } while (lVar10 != lVar11);
    }
    return local_14;
  }
  goto LAB_0072b8c0;
LAB_0072bb04:
  uVar3 = (ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff;
  lVar20 = *(long *)(lVar12 + uVar3 * -0x18);
  if (*(byte *)(lVar20 + 0x10) < 0x18) goto LAB_0072b988;
  bVar5 = false;
  if (lVar21 != *(long *)(lVar20 + 0x28)) {
    if (*(byte *)(lVar20 + 0x10) != 0x54) goto LAB_0072b988;
    if ((*(byte *)(lVar20 + 0x17) >> 6 & 1) == 0) {
      plVar9 = (long *)(lVar20 + ((ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar9 = *(long **)(lVar20 + -8);
    }
    if ((*(byte *)(*plVar9 + 0x10) < 0x18) || (lVar21 != *(long *)(*plVar9 + 0x28)))
    goto LAB_0072b988;
    bVar5 = true;
  }
  lVar13 = *(long *)(lVar12 + uVar3 * -0x18 + 0x18);
  if ((0x17 < *(byte *)(lVar13 + 0x10)) && (lVar21 == *(long *)(lVar13 + 0x28))) {
    uVar17 = FUN_00e7d0bc(lVar21);
    if (bVar5) {
      FUN_00ecdcbc(lVar20,uVar17);
    }
    local_14 = 1;
    FUN_00ecdcbc(lVar12,uVar17);
    if (cVar2 != '\0') {
      FUN_00ecdcbc(lVar14,uVar17);
      FUN_00ecdcbc(lVar15,uVar17);
    }
  }
LAB_0072b988:
  lVar19 = *(long *)(lVar19 + 8);
  if (lVar19 == 0) goto LAB_0072bbf4;
  goto LAB_0072b990;
}

