// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007edf84
// address: 0x7edf84
// body: available
// range: 0x7edf84-0x7ee4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007edf84(long *param_1,long param_2,long param_3)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  long *plVar6;
  ushort uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  code *pcVar12;
  undefined1 uVar13;
  long lVar14;
  undefined4 uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  
  lVar10 = 0x50;
  if (*(short *)(param_2 + 0x18) != 0xcb) {
    lVar10 = 0x28;
  }
  pcVar12 = *(code **)(**(long **)(param_3 + 0x10) + 0x4b0);
  auVar19._8_8_ = *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar10 + 8);
  auVar19._0_8_ = *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar10);
  if (pcVar12 != (code *)&LAB_0062b1e4) {
    auVar19 = (*pcVar12)();
  }
  lVar10 = auVar19._0_8_;
  uVar18 = auVar19._8_8_ & 0xffffffff;
  uVar7 = *(ushort *)(param_2 + 0x1a) >> 7 & 7;
  if (uVar7 == 1) {
    lVar16 = 0x50;
    if (*(short *)(param_2 + 0x18) != 0xca) {
      lVar16 = 0x78;
    }
    lVar16 = *(long *)(*(long *)(param_2 + 0x20) + lVar16);
    sVar1 = *(short *)(lVar16 + 0x18);
    if ((sVar1 != 10) && (sVar1 != 0x21)) {
LAB_007ee2d4:
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 5) = 0;
      return param_1;
    }
    lVar16 = *(long *)(lVar16 + 0x50);
    if (*(uint *)(lVar16 + 0x20) < 0x41) {
      uVar17 = (ulong)(0x40 - *(uint *)(lVar16 + 0x20));
      lVar16 = (*(long *)(lVar16 + 0x18) << (uVar17 & 0x3f)) >> (uVar17 & 0x3f);
    }
    else {
      lVar16 = **(long **)(lVar16 + 0x18);
    }
  }
  else {
    lVar16 = 0;
    if (uVar7 == 2) {
      lVar16 = 0x50;
      if (*(short *)(param_2 + 0x18) != 0xca) {
        lVar16 = 0x78;
      }
      lVar16 = *(long *)(*(long *)(param_2 + 0x20) + lVar16);
      sVar1 = *(short *)(lVar16 + 0x18);
      if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_007ee2d4;
      lVar16 = *(long *)(lVar16 + 0x50);
      if (*(uint *)(lVar16 + 0x20) < 0x41) {
        uVar17 = (ulong)(0x40 - *(uint *)(lVar16 + 0x20));
        lVar16 = -((*(long *)(lVar16 + 0x18) << (uVar17 & 0x3f)) >> (uVar17 & 0x3f));
      }
      else {
        lVar16 = -**(long **)(lVar16 + 0x18);
      }
    }
  }
LAB_007ee020:
  do {
    uVar11 = (uint)uVar18;
    uVar7 = *(ushort *)(lVar10 + 0x18);
    while (uVar7 != 0x83) {
      uVar11 = (uint)uVar18;
      if (uVar7 < 0x84) {
        if (uVar7 != 0x35) goto LAB_007ee064;
        plVar9 = *(long **)(lVar10 + 0x20);
        sVar1 = *(short *)(plVar9[5] + 0x18);
        if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_007ee064;
        lVar10 = *(long *)(plVar9[5] + 0x50);
        if (*(uint *)(lVar10 + 0x20) < 0x41) {
          uVar18 = (ulong)(0x40 - *(uint *)(lVar10 + 0x20));
          lVar10 = (*(long *)(lVar10 + 0x18) << (uVar18 & 0x3f)) >> (uVar18 & 0x3f);
          plVar6 = *(long **)(param_3 + 0x10);
          pcVar12 = *(code **)(*plVar6 + 0x4b0);
        }
        else {
          lVar10 = **(long **)(lVar10 + 0x18);
          plVar6 = *(long **)(param_3 + 0x10);
          pcVar12 = *(code **)(*plVar6 + 0x4b0);
        }
        lVar16 = lVar16 + lVar10;
        if (pcVar12 == (code *)&LAB_0062b1e4) {
          lVar10 = *plVar9;
          uVar18 = (ulong)*(uint *)(plVar9 + 1);
        }
        else {
LAB_007ee254:
          auVar19 = (*pcVar12)(plVar6,*plVar9,plVar9[1]);
          lVar10 = auVar19._0_8_;
          uVar18 = auVar19._8_8_ & 0xffffffff;
        }
        goto LAB_007ee020;
      }
      if (1 < uVar7 - 0xca) goto LAB_007ee064;
      uVar2 = *(ushort *)(lVar10 + 0x1a) >> 7;
      if ((uVar11 != (uVar7 == 0xca)) || ((uVar2 & 7) == 0)) goto LAB_007ee064;
      lVar14 = 0x50;
      if ((uVar7 == 0xca) == 0) {
        lVar14 = 0x78;
      }
      lVar8 = *(long *)(lVar10 + 0x20);
      sVar1 = *(short *)(*(long *)(lVar8 + lVar14) + 0x18);
      if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_007ee064;
      lVar10 = *(long *)(*(long *)(lVar8 + lVar14) + 0x50);
      uVar11 = *(uint *)(lVar10 + 0x20);
      plVar9 = *(long **)(lVar10 + 0x18);
      if (uVar11 < 0x41) {
        uVar18 = (ulong)(0x40 - uVar11);
        lVar10 = ((long)plVar9 << (uVar18 & 0x3f)) >> (uVar18 & 0x3f);
      }
      else {
        lVar10 = *plVar9;
      }
      plVar6 = *(long **)(param_3 + 0x10);
      lVar14 = -lVar10;
      if (((uVar2 & 7) + 6 & 5) != 0) {
        lVar14 = lVar10;
      }
      lVar16 = lVar16 + lVar14;
      lVar10 = 0x50;
      if (uVar7 != 0xcb) {
        lVar10 = 0x28;
      }
      pcVar12 = *(code **)(*plVar6 + 0x4b0);
      plVar9 = (long *)(lVar8 + lVar10);
      if (pcVar12 != (code *)&LAB_0062b1e4) goto LAB_007ee254;
      lVar10 = *(long *)(lVar8 + lVar10);
      uVar11 = *(uint *)(plVar9 + 1);
      uVar18 = (ulong)uVar11;
      uVar7 = *(ushort *)(lVar10 + 0x18);
    }
    puVar5 = *(undefined8 **)(lVar10 + 0x20);
    lVar14 = puVar5[5];
    if ((*(short *)(lVar14 + 0x18) != 10) && (*(short *)(lVar14 + 0x18) != 0x21)) goto LAB_007ee064;
    cVar4 = FUN_007cf4f0(param_3,*puVar5,puVar5[1],*(long *)(lVar14 + 0x50) + 0x18,0);
    if (cVar4 == '\0') break;
    uVar11 = *(uint *)(*(long *)(lVar14 + 0x50) + 0x20);
    plVar9 = *(long **)(*(long *)(lVar14 + 0x50) + 0x18);
    if (uVar11 < 0x41) {
      uVar18 = (ulong)(0x40 - uVar11);
      plVar6 = *(long **)(param_3 + 0x10);
      lVar16 = lVar16 + (((long)plVar9 << (uVar18 & 0x3f)) >> (uVar18 & 0x3f));
      plVar9 = *(long **)(lVar10 + 0x20);
      pcVar12 = *(code **)(*plVar6 + 0x4b0);
      if (pcVar12 == (code *)&LAB_0062b1e4) goto LAB_007ee1e4;
LAB_007ee290:
      auVar19 = (*pcVar12)(plVar6,*plVar9,plVar9[1]);
      lVar10 = auVar19._0_8_;
      uVar18 = auVar19._8_8_ & 0xffffffff;
    }
    else {
      plVar6 = *(long **)(param_3 + 0x10);
      lVar16 = lVar16 + *plVar9;
      plVar9 = *(long **)(lVar10 + 0x20);
      pcVar12 = *(code **)(*plVar6 + 0x4b0);
      if (pcVar12 != (code *)&LAB_0062b1e4) goto LAB_007ee290;
LAB_007ee1e4:
      lVar10 = *plVar9;
      uVar18 = (ulong)*(uint *)(plVar9 + 1);
    }
  } while( true );
  uVar7 = *(ushort *)(lVar10 + 0x18);
