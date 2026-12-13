// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00a478f8
// address: 0xa478f8
// body: available
// range: 0xa478f8-0xa47fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a478f8(long param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  ushort uVar12;
  uint uVar13;
  ushort *puVar14;
  ushort uVar15;
  char *pcVar16;
  undefined8 *puVar17;
  long lVar18;
  short *psVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  short *psVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  char *pcVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  
  lVar29 = 0;
  iVar30 = 0;
  iVar3 = *(int *)(param_2 + 0x30);
  if (iVar3 == 0) {
    return;
  }
LAB_00a4793c:
  pcVar1 = (char *)(*(long *)(param_2 + 0x28) + lVar29);
  if ((((*(char *)(*(long *)(param_2 + 0x28) + lVar29) == '\0') && ((pcVar1[2] & 0xf0U) == 0)) &&
      ((pcVar1[3] & 0x13U) == 0)) &&
     ((*(int *)(pcVar1 + 4) != 0 && (cVar7 = FUN_00a786d4(pcVar1), cVar7 != '\0')))) {
    lVar18 = *(long *)(param_1 + 0x70);
    uVar4 = *(uint *)(pcVar1 + 4);
    uVar20 = *(uint *)(param_1 + 0x130);
    lVar22 = *(long *)(param_1 + 0x120);
    lVar28 = *(long *)(lVar18 + 8) + (ulong)uVar4 * 0x18;
    lVar21 = *(long *)(lVar18 + 0x38);
    uVar8 = *(uint *)(lVar28 + 0x10);
    if (uVar20 == 0) goto LAB_00a4796c;
    uVar9 = (uint)*(ushort *)(lVar21 + (ulong)(uVar8 >> 4) * 2) + (uVar4 & 0xffff) * (uVar8 & 0xf);
    uVar13 = uVar9 & 0xffff;
    uVar8 = uVar13 * 0x25 & uVar20 - 1;
    lVar25 = (ulong)uVar8 * 0x38;
    if (uVar13 != *(uint *)(lVar22 + lVar25)) {
      if (*(uint *)(lVar22 + lVar25) != 0xffffffff) {
        iVar24 = 1;
        do {
          uVar8 = uVar8 + iVar24;
          iVar24 = iVar24 + 1;
          uVar8 = uVar8 & uVar20 - 1;
          lVar25 = (ulong)uVar8 * 0x38;
          if ((uVar9 & 0xffff) == *(uint *)(lVar22 + lVar25)) goto LAB_00a47a14;
        } while (*(uint *)(lVar22 + lVar25) != 0xffffffff);
      }
      goto LAB_00a4796c;
    }
LAB_00a47a14:
    lVar25 = lVar22 + lVar25;
    if (((lVar25 == lVar22 + (ulong)uVar20 * 0x38) || (*(char *)(lVar25 + 0x30) == '\0')) ||
       (lVar22 = *(long *)(lVar25 + 8), lVar22 == 0)) goto LAB_00a4796c;
    pcVar27 = *(char **)(lVar22 + 0x28);
    uVar20 = *(uint *)(pcVar27 + 4);
    if (uVar4 != uVar20) {
      lVar28 = (ulong)*(uint *)(lVar28 + 8) * 2;
      puVar14 = (ushort *)(lVar21 + lVar28 + 2);
      uVar8 = (uint)*(ushort *)(lVar21 + lVar28);
      if (uVar8 == 0) {
        puVar14 = (ushort *)0x0;
      }
      uVar8 = uVar8 + uVar4 & 0xffff;
      while (puVar14 != (ushort *)0x0) {
        if (uVar20 == uVar8) {
          uVar26 = (ulong)*(uint *)(pcVar27 + 0x24);
          if (lVar22 != param_2) goto LAB_00a47a9c;
          break;
        }
        uVar15 = *puVar14;
        uVar8 = uVar15 + uVar8 & 0xffff;
        puVar14 = puVar14 + 1;
        if (uVar15 == 0) {
          puVar14 = (ushort *)0x0;
        }
      }
      goto LAB_00a4796c;
    }
    uVar26 = (ulong)*(uint *)(pcVar27 + 0x24);
    if (lVar22 != param_2) {
LAB_00a47a9c:
      pcVar16 = pcVar27;
      lVar28 = lVar22;
      do {
        pcVar2 = pcVar16 + (ulong)*(uint *)(lVar28 + 0x30) * 0x20;
        for (; pcVar2 != pcVar16; pcVar16 = pcVar16 + 0x20) {
          while (*pcVar16 != '\f') {
            pcVar16 = pcVar16 + 0x20;
            if (pcVar2 == pcVar16) goto LAB_00a47b1c;
          }
          if (((1 << (ulong)((uint)uVar26 & 0x1f) &
               *(uint *)(*(long *)(pcVar16 + 0x10) + (uVar26 >> 5) * 4)) == 0) ||
             ((1 << (ulong)(uVar20 & 0x1f) &
              *(uint *)(*(long *)(pcVar16 + 0x10) + (ulong)(uVar20 >> 5) * 4)) == 0))
          goto LAB_00a4796c;
        }
LAB_00a47b1c:
        lVar28 = *(long *)(lVar28 + 8);
        if (param_2 == lVar28) goto LAB_00a47b30;
        pcVar16 = *(char **)(lVar28 + 0x28);
      } while( true );
    }
    goto LAB_00a47b38;
  }
  goto LAB_00a4796c;
