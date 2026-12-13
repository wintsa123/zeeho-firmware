// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00135c68
// address: 0x135c68
// body: available
// range: 0x135c68-0x135e7b inclusive
// range: 0x135e80-0x135f3b inclusive
// range: 0x135f40-0x135fab inclusive
// range: 0x135fb0-0x135fd3 inclusive
// range: 0x135fd8-0x135ffb inclusive
// range: 0x136000-0x13607f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00135c68(long param_1,undefined8 param_2,ulong *param_3)

{
  void *__s;
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  void *pvVar12;
  void *pvVar13;
  ulong __n;
  uint uVar14;
  long lVar15;
  uint uVar16;
  char *pcVar17;
  ulong uVar18;
  undefined8 uVar19;
  int iVar20;
  ulong uVar21;
  size_t sVar22;
  
  _mcount();
  uVar19 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar11 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar11 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar18 = (ulong)(ushort)param_3[1];
  lVar15 = sp_el0;
  bVar6 = CARRY8(*param_3,uVar18);
  uVar21 = *param_3 + uVar18;
  uVar3 = 0;
  if (!bVar6 || uVar21 == 0) {
    uVar3 = *(ulong *)(lVar15 + 8);
  }
  if (bVar6) {
    uVar21 = 0xffffffffffffffff;
  }
  __n = uVar18;
  if (!CARRY8(uVar21,~uVar3) && !CARRY8(uVar21 + ~uVar3,(ulong)bVar6) || uVar21 == uVar3 + !bVar6) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar8 = 0;
    uVar9 = 0;
    pcVar11[(ushort)param_3[1]] = '\0';
    uVar14 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar11[iVar8] != ',') {
          iVar8 = iVar8 + 1;
          uVar9 = uVar14;
          if ((int)uVar14 <= iVar8) goto LAB_00135d44;
        }
        pcVar11[iVar8] = ' ';
        iVar8 = iVar8 + 1;
        uVar14 = (uint)(ushort)param_3[1];
        uVar9 = uVar14;
      } while (iVar8 < (int)uVar14);
    }
LAB_00135d44:
    pcVar17 = pcVar11;
    do {
      cVar4 = *pcVar17;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if (pcVar11 + (int)(uVar9 + 1) != pcVar17) {
          uVar21 = 0xffffffea;
          if (pcVar17 == (char *)0x0) goto LAB_00135f7c;
          pcVar17 = pcVar17 + 8;
          lVar15 = (long)(int)(uVar9 + 1) - ((long)pcVar17 - (long)pcVar11);
          if (0 < lVar15 && pcVar17 != (char *)0x0) {
            pcVar1 = pcVar17 + lVar15;
            goto LAB_00135db4;
          }
        }
        break;
      }
      pcVar17 = pcVar17 + 1;
    } while (pcVar11 + (int)(uVar9 + 1) != pcVar17);
  }
  else {
    memset(pcVar11 + (uVar18 - __n),0,__n);
  }
  goto LAB_00135f78;
  while (uVar10 = (byte)pcVar17[(int)uVar14] - 0x30, (uVar10 & 0xff) < 10) {
LAB_00135e94:
    uVar14 = uVar14 + 1;
    iVar20 = uVar10 + iVar20 * 10;
    if ((int)uVar9 <= (int)uVar14) goto LAB_00135ea8;
  }
LAB_00135fd8:
  uVar21 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_gpio_output",0x1a34);
  goto LAB_00135f7c;
LAB_00135ea8:
  __s = (void *)((long)pvVar12 + 1);
  iVar2 = -iVar20;
  if (cVar4 != '-') {
    iVar2 = iVar20;
  }
  sVar22 = (size_t)(iVar8 - ((int)__s - iVar5));
  pvVar13 = memchr(__s,0x20,sVar22);
  if (pvVar13 == (void *)0x0) {
    pvVar13 = memchr(__s,0,sVar22);
  }
  uVar9 = (int)pvVar13 - (int)__s;
  if (uVar9 - 1 < 10) {
    bVar6 = *(char *)((long)pvVar12 + 1) == '-';
    uVar14 = (uint)bVar6;
    if (!bVar6 || uVar9 != 1) {
      if (uVar9 == bVar6 || (int)uVar9 < (int)(uint)bVar6) {
        uVar9 = 0;
LAB_00136048:
        printk(&DAT_002baec8,atbm_log,"atbm_ioctl_gpio_output",iVar2,uVar9);
        bVar7 = atbm_internal_gpio_output(uVar19,iVar2,uVar9 & 1);
        uVar21 = (ulong)bVar7;
        goto LAB_00135f7c;
      }
      uVar10 = *(byte *)((long)__s + (ulong)bVar6) - 0x30;
      if ((uVar10 & 0xff) < 10) {
        uVar16 = 0;
        do {
          uVar14 = uVar14 + 1;
          uVar16 = uVar10 + uVar16 * 10;
          if ((int)uVar9 <= (int)uVar14) {
            uVar9 = -uVar16;
            if (*(char *)((long)pvVar12 + 1) != '-') {
              uVar9 = uVar16;
            }
            if (uVar9 < 2) goto LAB_00136048;
            goto LAB_00135f78;
          }
          uVar10 = *(byte *)((long)__s + (long)(int)uVar14) - 0x30;
        } while ((uVar10 & 0xff) < 10);
      }
    }
  }
  uVar21 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_gpio_output",0x1a38);
  goto LAB_00135f7c;
  while (pcVar17 = pcVar17 + 1, pcVar1 != pcVar17) {
LAB_00135db4:
    cVar4 = *pcVar17;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar1 != pcVar17) {
        uVar21 = 0xffffffea;
        if (pcVar17 == (char *)0x0) goto LAB_00135f7c;
        iVar5 = (int)pcVar17;
        iVar8 = (uVar14 + 1) - (iVar5 - (int)pcVar11);
        if (iVar8 < 1) goto LAB_00135f7c;
        sVar22 = (size_t)iVar8;
        pvVar12 = memchr(pcVar17,0,sVar22);
        if (pvVar12 != (void *)0x0) {
          iVar8 = ((int)pvVar12 - iVar5) + 1;
          sVar22 = (size_t)iVar8;
        }
        pvVar12 = memchr(pcVar17,0x20,sVar22);
        if (pvVar12 == (void *)0x0) {
          pvVar12 = memchr(pcVar17,0,sVar22);
        }
        uVar9 = (int)pvVar12 - iVar5;
        if (9 < uVar9 - 1) goto LAB_00135fd8;
        bVar6 = cVar4 == '-';
        uVar14 = (uint)bVar6;
        if (bVar6 && uVar9 == 1) goto LAB_00135fd8;
        if (uVar9 == bVar6 || (int)uVar9 < (int)(uint)bVar6) {
          iVar20 = 0;
          goto LAB_00135ea8;
        }
        uVar10 = (byte)pcVar17[bVar6] - 0x30;
        if (9 < (uVar10 & 0xff)) goto LAB_00135fd8;
        iVar20 = 0;
        goto LAB_00135e94;
      }
      break;
    }
  }
LAB_00135f78:
  uVar21 = 0xffffffea;
LAB_00135f7c:
  atbm_mem_free(pcVar11);
  return uVar21;
}

