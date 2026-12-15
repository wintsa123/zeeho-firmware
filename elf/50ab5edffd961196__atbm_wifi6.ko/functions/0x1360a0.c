// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001360a0
// address: 0x1360a0
// body: available
// range: 0x1360a0-0x1362b3 inclusive
// range: 0x1362b8-0x13637b inclusive
// range: 0x136380-0x136433 inclusive
// range: 0x136438-0x1364a3 inclusive
// range: 0x1364a8-0x1364cb inclusive
// range: 0x1364d0-0x1364f3 inclusive
// range: 0x1364f8-0x13651b inclusive
// range: 0x136520-0x13654b inclusive
// range: 0x136550-0x1365d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001360a0(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  void *pvVar10;
  void *pvVar11;
  ulong __n;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  char *pcVar16;
  ulong uVar17;
  uint uVar18;
  undefined8 uVar19;
  int iVar20;
  ulong uVar21;
  size_t __n_00;
  void *pvVar22;
  int iVar23;
  
  _mcount();
  uVar19 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar9 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar9 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar17 = (ulong)(ushort)param_3[1];
  lVar14 = sp_el0;
  bVar5 = CARRY8(*param_3,uVar17);
  uVar21 = *param_3 + uVar17;
  uVar3 = 0;
  if (!bVar5 || uVar21 == 0) {
    uVar3 = *(ulong *)(lVar14 + 8);
  }
  if (bVar5) {
    uVar21 = 0xffffffffffffffff;
  }
  __n = uVar17;
  if (!CARRY8(uVar21,~uVar3) && !CARRY8(uVar21 + ~uVar3,(ulong)bVar5) || uVar21 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar7 = 0;
    uVar8 = 0;
    pcVar9[(ushort)param_3[1]] = '\0';
    uVar12 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar9[iVar7] != ',') {
          iVar7 = iVar7 + 1;
          uVar8 = uVar12;
          if ((int)uVar12 <= iVar7) goto LAB_0013617c;
        }
        pcVar9[iVar7] = ' ';
        iVar7 = iVar7 + 1;
        uVar12 = (uint)(ushort)param_3[1];
        uVar8 = uVar12;
      } while (iVar7 < (int)uVar12);
    }
LAB_0013617c:
    pcVar16 = pcVar9;
    do {
      cVar4 = *pcVar16;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if (pcVar9 + (int)(uVar8 + 1) != pcVar16) {
          uVar21 = 0xffffffea;
          if (pcVar16 == (char *)0x0) goto LAB_00136474;
          pcVar16 = pcVar16 + 9;
          lVar14 = (long)(int)(uVar8 + 1) - ((long)pcVar16 - (long)pcVar9);
          if (0 < lVar14 && pcVar16 != (char *)0x0) {
            pcVar1 = pcVar16 + lVar14;
            goto LAB_001361ec;
          }
        }
        break;
      }
      pcVar16 = pcVar16 + 1;
    } while (pcVar9 + (int)(uVar8 + 1) != pcVar16);
  }
  else {
    memset(pcVar9 + (uVar17 - __n),0,__n);
  }
  goto LAB_00136470;
  while (uVar13 = (byte)pcVar16[(int)uVar12] - 0x30, (uVar13 & 0xff) < 10) {
LAB_001362cc:
    uVar12 = uVar12 + 1;
    iVar20 = uVar13 + iVar20 * 10;
    if ((int)uVar8 <= (int)uVar12) goto LAB_001362e0;
  }
LAB_001364d0:
  uVar21 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_gpio_config",0x19ce);
  goto LAB_00136474;
