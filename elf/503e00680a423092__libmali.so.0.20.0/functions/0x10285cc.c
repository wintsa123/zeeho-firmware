// 功能：功能未能确认；可见对 __ctype_b_loc、memcmp 的调用。
// rea decompile_all
// name: FUN_010285cc
// address: 0x10285cc
// body: available
// range: 0x10285cc-0x1028ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_010285cc(long *param_1,byte *param_2,byte *param_3,long param_4,long param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ushort **ppuVar8;
  ulong uVar9;
  ushort *puVar10;
  void *__s2;
  void *__dest;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  void *pvVar16;
  long lVar17;
  size_t __n;
  uint uVar18;
  uint local_3c;
  byte *local_38;
  byte *local_30;
  
  __s2 = (void *)param_1[0xd];
  __dest = (void *)param_1[0xc];
  pvVar16 = (void *)param_1[10];
  if ((byte *)param_1[4] == param_2) {
    local_3c = 0x100;
  }
  else {
    local_3c = (uint)param_2[-1];
  }
  local_30 = (byte *)0x0;
  memset(pvVar16,0,*(size_t *)(*param_1 + 0x30));
  *(undefined1 *)((long)pvVar16 + param_4) = 1;
  pvVar16 = (void *)FUN_0102782c(*param_1 + 8,*param_1 + 0x18,param_4,param_5,pvVar16,0x104,pvVar16)
  ;
  local_38 = param_2;
  if ((byte *)param_1[5] == param_2) goto LAB_010288c0;
LAB_01028688:
  uVar18 = (uint)*local_38;
  if (local_3c == 10) goto LAB_010288d0;
LAB_01028698:
  if ((local_3c == 0x100) && ((*(uint *)(param_1 + 1) & 1) == 0)) {
    lVar17 = *param_1;
    goto LAB_01028c44;
  }
  lVar17 = *param_1;
  iVar5 = 0;
  uVar6 = 0;
