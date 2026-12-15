// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00a47504
// address: 0xa47504
// body: available
// range: 0xa47504-0xa478f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00a47504(long param_1,long param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  char cVar10;
  long lVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  ushort uVar17;
  uint uVar18;
  char *pcVar19;
  uint uVar20;
  ushort *puVar21;
  long lVar22;
  short *psVar23;
  ushort uVar24;
  long lVar25;
  char *pcVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long *plVar30;
  
  uVar13 = (uint)param_3;
  iVar14 = 1;
  lVar22 = *(long *)(*(long *)(param_1 + 0x80) + 0x118);
  if (((1L << (uVar13 & 0x3f) & *(ulong *)(lVar22 + (param_3 >> 6 & 0x3ffffff) * 8)) == 0) &&
     (uVar20 = (uint)param_4,
     (1L << (uVar20 & 0x3f) & *(ulong *)(lVar22 + (param_4 >> 6 & 0x3ffffff) * 8)) == 0)) {
    uVar3 = *(uint *)(param_1 + 0x130);
    plVar30 = (long *)(*(long *)(param_1 + 0x70) + 8);
    lVar28 = *plVar30;
    lVar25 = *(long *)(param_1 + 0x120);
    lVar22 = lVar28 + (param_4 & 0xffffffff) * 0x18;
    lVar27 = *(long *)(*(long *)(param_1 + 0x70) + 0x38);
    uVar4 = *(uint *)(lVar22 + 0x10);
    lVar11 = (ulong)(uVar4 >> 4) * 2;
    uVar4 = (uint)*(ushort *)(lVar27 + lVar11) + uVar20 * (uVar4 & 0xf);
    uVar24 = (ushort)uVar4;
    if (uVar3 != 0) {
      uVar18 = (uVar4 & 0xffff) * 0x25;
      while( true ) {
        uVar18 = uVar18 & uVar3 - 1;
        lVar29 = (ulong)uVar18 * 0x38;
        lVar1 = lVar25 + lVar29;
        uVar6 = *(uint *)(lVar25 + lVar29);
        if ((uVar4 & 0xffff) == uVar6) break;
        if (uVar6 == 0xffffffff) {
          return '\0';
        }
        uVar18 = uVar18 + iVar14;
        iVar14 = iVar14 + 1;
      }
      if (((lVar1 != lVar25 + (ulong)uVar3 * 0x38) &&
          (cVar7 = *(char *)(lVar1 + 0x30), cVar7 != '\0')) &&
         (lVar25 = *(long *)(lVar1 + 8), lVar25 != 0)) {
        pcVar26 = *(char **)(lVar25 + 0x28);
        uVar3 = *(uint *)(pcVar26 + 4);
        if (uVar20 == uVar3) {
LAB_00a4765c:
          uVar18 = *(uint *)(pcVar26 + 0x24);
          if (lVar25 != param_2) {
            pcVar19 = pcVar26;
            lVar22 = lVar25;
            do {
              pcVar2 = pcVar19 + (ulong)*(uint *)(lVar22 + 0x30) * 0x20;
              for (; pcVar2 != pcVar19; pcVar19 = pcVar19 + 0x20) {
                while (*pcVar19 == '\f') {
                  if ((1 << (ulong)(uVar18 & 0x1f) &
                      *(uint *)(*(long *)(pcVar19 + 0x10) + (ulong)(uVar18 >> 5) * 4)) == 0) {
                    return '\0';
                  }
                  if ((1 << (ulong)(uVar3 & 0x1f) &
                      *(uint *)(*(long *)(pcVar19 + 0x10) + (ulong)(uVar3 >> 5) * 4)) == 0) {
                    return '\0';
                  }
                  pcVar19 = pcVar19 + 0x20;
                  if (pcVar2 == pcVar19) goto LAB_00a476ec;
                }
              }
LAB_00a476ec:
              lVar22 = *(long *)(lVar22 + 8);
              if (param_2 == lVar22) break;
              pcVar19 = *(char **)(lVar22 + 0x28);
            } while( true );
          }
          if (((pcVar26[3] & (byte)pcVar26[3] >> 2 & 1) == 0) && (uVar13 != uVar20)) {
            if ((-1 < (int)uVar13) && (-1 < (int)uVar20)) {
              psVar23 = (short *)(lVar27 + lVar11 + 2);
              uVar20 = *(uint *)(lVar28 + (param_3 & 0xffffffff) * 0x18 + 0x10);
              lVar22 = (ulong)(uVar20 >> 4) * 2;
              psVar16 = (short *)(lVar27 + lVar22 + 2);
              uVar20 = (uint)*(ushort *)(lVar27 + lVar22) + uVar13 * (uVar20 & 0xf);
              uVar17 = (ushort)uVar20;
              bVar12 = (uVar4 & 0xffff) == (uVar20 & 0xffff);
              do {
                if (bVar12) {
                  return '\0';
                }
                if (uVar24 < uVar17) {
                  sVar8 = *psVar23;
                  psVar23 = psVar23 + 1;
                  uVar24 = sVar8 + uVar24;
                  if (sVar8 == 0) break;
                }
                else {
                  sVar8 = *psVar16;
                  psVar16 = psVar16 + 1;
                  uVar17 = sVar8 + uVar17;
                  if (sVar8 == 0) break;
                }
                bVar12 = uVar24 == uVar17;
                if ((psVar23 == (short *)0x0) || (psVar16 == (short *)0x0)) break;
              } while( true );
            }
            if (uVar13 == uVar18) {
LAB_00a47860:
              uVar5 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 4);
              for (; lVar25 != param_2; lVar25 = *(long *)(lVar25 + 8)) {
                FUN_00a5e760(lVar25,uVar5,*(undefined8 *)(param_1 + 0x70));
              }
              FUN_00a5a078(param_2);
              *(undefined1 *)(param_1 + 0x138) = 1;
              do {
                cVar10 = '\x01';
                bVar12 = (bool)ExclusiveMonitorPass(0x13baed8,0x10);
                if (bVar12) {
                  cVar10 = ExclusiveMonitorsStatus();
                  DAT_013baed8 = DAT_013baed8 + 1;
                }
              } while (cVar10 != '\0');
              if (DAT_013baedc == '\0') {
                FUN_01002ae4();
                return cVar7;
              }
              return cVar7;
            }
            lVar22 = (ulong)*(uint *)(lVar28 + (param_3 & 0xffffffff) * 0x18 + 8) * 2;
            psVar23 = (short *)(lVar27 + lVar22 + 2);
            sVar8 = *(short *)(lVar27 + lVar22);
            psVar16 = psVar23;
            if (sVar8 == 0) {
              psVar16 = (short *)0x0;
            }
            uVar20 = (uint)(ushort)(sVar8 + (short)param_3);
            uVar13 = uVar20;
            while (psVar16 != (short *)0x0) {
              if (uVar18 == uVar13) {
                if (sVar8 == 0) {
                  psVar23 = (short *)0x0;
                }
                do {
                  do {
                    if (psVar23 == (short *)0x0) {
                      iVar14 = FUN_00f8fbe4(plVar30,uVar18);
                      iVar15 = FUN_00f8fbe4(plVar30,uVar3,param_4 & 0xffffffff);
                      if (iVar14 != iVar15) {
                        return '\0';
                      }
                      goto LAB_00a47860;
                    }
                    if (uVar3 == uVar20) {
                      return '\0';
                    }
                    sVar8 = *psVar23;
                    uVar20 = (uint)(ushort)(sVar8 + (short)uVar20);
                    psVar23 = psVar23 + 1;
                  } while (sVar8 != 0);
                  psVar23 = (short *)0x0;
                } while( true );
              }
              sVar9 = *psVar16;
              uVar13 = (uint)(ushort)(sVar9 + (short)uVar13);
              psVar16 = psVar16 + 1;
              if (sVar9 == 0) {
                psVar16 = (short *)0x0;
              }
            }
          }
        }
        else {
          lVar22 = (ulong)*(uint *)(lVar22 + 8) * 2;
          puVar21 = (ushort *)(lVar27 + lVar22 + 2);
          uVar18 = (uint)*(ushort *)(lVar27 + lVar22);
          if (uVar18 == 0) {
            puVar21 = (ushort *)0x0;
          }
          uVar18 = uVar18 + uVar20 & 0xffff;
          while (puVar21 != (ushort *)0x0) {
            if (uVar3 == uVar18) goto LAB_00a4765c;
            uVar17 = *puVar21;
            uVar18 = uVar17 + uVar18 & 0xffff;
            puVar21 = puVar21 + 1;
            if (uVar17 == 0) {
              puVar21 = (ushort *)0x0;
            }
          }
        }
      }
    }
  }
  return '\0';
}