LAB_001362e0:
  pvVar22 = (void *)((long)pvVar10 + 1);
  iVar23 = (int)pvVar22;
  iVar7 = iVar7 - (iVar23 - iVar2);
  iVar2 = -iVar20;
  if (cVar4 != '-') {
    iVar2 = iVar20;
  }
  pvVar11 = memchr(pvVar22,0x20,(long)iVar7);
  if (pvVar11 == (void *)0x0) {
    pvVar11 = memchr(pvVar22,0,(long)iVar7);
  }
  iVar20 = (int)pvVar11;
  uVar8 = iVar20 - iVar23;
  if (uVar8 - 1 < 10) {
    bVar5 = *(char *)((long)pvVar10 + 1) == '-';
    uVar12 = (uint)bVar5;
    if (!bVar5 || uVar8 != 1) {
      if (uVar8 == bVar5 || (int)uVar8 < (int)(uint)bVar5) {
        uVar8 = 0;
        iVar23 = (iVar20 + 1) - iVar23;
LAB_001363c4:
        pvVar22 = (void *)((long)pvVar11 + 1);
        pvVar10 = memchr(pvVar22,0x20,(long)(iVar7 - iVar23));
        if (pvVar10 == (void *)0x0) {
          pvVar10 = memchr(pvVar22,0,(long)(iVar7 - iVar23));
        }
        uVar12 = (int)pvVar10 - (int)pvVar22;
        if (uVar12 - 1 < 10) {
          bVar5 = *(char *)((long)pvVar11 + 1) == '-';
          uVar13 = (uint)bVar5;
          if (!bVar5 || uVar12 != 1) {
            if (uVar12 == bVar5 || (int)uVar12 < (int)(uint)bVar5) {
              uVar12 = 0;
LAB_00136594:
              printk(&DAT_002baee8,atbm_log,"atbm_ioctl_gpio_config",iVar2,uVar8,uVar12);
              bVar6 = atbm_internal_gpio_config(uVar19,iVar2,uVar8 & 1,uVar12 & 1,0);
              uVar21 = (ulong)bVar6;
              goto LAB_00136474;
            }
            uVar18 = *(byte *)((long)pvVar22 + (ulong)bVar5) - 0x30;
            if ((uVar18 & 0xff) < 10) {
              uVar15 = 0;
              do {
                uVar13 = uVar13 + 1;
                uVar15 = uVar18 + uVar15 * 10;
                if ((int)uVar12 <= (int)uVar13) {
                  uVar12 = -uVar15;
                  if (*(char *)((long)pvVar11 + 1) != '-') {
                    uVar12 = uVar15;
                  }
                  if (uVar12 < 2) goto LAB_00136594;
                  goto LAB_00136470;
                }
                uVar18 = *(byte *)((long)pvVar22 + (long)(int)uVar13) - 0x30;
              } while ((uVar18 & 0xff) < 10);
            }
          }
        }
        uVar21 = 0xffffffea;
        printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_gpio_config",0x19da);
        goto LAB_00136474;
      }
      uVar13 = *(byte *)((long)pvVar22 + (ulong)bVar5) - 0x30;
      if ((uVar13 & 0xff) < 10) {
        uVar18 = 0;
        do {
          uVar12 = uVar12 + 1;
          uVar18 = uVar13 + uVar18 * 10;
          if ((int)uVar8 <= (int)uVar12) {
            uVar8 = -uVar18;
            if (*(char *)((long)pvVar10 + 1) != '-') {
              uVar8 = uVar18;
            }
            iVar23 = (iVar20 + 1) - iVar23;
            if (1 < uVar8) goto LAB_00136470;
            goto LAB_001363c4;
          }
          uVar13 = *(byte *)((long)pvVar22 + (long)(int)uVar12) - 0x30;
        } while ((uVar13 & 0xff) < 10);
      }
    }
  }
  uVar21 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_gpio_config",0x19d2);
  goto LAB_00136474;
  while (pcVar16 = pcVar16 + 1, pcVar1 != pcVar16) {
LAB_001361ec:
    cVar4 = *pcVar16;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar1 != pcVar16) {
        uVar21 = 0xffffffea;
        if (pcVar16 == (char *)0x0) goto LAB_00136474;
        iVar2 = (int)pcVar16;
        iVar7 = (uVar12 + 1) - (iVar2 - (int)pcVar9);
        if (iVar7 < 1) goto LAB_00136474;
        __n_00 = (size_t)iVar7;
        pvVar10 = memchr(pcVar16,0,__n_00);
        if (pvVar10 != (void *)0x0) {
          iVar7 = ((int)pvVar10 - iVar2) + 1;
          __n_00 = (size_t)iVar7;
        }
        pvVar10 = memchr(pcVar16,0x20,__n_00);
        if (pvVar10 == (void *)0x0) {
          pvVar10 = memchr(pcVar16,0,__n_00);
        }
        uVar8 = (int)pvVar10 - iVar2;
        if (9 < uVar8 - 1) goto LAB_001364d0;
        bVar5 = cVar4 == '-';
        uVar12 = (uint)bVar5;
        if (bVar5 && uVar8 == 1) goto LAB_001364d0;
        if (uVar8 == bVar5 || (int)uVar8 < (int)(uint)bVar5) {
          iVar20 = 0;
          goto LAB_001362e0;
        }
        uVar13 = (byte)pcVar16[bVar5] - 0x30;
        if (9 < (uVar13 & 0xff)) goto LAB_001364d0;
        iVar20 = 0;
        goto LAB_001362cc;
      }
      break;
    }
  }
LAB_00136470:
  uVar21 = 0xffffffea;
LAB_00136474:
  atbm_mem_free(pcVar9);
  return uVar21;
}

