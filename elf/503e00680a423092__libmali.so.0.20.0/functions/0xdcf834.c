// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dcf834
// address: 0xdcf834
// body: available
// range: 0xdcf834-0xdcfb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcf834(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  undefined1 auVar18 [16];
  
  auVar18 = FUN_00bb3bd0(param_2,*(undefined8 *)(param_2 + 8));
  plVar6 = auVar18._0_8_;
  plVar7 = (long *)FUN_00bb3028(param_2);
  do {
    if (plVar6 == plVar7) {
      auVar18 = FUN_00bb3bd0(param_2,*(undefined8 *)(param_2 + 8));
      plVar6 = auVar18._0_8_;
      plVar7 = (long *)FUN_00bb3028(param_2);
      do {
        if (plVar6 == plVar7) {
          return;
        }
        uVar9 = *param_1;
        lVar8 = FUN_00dc8424(uVar9,*plVar6);
        if ((lVar8 != 0) && (lVar17 = *(long *)(lVar8 + 8), lVar8 != lVar17)) {
          if (lVar17 == 0) goto LAB_00dcfb00;
          do {
            lVar10 = lVar17 + -0x20;
            while( true ) {
              lVar17 = *(long *)(lVar17 + 8);
              FUN_00dca430(uVar9,lVar10);
              FUN_00dca05c(*param_1,lVar10,1);
              if (lVar8 == lVar17) goto LAB_00dcfb24;
              uVar9 = *param_1;
              if (lVar17 != 0) break;
LAB_00dcfb00:
              lVar10 = 0;
            }
          } while( true );
        }
LAB_00dcfb24:
        do {
          plVar6 = plVar6 + 1;
          if (auVar18._8_8_ == plVar6) break;
        } while (*plVar6 + 2U < 2);
      } while( true );
    }
    lVar17 = *plVar6;
    lVar8 = FUN_00e7d0bc(lVar17);
    if ((lVar8 != 0) && (iVar4 = FUN_00ecef9c(), iVar4 != 0)) {
      iVar16 = 0;
      do {
        while( true ) {
          uVar9 = FUN_00ecf01c(lVar8,iVar16);
          iVar5 = FUN_009b80e4(param_2,uVar9);
          if ((iVar5 == 0) && (lVar10 = FUN_00dce99c(*param_1,uVar9), lVar10 != 0)) break;
LAB_00dcf8b4:
          iVar16 = iVar16 + 1;
          if (iVar4 == iVar16) goto LAB_00dcf9b8;
        }
        uVar13 = *(uint *)(lVar10 + 0x14);
        uVar14 = (ulong)uVar13;
        uVar15 = (ulong)(uVar13 & 0xfffffff);
        if ((uVar13 & 0xfffffff) == 0) goto LAB_00dcf8b4;
        uVar12 = 0;
        do {
          while( true ) {
            uVar13 = (uint)uVar14;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) break;
            if (lVar17 == *(long *)(*(long *)(lVar10 + -8) +
                                   (ulong)*(uint *)(lVar10 + 0x4c) * 0x18 + 8 + uVar12 * 8))
            goto LAB_00dcf960;
LAB_00dcf92c:
            uVar1 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar1;
            if (uVar1 == (uint)uVar15) goto LAB_00dcf994;
          }
          if (lVar17 != *(long *)(lVar10 + (uVar14 & 0xfffffff) * -0x18 +
                                 (ulong)*(uint *)(lVar10 + 0x4c) * 0x18 + 8 + uVar12 * 8))
          goto LAB_00dcf92c;
LAB_00dcf960:
          FUN_00dce828(lVar10,uVar12);
          uVar13 = *(uint *)(lVar10 + 0x14);
          uVar14 = (ulong)uVar13;
          uVar15 = uVar14 & 0xfffffff;
        } while ((int)uVar12 != (int)uVar15);
LAB_00dcf994:
        if ((uVar13 & 0xfffffff) != 1) goto LAB_00dcf8b4;
        iVar16 = iVar16 + 1;
        FUN_00dcef20(param_1,lVar10);
      } while (iVar4 != iVar16);
    }
LAB_00dcf9b8:
    lVar8 = FUN_00dc8424(*param_1,lVar17);
    if (lVar8 != 0) {
      for (lVar17 = *(long *)(lVar8 + 8); lVar8 != lVar17; lVar17 = *(long *)(lVar17 + 8)) {
        if (lVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xdcfb10);
          (*pcVar3)();
        }
        if ((*(byte *)(lVar17 + -9) >> 6 & 1) == 0) {
          plVar11 = (long *)(lVar17 + -0x20 + ((ulong)*(uint *)(lVar17 + -0xc) & 0xfffffff) * -0x18)
          ;
        }
        else {
          plVar11 = *(long **)(lVar17 + -0x28);
        }
        plVar2 = plVar11 + ((ulong)*(uint *)(lVar17 + -0xc) & 0xfffffff) * 3;
        for (; plVar11 != plVar2; plVar11 = plVar11 + 3) {
          if (*plVar11 != 0) {
            uVar15 = plVar11[2];
            *(long *)(uVar15 & 0xfffffffffffffffc) = plVar11[1];
            lVar10 = plVar11[1];
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) =
                   uVar15 & 0xfffffffffffffffc | *(ulong *)(lVar10 + 0x10) & 3;
            }
          }
          *plVar11 = 0;
        }
      }
    }
    do {
      plVar6 = plVar6 + 1;
      if (auVar18._8_8_ == plVar6) break;
    } while (*plVar6 + 2U < 2);
  } while( true );
}