LAB_007ee064:
  if (uVar7 == 0x35) {
    plVar9 = *(long **)(lVar10 + 0x20);
    lVar14 = plVar9[5];
    sVar1 = *(short *)(lVar14 + 0x18);
    if (sVar1 == 0x37) {
      *param_1 = lVar10;
      *(uint *)(param_1 + 1) = uVar11;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[4] = lVar16;
      *(undefined1 *)(param_1 + 5) = 0;
      return param_1;
    }
    bVar3 = sVar1 == 0x9c;
    uVar15 = (undefined4)plVar9[6];
    lVar10 = *plVar9;
    uVar11 = *(uint *)(plVar9 + 1);
    if (bVar3) {
      plVar9 = (long *)(lVar14 + 0x20);
      lVar14 = *(long *)*plVar9;
      uVar15 = (undefined4)((long *)*plVar9)[1];
      sVar1 = *(short *)(lVar14 + 0x18);
    }
    if (sVar1 == 0x35) {
      plVar9 = *(long **)(lVar14 + 0x20);
      sVar1 = *(short *)(plVar9[5] + 0x18);
      if ((sVar1 == 10) || (sVar1 == 0x21)) {
        lVar14 = *(long *)(plVar9[5] + 0x50);
        if (*(uint *)(lVar14 + 0x20) < 0x41) {
          uVar18 = (ulong)(0x40 - *(uint *)(lVar14 + 0x20));
          lVar14 = (*(long *)(lVar14 + 0x18) << (uVar18 & 0x3f)) >> (uVar18 & 0x3f);
        }
        else {
          lVar14 = **(long **)(lVar14 + 0x18);
        }
        lVar8 = *plVar9;
        lVar16 = lVar14 + lVar16;
        uVar15 = (undefined4)plVar9[1];
        uVar13 = 0;
        if (*(short *)(lVar8 + 0x18) == 0x9c) {
          puVar5 = (undefined8 *)(lVar8 + 0x20);
          uVar13 = 1;
          lVar8 = *(long *)*puVar5;
          uVar15 = (undefined4)((long *)*puVar5)[1];
        }
        goto LAB_007ee078;
      }
    }
    *param_1 = lVar10;
    *(uint *)(param_1 + 1) = uVar11;
    param_1[2] = lVar14;
    *(undefined4 *)(param_1 + 3) = uVar15;
    param_1[4] = lVar16;
    *(bool *)(param_1 + 5) = bVar3;
  }
  else {
    uVar15 = 0;
    lVar8 = 0;
    uVar13 = 0;
LAB_007ee078:
    *param_1 = lVar10;
    *(uint *)(param_1 + 1) = uVar11;
    param_1[2] = lVar8;
    *(undefined4 *)(param_1 + 3) = uVar15;
    param_1[4] = lVar16;
    *(undefined1 *)(param_1 + 5) = uVar13;
  }
  return param_1;
}

