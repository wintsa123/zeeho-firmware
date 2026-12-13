// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00bb1488
// address: 0xbb1488
// body: available
// range: 0xbb1488-0xbb1943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bb1488(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  long *local_10;
  long *local_8;
  
  FUN_00bb00cc();
  lVar2 = *param_1 + 0x48;
  lVar16 = *(long *)(*param_1 + 0x50);
  if (lVar2 == lVar16) {
    lVar20 = 0;
  }
  else {
    do {
      if (lVar16 == 0) {
LAB_00bb1680:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xbb1688);
        (*pcVar5)();
      }
      lVar20 = *(long *)(lVar16 + 0x18);
    } while ((lVar16 + 0x10 == lVar20) && (lVar16 = *(long *)(lVar16 + 8), lVar2 != lVar16));
  }
LAB_00bb14f4:
  if (lVar2 == lVar16) {
    uVar6 = *(uint *)(param_1 + 0xd);
    puVar17 = (undefined8 *)param_1[0xc];
    puVar1 = puVar17 + uVar6;
    if (puVar17 != puVar1) {
      do {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bbb38,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            DAT_013bbb38 = DAT_013bbb38 + 1;
          }
        } while (cVar3 != '\0');
        if (DAT_013bbb3c == '\0') {
          FUN_01002ae4(&PTR_LAB_013bbb20);
        }
        puVar18 = puVar17 + 1;
        FUN_00ecdbac(*puVar17);
        puVar17 = puVar18;
      } while (puVar1 != puVar18);
      uVar6 = *(uint *)(param_1 + 0xd);
    }
    return uVar6 != 0;
  }
  plVar19 = (long *)0x0;
  if (lVar20 != 0) {
    plVar19 = (long *)(lVar20 + -0x18);
  }
  uVar6 = *(uint *)(param_1 + 0xb);
  lVar11 = param_1[9];
  local_10 = plVar19;
  if (uVar6 == 0) {
LAB_00bb17ec:
    uVar6 = uVar6 * 2;
LAB_00bb17f0:
    FUN_00bac354(param_1 + 9,uVar6);
    FUN_00babf7c(param_1 + 9,&local_10,&local_8);
    iVar15 = (int)param_1[10] + 1;
    plVar12 = local_8;
LAB_00bb15b8:
    *(int *)(param_1 + 10) = iVar15;
    if (*plVar12 != -8) {
      *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + -1;
    }
    *plVar12 = (long)local_10;
    *(undefined1 *)(plVar12 + 1) = 0;
    plVar12[2] = 0;
LAB_00bb15e0:
    if (((((char)plVar19[2] == 'O') && (lVar11 = plVar19[-3], lVar11 != 0)) &&
        (*(char *)(lVar11 + 0x10) == '\0')) &&
       (((*(byte *)(lVar11 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar11 + 0x24) - 0x22U < 4)))) {
      lVar11 = FUN_00eb16b4(plVar19 + 6);
      plVar12 = (long *)param_1[0x8e];
      lVar11 = *(long *)(lVar11 + (ulong)*(uint *)(lVar11 + 8) * -8);
      if (plVar12 == (long *)param_1[0x8f]) {
        plVar13 = plVar12 + *(uint *)((long)param_1 + 0x484);
        plVar8 = plVar12;
        if (plVar12 == plVar13) {
          plVar13 = plVar12;
        }
        else {
          lVar9 = *plVar12;
          while (lVar11 != lVar9) {
            plVar8 = plVar8 + 1;
            if (plVar13 == plVar8) {
              plVar8 = plVar13;
              goto LAB_00bb176c;
            }
            lVar9 = *plVar8;
          }
        }
LAB_00bb176c:
        plVar14 = plVar12;
        if (plVar13 != plVar8) {
          do {
            if (1 < *plVar8 + 2U) {
              if (plVar12 == plVar14) goto LAB_00bb17d4;
              goto LAB_00bb178c;
            }
LAB_00bb17c0:
            plVar8 = plVar8 + 1;
          } while (plVar8 != plVar13);
          if (plVar12 != plVar14) goto LAB_00bb178c;
LAB_00bb17d4:
          plVar13 = plVar12 + *(uint *)((long)param_1 + 0x484);
        }
      }
      else {
        plVar8 = (long *)FUN_00ffdd34(param_1 + 0x8e,lVar11);
        plVar12 = (long *)param_1[0x8e];
        if (lVar11 == *plVar8) {
          plVar14 = (long *)param_1[0x8f];
          if (plVar12 == plVar14) {
            plVar13 = plVar12 + *(uint *)((long)param_1 + 0x484);
            goto LAB_00bb176c;
          }
          plVar13 = plVar14 + *(uint *)(param_1 + 0x90);
          if (plVar8 == plVar13) {
            plVar13 = plVar8;
            goto LAB_00bb1718;
          }
          if (lVar11 + 2U < 2) goto LAB_00bb17c0;
LAB_00bb178c:
          plVar13 = plVar14 + *(uint *)(param_1 + 0x90);
        }
        else {
          if (plVar12 == (long *)param_1[0x8f]) {
            plVar8 = plVar12 + *(uint *)((long)param_1 + 0x484);
            plVar13 = plVar12 + *(uint *)((long)param_1 + 0x484);
            goto LAB_00bb176c;
          }
          plVar8 = (long *)param_1[0x8f] + *(uint *)(param_1 + 0x90);
          plVar13 = plVar8;
        }
      }
LAB_00bb1718:
      if (plVar8 != plVar13) {
        lVar20 = *(long *)(lVar20 + 8);
        goto LAB_00bb1548;
      }
    }
    uVar6 = *(uint *)(param_1 + 0xd);
    local_8 = plVar19;
    if (*(uint *)((long)param_1 + 0x6c) <= uVar6) {
      FUN_00ffe354(param_1 + 0xc,param_1 + 0xe,0,8);
      uVar6 = *(uint *)(param_1 + 0xd);
    }
    *(long **)(param_1[0xc] + (ulong)uVar6 * 8) = local_8;
    *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
    uVar6 = *(uint *)((long)plVar19 + 0x14);
    if ((*(byte *)((long)plVar19 + 0x17) >> 6 & 1) == 0) {
      plVar19 = plVar19 + ((ulong)uVar6 & 0xfffffff) * -3;
    }
    else {
      plVar19 = (long *)plVar19[-1];
    }
    plVar12 = plVar19;
    if (plVar19 != plVar19 + ((ulong)uVar6 & 0xfffffff) * 3) {
      do {
        if (*plVar12 != 0) {
          uVar10 = plVar12[2];
          *(long *)(uVar10 & 0xfffffffffffffffc) = plVar12[1];
          lVar11 = plVar12[1];
          if (lVar11 != 0) {
            *(ulong *)(lVar11 + 0x10) = uVar10 & 0xfffffffffffffffc | *(ulong *)(lVar11 + 0x10) & 3;
          }
        }
        plVar8 = plVar12 + 3;
        *plVar12 = 0;
        plVar12 = plVar8;
      } while (plVar19 + ((ulong)uVar6 & 0xfffffff) * 3 != plVar8);
      lVar20 = *(long *)(lVar20 + 8);
      goto LAB_00bb1548;
    }
  }
  else {
    uVar7 = ((uint)((ulong)plVar19 >> 4) & 0xfffffff ^ (uint)plVar19 >> 9) & uVar6 - 1;
    plVar12 = (long *)(lVar11 + (ulong)uVar7 * 0x18);
    plVar13 = *(long **)(lVar11 + (ulong)uVar7 * 0x18);
    plVar8 = plVar12;
    if (plVar19 != plVar13) {
      if (plVar13 != (long *)&DAT_fffffffffffffff8) {
        iVar15 = 1;
        plVar12 = (long *)0x0;
        do {
          if ((plVar12 == (long *)0x0) && (plVar13 == (long *)&DAT_fffffffffffffff0)) {
            plVar12 = plVar8;
          }
          uVar7 = uVar7 + iVar15;
          iVar15 = iVar15 + 1;
          uVar7 = uVar7 & uVar6 - 1;
          plVar8 = (long *)(lVar11 + (ulong)uVar7 * 0x18);
          plVar13 = *(long **)(lVar11 + (ulong)uVar7 * 0x18);
          if (plVar19 == plVar13) goto LAB_00bb153c;
        } while (plVar13 != (long *)&DAT_fffffffffffffff8);
        if (plVar12 == (long *)0x0) {
          plVar12 = plVar8;
        }
      }
      iVar15 = (int)param_1[10] + 1;
      if (uVar6 * 3 <= (uint)(iVar15 * 4)) goto LAB_00bb17ec;
      if ((uVar6 - *(int *)((long)param_1 + 0x54)) - iVar15 <= uVar6 >> 3) goto LAB_00bb17f0;
      goto LAB_00bb15b8;
    }
LAB_00bb153c:
    if ((char)plVar8[1] == '\0') goto LAB_00bb15e0;
  }
  lVar20 = *(long *)(lVar20 + 8);
LAB_00bb1548:
  if (lVar16 == 0) goto LAB_00bb1574;
  do {
    lVar11 = lVar16 + -0x18;
    while( true ) {
      if ((lVar20 != lVar11 + 0x28) || (lVar16 = *(long *)(lVar16 + 8), lVar2 == lVar16))
      goto LAB_00bb14f4;
      if (lVar16 == 0) goto LAB_00bb1680;
      lVar20 = *(long *)(lVar16 + 0x18);
      if (lVar16 != 0) break;
LAB_00bb1574:
      lVar11 = 0;
    }
  } while( true );
}