LAB_00a47b30:
  if (uVar4 == uVar20) {
LAB_00a47b38:
    uVar8 = (uint)uVar26;
    uVar20 = uVar8;
    if ((1L << (ulong)(uVar8 & 0x3f) &
        *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x118) + (uVar26 >> 6) * 8)) != 0) {
      cVar7 = FUN_00a812a8(*(long *)(param_1 + 0x80),uVar26);
      if (cVar7 == '\0') goto LAB_00a4796c;
      lVar18 = *(long *)(param_1 + 0x70);
      uVar20 = *(uint *)(*(long *)(lVar22 + 0x28) + 0x24);
    }
    plVar10 = (long *)FUN_00a5ac9c(param_2,iVar30,*(undefined8 *)(param_1 + 0x78),lVar18);
    if (plVar10 == (long *)0x0) {
      if (**(short **)(param_2 + 0x18) == 0xf) {
        plVar10 = (long *)FUN_00b37160(*(undefined8 *)(param_1 + 0x70),
                                       *(undefined4 *)(*(long *)(param_2 + 0x28) + 4),1);
        puVar17 = (undefined8 *)plVar10[4];
        do {
          if ((uVar20 >> 3 < (uint)*(ushort *)(*plVar10 + 0x16)) &&
             (((int)(uint)*(byte *)(*(long *)(*plVar10 + 8) + (ulong)(uVar20 >> 3)) >> (uVar20 & 7)
              & 1U) != 0)) goto LAB_00a47bd4;
          plVar10 = (long *)*puVar17;
          puVar17 = puVar17 + 1;
        } while (plVar10 != (long *)0x0);
      }
    }
    else if ((uVar20 >> 3 < (uint)*(ushort *)(*plVar10 + 0x16)) &&
            (((int)(uint)*(byte *)(*(long *)(*plVar10 + 8) + (ulong)(uVar20 >> 3)) >> (uVar20 & 7) &
             1U) != 0)) {
LAB_00a47bd4:
      lVar28 = *(long *)(param_2 + 0x28);
      uVar11 = FUN_00a5a2a0(param_2);
      lVar18 = *(long *)(param_1 + 0x70);
      for (pcVar16 = (char *)(lVar28 + (uVar11 & 0xffffffff) * 0x20);
          pcVar16 != (char *)(*(long *)(param_2 + 0x28) + (ulong)*(uint *)(param_2 + 0x30) * 0x20);
          pcVar16 = pcVar16 + 0x20) {
        if ((((pcVar1 != pcVar16) && (*pcVar16 == '\0')) && (((byte)pcVar16[3] >> 1 & 1) != 0)) &&
           ((pcVar16[3] & 1U) == 0)) {
          uVar20 = *(uint *)(pcVar1 + 4);
          uVar9 = *(uint *)(pcVar16 + 4);
          if (uVar20 == uVar9) goto LAB_00a4796c;
          if ((-1 < (int)uVar20) && (-1 < (int)uVar9)) {
            lVar21 = *(long *)(lVar18 + 0x38);
            uVar13 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)uVar20 * 0x18 + 0x10);
            lVar28 = (ulong)(uVar13 >> 4) * 2;
            psVar19 = (short *)(lVar21 + lVar28 + 2);
            uVar13 = (uint)*(ushort *)(lVar21 + lVar28) + uVar20 * (uVar13 & 0xf);
            uVar15 = (ushort)uVar13;
            uVar20 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)uVar9 * 0x18 + 0x10);
            lVar28 = (ulong)(uVar20 >> 4) * 2;
            psVar23 = (short *)(lVar21 + lVar28 + 2);
            uVar20 = (uint)*(ushort *)(lVar21 + lVar28) + uVar9 * (uVar20 & 0xf);
            uVar12 = (ushort)uVar20;
            bVar6 = (uVar13 & 0xffff) == (uVar20 & 0xffff);
            do {
              if (bVar6) goto LAB_00a4796c;
              if (uVar15 < uVar12) {
                sVar5 = *psVar19;
                psVar19 = psVar19 + 1;
                uVar15 = sVar5 + uVar15;
                if (sVar5 == 0) break;
              }
              else {
                sVar5 = *psVar23;
                psVar23 = psVar23 + 1;
                uVar12 = sVar5 + uVar12;
                if (sVar5 == 0) break;
              }
              bVar6 = uVar15 == uVar12;
              if ((psVar19 == (short *)0x0) || (psVar23 == (short *)0x0)) break;
            } while( true );
          }
        }
      }
      if (uVar4 != uVar8) {
        if ((-1 < (int)uVar4) && (-1 < (int)uVar8)) {
          lVar21 = *(long *)(lVar18 + 0x38);
          uVar20 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)uVar4 * 0x18 + 0x10);
          uVar9 = *(uint *)(*(long *)(lVar18 + 8) + uVar26 * 0x18 + 0x10);
          lVar28 = (ulong)(uVar20 >> 4) * 2;
          lVar18 = (ulong)(uVar9 >> 4) * 2;
          psVar19 = (short *)(lVar21 + lVar28 + 2);
          puVar14 = (ushort *)(lVar21 + lVar18 + 2);
          uVar4 = (uint)*(ushort *)(lVar21 + lVar28) + (uVar4 & 0xffff) * (uVar20 & 0xf);
          uVar20 = (uint)*(ushort *)(lVar21 + lVar18) + uVar8 * (uVar9 & 0xf);
          uVar13 = uVar4 & 0xffff;
          uVar9 = uVar20 & 0xffff;
          bVar6 = (uVar4 & 0xffff) == (uVar20 & 0xffff);
          do {
            if (bVar6) goto LAB_00a4796c;
            if (uVar13 < uVar9) {
              sVar5 = *psVar19;
              psVar19 = psVar19 + 1;
              if (sVar5 == 0) break;
              uVar13 = (uint)(ushort)(sVar5 + (short)uVar13);
            }
            else {
              uVar15 = *puVar14;
              puVar14 = puVar14 + 1;
              if (uVar15 == 0) break;
              uVar9 = uVar15 + uVar9 & 0xffff;
            }
            bVar6 = uVar13 == uVar9;
            if ((psVar19 == (short *)0x0) || (puVar14 == (ushort *)0x0)) break;
          } while( true );
        }
        FUN_00a78440(pcVar1,uVar8);
        cVar7 = FUN_00a786d4(pcVar27 + 0x20);
        if (cVar7 == '\0') {
          FUN_00a78720(pcVar1,0);
        }
        lVar28 = *(long *)(param_2 + 8);
        for (; lVar22 != lVar28; lVar22 = *(long *)(lVar22 + 8)) {
          FUN_00a5e760(lVar22,uVar8,*(undefined8 *)(param_1 + 0x70));
        }
        do {
          cVar7 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(0x13baeb8,0x10);
          if (bVar6) {
            cVar7 = ExclusiveMonitorsStatus();
            DAT_013baeb8 = DAT_013baeb8 + 1;
          }
        } while (cVar7 != '\0');
        if (DAT_013baebc == '\0') {
          FUN_01002ae4(&PTR_s_machine_cp_013baea0);
        }
        *(undefined1 *)(param_1 + 0x138) = 1;
      }
    }
  }
LAB_00a4796c:
  iVar30 = iVar30 + 1;
  lVar29 = lVar29 + 0x20;
  if (iVar30 == iVar3) {
    return;
  }
  goto LAB_00a4793c;
}

