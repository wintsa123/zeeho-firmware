// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00adcb0c
// address: 0xadcb0c
// body: available
// range: 0xadcb0c-0xadd04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adcb0c(long *param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  code *pcVar9;
  char *pcVar10;
  ulong uVar11;
  void *pvVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  short *psVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  
  lVar19 = param_1[4];
  if (param_1[0x11] != 0) {
    memset((void *)param_1[0x10],0,param_1[0x11] << 3);
  }
  if (param_1[0x14] != 0) {
    memset((void *)param_1[0x13],0,param_1[0x14] << 3);
  }
  pcVar10 = *(char **)(lVar19 + 0x28);
  pcVar1 = pcVar10 + (ulong)*(uint *)(lVar19 + 0x30) * 0x20;
  do {
    if (pcVar10 == pcVar1) {
      return;
    }
    cVar3 = *pcVar10;
    if (cVar3 == '\f') {
      lVar19 = *param_1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar2 = *(int *)(lVar19 + 0x2c);
      if (iVar2 != 0) {
        lVar18 = 0;
        uVar15 = 0;
        while( true ) {
          uVar5 = *(ushort *)(*(long *)(lVar19 + 0x30) + lVar18);
          uVar7 = *(ushort *)(*(long *)(lVar19 + 0x30) + lVar18 + 2);
          if ((uVar5 != 0) &&
             (((*(uint *)(*(long *)(pcVar10 + 0x10) + (ulong)(uVar5 >> 5) * 4) >>
                (ulong)(uVar5 & 0x1f) & 1) == 0 ||
              ((uVar7 != 0 &&
               ((*(uint *)(*(long *)(pcVar10 + 0x10) + (ulong)(uVar7 >> 5) * 4) >>
                 (ulong)(uVar7 & 0x1f) & 1) == 0)))))) {
            *(ulong *)(param_1[0x16] + (ulong)(uVar15 >> 6) * 8) =
                 *(ulong *)(param_1[0x16] + (ulong)(uVar15 >> 6) * 8) | 1L << (uVar15 & 0x3f);
          }
          if (uVar15 + 1 == iVar2) break;
          uVar15 = uVar15 + 1;
          lVar18 = lVar18 + 4;
          lVar19 = *param_1;
          if (lVar19 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0xadccf8);
            (*pcVar9)();
          }
        }
        uVar15 = *(uint *)(param_1 + 0x18);
        uVar13 = *(uint *)(param_1 + 0x12);
        if (uVar13 < uVar15) {
          uVar14 = param_1[0x11];
          if (uVar14 << 6 < (ulong)uVar15) {
            uVar11 = (ulong)(uVar15 + 0x3f >> 6);
            if (uVar11 < uVar14 * 2) {
              uVar11 = uVar14 * 2;
            }
            pvVar12 = realloc((void *)param_1[0x10],uVar11 << 3);
            if (pvVar12 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            param_1[0x10] = (long)pvVar12;
            param_1[0x11] = uVar11;
            uVar13 = *(uint *)(param_1 + 0x12);
            uVar6 = uVar13 + 0x3f >> 6;
            uVar17 = (ulong)uVar6;
            if ((uVar17 < uVar11) && (uVar11 - uVar17 != 0)) {
              memset((void *)((long)pvVar12 + uVar17 * 8),0,(uVar11 - uVar17) * 8);
              uVar13 = *(uint *)(param_1 + 0x12);
              pvVar12 = (void *)param_1[0x10];
            }
            if ((uVar13 & 0x3f) != 0) {
              uVar6 = uVar6 - 1;
              *(ulong *)((long)pvVar12 + (ulong)uVar6 * 8) =
                   *(ulong *)((long)pvVar12 + (ulong)uVar6 * 8) &
                   (-1L << (uVar13 & 0x3f) ^ 0xffffffffffffffffU);
              pvVar12 = (void *)param_1[0x10];
            }
            lVar19 = param_1[0x11] - (uVar14 & 0xffffffff);
            if (lVar19 != 0) {
              memset((void *)((long)pvVar12 + (uVar14 & 0xffffffff) * 8),0,lVar19 * 8);
            }
            uVar13 = *(uint *)(param_1 + 0x12);
            if (uVar13 < uVar15) {
              uVar14 = param_1[0x11];
              goto LAB_00adcda8;
            }
          }
          else {
LAB_00adcda8:
            uVar6 = uVar13 + 0x3f >> 6;
            uVar11 = (ulong)uVar6;
            if (uVar11 < uVar14) {
              if (uVar14 - uVar11 != 0) {
                memset((void *)(param_1[0x10] + uVar11 * 8),0,(uVar14 - uVar11) * 8);
                uVar13 = *(uint *)(param_1 + 0x12);
              }
            }
            if ((uVar13 & 0x3f) != 0) {
              uVar6 = uVar6 - 1;
              *(ulong *)(param_1[0x10] + (ulong)uVar6 * 8) =
                   *(ulong *)(param_1[0x10] + (ulong)uVar6 * 8) &
                   (-1L << (uVar13 & 0x3f) ^ 0xffffffffffffffffU);
              uVar13 = *(uint *)(param_1 + 0x12);
            }
          }
          *(uint *)(param_1 + 0x12) = uVar15;
          if (uVar15 < uVar13) {
            uVar13 = uVar15 + 0x3f >> 6;
            uVar14 = (ulong)uVar13;
            if (uVar14 < (ulong)param_1[0x11]) {
              lVar19 = param_1[0x11] - uVar14;
              if (lVar19 != 0) {
                memset((void *)(param_1[0x10] + uVar14 * 8),0,lVar19 * 8);
                uVar15 = *(uint *)(param_1 + 0x12);
              }
            }
            if ((uVar15 & 0x3f) != 0) {
              uVar13 = uVar13 - 1;
              *(ulong *)(param_1[0x10] + (ulong)uVar13 * 8) =
                   *(ulong *)(param_1[0x10] + (ulong)uVar13 * 8) &
                   (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
              uVar15 = *(uint *)(param_1 + 0x18);
              goto LAB_00adccac;
            }
          }
          uVar15 = *(uint *)(param_1 + 0x18);
        }
LAB_00adccac:
        lVar19 = 0;
        uVar15 = uVar15 + 0x3f >> 6;
        uVar14 = 0;
        if (uVar15 != 0) {
          do {
            uVar14 = uVar14 + 1;
            *(ulong *)(param_1[0x10] + lVar19) =
                 *(ulong *)(param_1[0x10] + lVar19) | *(ulong *)(param_1[0x16] + lVar19);
            lVar19 = lVar19 + 8;
          } while (uVar15 != uVar14);
        }
      }
      cVar3 = *pcVar10;
    }
    if (((cVar3 == '\0') && (uVar15 = *(uint *)(pcVar10 + 4), 0 < (int)uVar15)) &&
       ((1L << (uVar15 & 0x3f) &
        *(ulong *)(*(long *)(param_1[2] + 0x118) + (ulong)(uVar15 >> 6) * 8)) == 0)) {
      bVar4 = pcVar10[3];
      sVar8 = (short)uVar15;
      if ((bVar4 & 1) == 0) {
        if (((bVar4 >> 4 & 1) == 0) && ((bVar4 >> 2 & 1) != 0)) {
          lVar19 = *param_1;
          if (lVar19 == 0) goto LAB_00adcd88;
          uVar15 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)uVar15 * 0x18 + 0x10);
          lVar18 = (ulong)(uVar15 >> 4) * 2;
          uVar7 = *(short *)(*(long *)(lVar19 + 0x38) + lVar18) + sVar8 * ((ushort)uVar15 & 0xf);
          for (psVar16 = (short *)(*(long *)(lVar19 + 0x38) + lVar18 + 2); psVar16 != (short *)0x0;
              psVar16 = psVar16 + 1) {
            *(ulong *)(param_1[0x10] + (ulong)(uVar7 >> 6) * 8) =
                 *(ulong *)(param_1[0x10] + (ulong)(uVar7 >> 6) * 8) | 1L << (uVar7 & 0x3f);
            uVar7 = *psVar16 + uVar7;
            if (*psVar16 == 0) break;
          }
        }
      }
      else if ((bVar4 & bVar4 >> 2 & 1) == 0) {
        lVar19 = *param_1;
        if (lVar19 == 0) goto LAB_00adcd88;
        uVar15 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)uVar15 * 0x18 + 0x10);
        lVar18 = (ulong)(uVar15 >> 4) * 2;
        psVar16 = (short *)(*(long *)(lVar19 + 0x38) + lVar18 + 2);
        uVar7 = *(short *)(*(long *)(lVar19 + 0x38) + lVar18) + sVar8 * ((ushort)uVar15 & 0xf);
        if (psVar16 != (short *)0x0) {
          do {
            *(ulong *)(param_1[0x13] + (ulong)(uVar7 >> 6) * 8) =
                 *(ulong *)(param_1[0x13] + (ulong)(uVar7 >> 6) * 8) | 1L << (uVar7 & 0x3f);
            uVar7 = *psVar16 + uVar7;
            if (*psVar16 == 0) break;
            psVar16 = psVar16 + 1;
          } while (psVar16 != (short *)0x0);
        }
      }
      else {
        lVar19 = *param_1;
        if (lVar19 == 0) {
LAB_00adcd88:
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0xadcd90);
          (*pcVar9)();
        }
        uVar15 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)uVar15 * 0x18 + 0x10);
        lVar18 = (ulong)(uVar15 >> 4) * 2;
        psVar16 = (short *)(*(long *)(lVar19 + 0x38) + lVar18 + 2);
        uVar7 = *(short *)(*(long *)(lVar19 + 0x38) + lVar18) + sVar8 * ((ushort)uVar15 & 0xf);
        if (psVar16 != (short *)0x0) {
          do {
            *(ulong *)(param_1[0x10] + (ulong)(uVar7 >> 6) * 8) =
                 *(ulong *)(param_1[0x10] + (ulong)(uVar7 >> 6) * 8) | 1L << (uVar7 & 0x3f);
            uVar7 = *psVar16 + uVar7;
            if (*psVar16 == 0) break;
            psVar16 = psVar16 + 1;
          } while (psVar16 != (short *)0x0);
        }
      }
    }
    pcVar10 = pcVar10 + 0x20;
  } while( true );
}