LAB_010286b0:
  if (uVar18 == 10) {
    if ((*(uint *)(lVar17 + 0x28) >> 3 & 1) != 0) goto LAB_01028bf8;
  }
  else if ((uVar18 == 0x100) && ((*(uint *)(param_1 + 1) >> 1 & 1) == 0)) {
LAB_01028bf8:
    bVar3 = uVar6 != 0x101;
    uVar6 = 0x102;
    if (bVar3) goto LAB_01028c08;
    uVar6 = 0x103;
    goto LAB_01028c08;
  }
  if (iVar5 == 0) goto LAB_0102877c;
  if (iVar5 < 1) goto LAB_0102877c;
  do {
    do {
      if (param_4 != param_5) {
        lVar7 = param_4;
        do {
          lVar13 = *(long *)(lVar17 + 8);
          uVar11 = *(ulong *)(lVar13 + lVar7 * 8);
          uVar9 = uVar11 & 0xf8000000;
          if (uVar9 == 0x50000000) {
            lVar13 = lVar7 + 1;
            lVar12 = lVar7 - (uVar11 & 0x7ffffff);
            *(byte *)((long)pvVar16 + lVar13) =
                 *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
            bVar1 = *(byte *)((long)pvVar16 + lVar12);
            bVar2 = *(byte *)((long)pvVar16 + lVar7) | bVar1;
            *(byte *)((long)pvVar16 + lVar12) = bVar2;
            if ((bVar2 == 0) || (lVar7 = lVar12, bVar1 != 0)) {
              lVar7 = lVar13;
            }
          }
          else {
            if (0x50000000 < uVar9) {
              if (uVar9 != 0x70000000) {
                if (0x70000000 < uVar9) {
                  if (uVar9 == 0x80000000) {
                    if (*(byte *)((long)pvVar16 + lVar7) != 0) {
                      uVar9 = *(ulong *)(lVar13 + lVar7 * 8 + 8);
                      lVar12 = lVar7 + 1;
                      if ((uVar9 & 0xf8000000) != 0x90000000) {
                        lVar14 = 1;
                        do {
                          lVar14 = lVar14 + (uVar9 & 0x7ffffff);
                          lVar12 = lVar14 + lVar7;
                          uVar9 = *(ulong *)(lVar13 + lVar12 * 8);
                        } while ((uVar9 & 0xf8000000) != 0x90000000);
                      }
                      *(byte *)((long)pvVar16 + lVar12) =
                           *(byte *)((long)pvVar16 + lVar7) | *(byte *)((long)pvVar16 + lVar12);
                      lVar7 = lVar7 + 1;
                      goto LAB_01028764;
                    }
                  }
                  else {
                    if (0x80000000 < uVar9) {
                      if (uVar9 == 0x88000000) {
                        lVar13 = lVar7 + 1;
                        lVar12 = (uVar11 & 0x7ffffff) + lVar7;
                        *(byte *)((long)pvVar16 + lVar13) =
                             *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                        if ((*(ulong *)(*(long *)(lVar17 + 8) + lVar12 * 8) & 0xf8000000) ==
                            0x90000000) {
                          lVar7 = lVar13;
                        }
                        else {
                          *(byte *)((long)pvVar16 + lVar12) =
                               *(byte *)((long)pvVar16 + lVar12) | *(byte *)((long)pvVar16 + lVar7);
                          lVar7 = lVar13;
                        }
                      }
                      else {
                        if (uVar9 != 0x90000000) goto LAB_01028760;
                        lVar13 = lVar7 + 1;
                        *(byte *)((long)pvVar16 + lVar13) =
                             *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                        lVar7 = lVar13;
                      }
                      goto LAB_01028764;
                    }
                    if (uVar9 == 0x78000000) goto LAB_010289b0;
                  }
LAB_01028760:
                  lVar7 = lVar7 + 1;
                  goto LAB_01028764;
                }
                if ((uVar9 != 0x60000000) && (uVar9 != 0x68000000)) {
                  if (uVar9 != 0x58000000) goto LAB_01028760;
LAB_010289b0:
                  lVar13 = lVar7 + 1;
                  lVar12 = (uVar11 & 0x7ffffff) + lVar7;
                  *(byte *)((long)pvVar16 + lVar13) =
                       *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                  *(byte *)((long)pvVar16 + lVar12) =
                       *(byte *)((long)pvVar16 + lVar12) | *(byte *)((long)pvVar16 + lVar7);
                  lVar7 = lVar13;
                  goto LAB_01028764;
                }
              }
              goto LAB_010288fc;
            }
            if (uVar9 == 0x28000000) {
              if (0xff < uVar6) goto LAB_01028760;
              lVar13 = lVar7 + 1;
              *(byte *)((long)pvVar16 + lVar13) =
                   *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
              lVar7 = lVar13;
            }
            else {
              if (uVar9 < 0x28000001) {
                if (uVar9 == 0x18000000) {
                  if ((uVar6 & 0xfffffffd) == 0x101) {
                    lVar13 = lVar7 + 1;
                    *(byte *)((long)pvVar16 + lVar13) =
                         *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                    lVar7 = lVar13;
                    goto LAB_01028764;
                  }
                }
                else if (uVar9 == 0x20000000) {
                  if (uVar6 - 0x102 < 2) {
                    lVar13 = lVar7 + 1;
                    *(byte *)((long)pvVar16 + lVar13) =
                         *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                    lVar7 = lVar13;
                    goto LAB_01028764;
                  }
                }
                else if ((uVar9 == 0x10000000) && (uVar6 == ((uint)uVar11 & 0xff)))
                goto LAB_010288fc;
                goto LAB_01028760;
              }
              if (uVar9 == 0x38000000) {
LAB_010288fc:
                lVar13 = lVar7 + 1;
                *(byte *)((long)pvVar16 + lVar13) =
                     *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                lVar7 = lVar13;
              }
              else if (uVar9 < 0x38000001) {
                if (((uVar9 != 0x30000000) || (0xff < uVar6)) ||
                   (lVar13 = (uVar11 & 0x7ffffff) * 0x20,
                   (*(byte *)(*(long *)(*(long *)(lVar17 + 0x18) + lVar13) + (long)(int)uVar6) &
                   *(byte *)(*(long *)(lVar17 + 0x18) + lVar13 + 8)) == 0)) goto LAB_01028760;
                lVar13 = lVar7 + 1;
                *(byte *)((long)pvVar16 + lVar13) =
                     *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                lVar7 = lVar13;
              }
              else {
                if (uVar9 == 0x40000000) goto LAB_010288fc;
                if (uVar9 != 0x48000000) goto LAB_01028760;
                lVar13 = lVar7 + 1;
                *(byte *)((long)pvVar16 + lVar13) =
                     *(byte *)((long)pvVar16 + lVar13) | *(byte *)((long)pvVar16 + lVar7);
                lVar7 = lVar13;
              }
            }
          }
LAB_01028764:
        } while (param_5 != lVar7);
        lVar17 = *param_1;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
LAB_0102877c:
    if (uVar6 == 0x101) goto LAB_010287b8;
    do {
      if (local_3c == 0x100) goto LAB_0102880c;
LAB_01028790:
      do {
        ppuVar8 = __ctype_b_loc();
        puVar10 = *ppuVar8;
        uVar4 = puVar10[(int)local_3c] & 8;
        if ((uVar4 == 0) && (local_3c != 0x5f)) {
LAB_010287b8:
          if ((uVar18 == 0x100) ||
             ((ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[(int)uVar18] >> 3 & 1) == 0 &&
              (uVar18 != 0x5f)))) {
            if (local_3c != 0x100) goto LAB_010287e4;
            goto LAB_0102880c;
          }
          uVar6 = 0x105;
          if (local_3c != 0x100) {
LAB_010287e4:
            ppuVar8 = __ctype_b_loc();
            puVar10 = *ppuVar8;
            uVar4 = puVar10[(int)local_3c] & 8;
            goto LAB_010287fc;
          }
LAB_01028c74:
          uVar15 = 0x105;
LAB_01028bc8:
          pvVar16 = (void *)FUN_0102782c(lVar17 + 8,lVar17 + 0x18,param_4,param_5,pvVar16,uVar15,
                                         pvVar16);
          lVar17 = *param_1;
        }
        else {
LAB_010287fc:
          if ((uVar4 != 0) || (local_3c == 0x5f)) {
            if (uVar6 == 0x102) {
              uVar15 = 0x106;
            }
            else if (((uVar18 == 0x100) || ((puVar10[(int)uVar18] >> 3 & 1) != 0)) ||
                    (uVar15 = 0x106, uVar18 == 0x5f)) goto LAB_0102880c;
            goto LAB_01028bc8;
          }
LAB_0102880c:
          if (uVar6 - 0x105 < 2) goto LAB_01028c74;
        }
        __n = *(size_t *)(lVar17 + 0x30);
        if (*(char *)((long)pvVar16 + param_5) != '\0') {
          local_30 = local_38;
        }
        iVar5 = memcmp(pvVar16,__s2,__n);
        if ((iVar5 == 0) || (local_38 == param_3)) {
          return local_30;
        }
        local_38 = local_38 + 1;
        memmove(__dest,pvVar16,__n);
        memmove(pvVar16,__s2,*(size_t *)(*param_1 + 0x30));
        pvVar16 = (void *)FUN_0102782c(*param_1 + 8,*param_1 + 0x18,param_4,param_5,__dest,uVar18,
                                       pvVar16);
        local_3c = uVar18;
        if ((byte *)param_1[5] != local_38) goto LAB_01028688;
LAB_010288c0:
        uVar18 = 0x100;
        if (local_3c != 10) goto LAB_01028698;
LAB_010288d0:
        lVar17 = *param_1;
        if ((*(uint *)(lVar17 + 0x28) >> 3 & 1) != 0) goto LAB_01028c44;
        if ((uVar18 == 10) || (uVar18 != 0x100)) {
          uVar6 = 0;
          goto LAB_01028790;
        }
        uVar6 = 0;
        iVar5 = 0;
      } while ((*(uint *)(param_1 + 1) >> 1 & 1) != 0);
      uVar6 = 0x102;
LAB_01028c08:
      iVar5 = iVar5 + *(int *)(lVar17 + 0x50);
    } while ((iVar5 == 0) || (iVar5 < 1));
  } while( true );
LAB_01028c44:
  iVar5 = *(int *)(lVar17 + 0x4c);
  uVar6 = 0x101;
  goto LAB_010286b0;
}

