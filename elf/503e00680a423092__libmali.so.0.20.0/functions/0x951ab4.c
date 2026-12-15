// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00951ab4
// address: 0x951ab4
// body: available
// range: 0x951ab4-0x95201f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00951ab4(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char extraout_w1;
  char cVar13;
  code *pcVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  ulong uVar18;
  int *piVar19;
  long *plVar20;
  long lVar21;
  uint local_cc;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  lVar7 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x90));
  piVar19 = (int *)(*(undefined8 **)(param_1 + 0x90))[9];
  if (piVar19 == (int *)0x0) {
    return;
  }
  if (*piVar19 == 4) {
    return;
  }
  if (*(long *)(piVar19 + 2) == *(long *)(piVar19 + 4)) {
    return;
  }
  uVar17 = **(undefined8 **)(param_1 + 0x90);
  pcVar14 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
  if (pcVar14 == (code *)&LAB_0094c914) {
LAB_00951b24:
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1000,0x951b30);
    (*pcVar14)();
  }
  plVar8 = (long *)(*pcVar14)();
  bVar4 = (**(code **)(*plVar8 + 0x40))(plVar8,*piVar19 == 3,uVar17);
  if ((bVar4 ^ 1) != 0) {
    uVar17 = (**(code **)(*plVar8 + 0x38))(plVar8,uVar17,*(undefined8 *)(param_1 + 0x70));
    (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))(*(long **)(param_1 + 0x88),uVar17,0);
  }
  iVar5 = FUN_00a4fec8(piVar19,lVar7);
  iVar6 = -1;
  if (iVar5 != 0) {
    iVar6 = 0x1f - (int)LZCOUNT(iVar5);
  }
  FUN_0094dc30(param_1,iVar6);
  if (bVar4 == 0) {
    lVar9 = *(long *)(piVar19 + 2);
    local_cc = (int)(*(long *)(piVar19 + 4) - lVar9 >> 3) * -0x55555555;
    if (local_cc == 0) {
      return;
    }
  }
  else {
    pcVar14 = *(code **)(**(long **)(param_1 + 0x88) + 0xd0);
    if (pcVar14 != (code *)&LAB_006d8d30) {
      (*pcVar14)(*(long **)(param_1 + 0x88),3);
    }
    lVar9 = *(long *)(piVar19 + 2);
    local_cc = (int)(*(long *)(piVar19 + 4) - lVar9 >> 3) * -0x55555555;
    if (local_cc == 0) goto LAB_00951b3c;
  }
  uVar18 = 0;
  do {
    plVar8 = (long *)(lVar9 + uVar18 * 0x18);
    if (*(long *)(lVar9 + uVar18 * 0x18) != plVar8[1]) {
      if ((*piVar19 == 3) && (*(char *)(*(long *)(param_1 + 0x78) + 0x128) != '\0')) {
        local_8c = 0;
        local_90 = 0x10;
        local_88 = 0;
        pcVar14 = *(code **)(**(long **)(*(long *)(param_1 + 0x90) + 0x10) + 0x38);
        local_a0 = local_80;
        local_98 = local_80;
        if (pcVar14 == (code *)&LAB_005c4100) goto LAB_00951b24;
        plVar20 = (long *)(*pcVar14)();
        uVar17 = (**(code **)(*plVar20 + 0x468))
                           (plVar20,*(undefined8 *)(param_1 + 0x90),uVar18,
                            *(undefined8 *)(param_1 + 0x80));
        iVar6 = (int)(plVar8[1] - *plVar8 >> 3);
        plVar20 = local_98;
        if (iVar6 != 0) {
          lVar21 = 0;
          lVar9 = *(long *)*plVar8;
          if (local_a0 == local_98) goto LAB_00951e28;
LAB_00951dc4:
          plVar10 = (long *)FUN_00ffdf30(&local_a0,lVar9);
          cVar13 = extraout_w1;
LAB_00951dd8:
          do {
            plVar20 = local_98;
            if (local_98 == local_a0) {
              plVar16 = local_a0 + local_8c;
            }
            else {
              plVar16 = local_98 + local_90;
            }
            while( true ) {
              if (plVar16 != plVar10) {
                lVar15 = *plVar10;
                while ((lVar15 + 2U < 2 && (plVar10 = plVar10 + 1, plVar10 != plVar16))) {
                  lVar15 = *plVar10;
                }
              }
              if (cVar13 != '\0') {
                uVar11 = FUN_00a23f90(lVar9);
                uVar11 = FUN_00f827e8(uVar11,0,*(undefined8 *)(param_1 + 0x80),0);
                plVar20 = *(long **)(param_1 + 0x88);
                pcVar14 = *(code **)(*plVar20 + 0xf0);
                uVar12 = FUN_00951708(param_1,uVar18,*(undefined4 *)(lVar9 + 0x30));
                uVar11 = FUN_00f8256c(0x11,uVar11,uVar17,*(undefined8 *)(param_1 + 0x80),0);
                (*pcVar14)(plVar20,uVar12,uVar11);
                plVar20 = local_98;
              }
              if (lVar21 + 8 == ((ulong)(iVar6 - 1) + 1) * 8) goto LAB_00951f2c;
              lVar21 = lVar21 + 8;
              lVar9 = *(long *)(*plVar8 + lVar21);
              if (local_a0 != plVar20) goto LAB_00951dc4;
LAB_00951e28:
              plVar16 = plVar20 + local_8c;
              if (plVar20 == plVar16) break;
              plVar10 = (long *)0x0;
              lVar15 = *plVar20;
              plVar3 = local_a0;
              while (lVar9 != lVar15) {
                if (lVar15 == -2) {
                  plVar10 = plVar3;
                }
                plVar3 = plVar3 + 1;
                if (plVar16 == plVar3) {
                  if (plVar10 == (long *)0x0) goto LAB_00951f88;
                  *plVar10 = lVar9;
                  cVar13 = '\x01';
                  local_88 = local_88 + -1;
                  goto LAB_00951dd8;
                }
                lVar15 = *plVar3;
              }
              cVar13 = '\0';
              plVar10 = plVar3;
            }
LAB_00951f88:
            if (local_90 <= local_8c) goto LAB_00951dc4;
            *plVar16 = lVar9;
            cVar13 = '\x01';
            plVar10 = local_a0 + local_8c;
            local_8c = local_8c + 1;
          } while( true );
        }
LAB_00951f2c:
        if (local_a0 != plVar20) {
          free(plVar20);
        }
      }
      if (((bVar4 ^ 1) != 0) && (*(int *)(lVar7 + 0x10) == 2)) {
        plVar20 = *(long **)(param_1 + 0x88);
        pcVar14 = *(code **)(*plVar20 + 0xb0);
        uVar17 = FUN_00a4f44c(*(undefined8 *)(param_1 + 0x90),uVar18,*(undefined8 *)(param_1 + 0x80)
                              ,1);
        (*pcVar14)(plVar20,uVar17,0);
      }
      plVar20 = *(long **)(param_1 + 0x88);
      pcVar14 = *(code **)(*plVar20 + 0xb0);
      uVar17 = FUN_00a4f44c(*(undefined8 *)(param_1 + 0x90),uVar18,*(undefined8 *)(param_1 + 0x80),0
                           );
      (*pcVar14)(plVar20,uVar17,0);
      lVar9 = *plVar8;
      iVar6 = (int)(plVar8[1] - lVar9 >> 3);
      if (iVar6 != 0) {
        lVar21 = 0;
        while( true ) {
          puVar1 = (undefined8 *)(lVar9 + lVar21);
          lVar21 = lVar21 + 8;
          FUN_0095189c(param_1,piVar19,*puVar1,uVar18);
          if (lVar21 == ((ulong)(iVar6 - 1) + 1) * 8) break;
          lVar9 = *plVar8;
        }
      }
    }
    uVar2 = (int)uVar18 + 1;
    uVar18 = (ulong)uVar2;
    if (local_cc == uVar2) break;
    lVar9 = *(long *)(piVar19 + 2);
  } while( true );
  if (bVar4 == 0) {
    return;
  }
LAB_00951b3c:
  pcVar14 = *(code **)(**(long **)(param_1 + 0x88) + 0xd0);
  if (pcVar14 != (code *)&LAB_006d8d30) {
    (*pcVar14)(*(long **)(param_1 + 0x88),4);
  }
  return;
}

