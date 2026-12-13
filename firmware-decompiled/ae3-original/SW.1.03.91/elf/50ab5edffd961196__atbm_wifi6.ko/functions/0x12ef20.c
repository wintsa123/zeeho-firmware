// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012ef20
// address: 0x12ef20
// body: available
// range: 0x12ef20-0x12f28b inclusive
// range: 0x12f290-0x12f493 inclusive
// range: 0x12f498-0x12f4bb inclusive
// range: 0x12f4c0-0x12f527 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ef20(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  void *pvVar1;
  ulong uVar2;
  byte *pbVar3;
  int iVar4;
  ulong uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  void *pvVar13;
  void *pvVar14;
  ulong __n;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  char *pcVar21;
  long lVar22;
  ulong uVar23;
  undefined8 uVar24;
  size_t sVar25;
  int iVar26;
  
  _mcount();
  pcVar12 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar12 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar18 = *param_3;
  uVar23 = (ulong)(ushort)param_3[1];
  lVar22 = sp_el0;
  bVar9 = CARRY8(uVar18,uVar23);
  uVar2 = uVar18 + uVar23;
  uVar5 = 0;
  if (!bVar9 || uVar2 == 0) {
    uVar5 = *(ulong *)(lVar22 + 8);
  }
  if (bVar9) {
    uVar2 = 0xffffffffffffffff;
  }
  __n = uVar23;
  if (!CARRY8(uVar2,~uVar5) && !CARRY8(uVar2 + ~uVar5,(ulong)bVar9) || uVar2 == uVar5 + !bVar9) {
    __n = __arch_copy_from_user(pcVar12,uVar18,uVar23);
  }
  if ((__n == 0) || (memset(pcVar12 + (uVar23 - __n),0,__n), (int)__n == 0)) {
    iVar17 = 0;
    uVar20 = 0;
    pcVar12[(ushort)param_3[1]] = '\0';
    uVar15 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar12[iVar17] == ',') {
          pcVar12[iVar17] = ' ';
          iVar17 = iVar17 + 1;
          uVar15 = (uint)(ushort)param_3[1];
          uVar20 = uVar15;
          if ((int)uVar15 <= iVar17) goto LAB_0012efec;
        }
        iVar17 = iVar17 + 1;
        uVar20 = uVar15;
      } while (iVar17 < (int)uVar15);
    }
LAB_0012efec:
    pcVar21 = pcVar12;
    do {
      cVar6 = *pcVar21;
      if ((cVar6 != ' ' && cVar6 != '\n') && cVar6 != '\r') {
        uVar24 = 0xffffffea;
        if (pcVar12 + (int)(uVar20 + 1) == pcVar21) goto LAB_0012f3d8;
        if (pcVar21 != (char *)0x0) {
          pbVar19 = (byte *)(pcVar21 + 8);
          lVar22 = (long)(int)(uVar20 + 1) - ((long)pbVar19 - (long)pcVar12);
          if (lVar22 < 1 || pbVar19 == (byte *)0x0) goto LAB_0012f3d8;
          pbVar3 = pbVar19 + lVar22;
          goto LAB_0012f05c;
        }
        break;
      }
      pcVar21 = pcVar21 + 1;
    } while (pcVar12 + (int)(uVar20 + 1) != pcVar21);
  }
  goto LAB_0012f3d4;
  while ((pbVar19 != pbVar3 && (bVar7 = *pbVar19, bVar7 != 0))) {
LAB_0012f10c:
    uVar15 = (uint)bVar7;
    pbVar19 = pbVar19 + 1;
    if ((uVar15 - 0x30 & 0xff) < 10) {
      uVar20 = uVar15 - 0x30 | uVar20 << 4;
    }
    else if ((uVar15 - 0x61 & 0xff) < 6) {
      uVar20 = uVar15 - 0x57 | uVar20 << 4;
    }
    else {
      uVar20 = uVar15 - 0x37 | uVar20 << 4;
      if (5 < (uVar15 - 0x41 & 0xff)) goto LAB_0012f41c;
    }
  }
  pvVar1 = (void *)((long)pvVar13 + 1);
  iVar10 = (int)pvVar1;
  iVar17 = iVar17 - (iVar10 - iVar26);
  pvVar14 = memchr(pvVar1,0x20,(long)iVar17);
  if (pvVar14 == (void *)0x0) {
    pvVar14 = memchr(pvVar1,0,(long)iVar17);
  }
  uVar15 = (int)pvVar14 - iVar10;
  if (uVar15 - 1 < 10) {
    bVar9 = *(char *)((long)pvVar13 + 1) == '-';
    uVar16 = (uint)bVar9;
    if (!bVar9 || uVar15 != 1) {
      if (uVar15 == bVar9 || (int)uVar15 < (int)(uint)bVar9) {
        iVar26 = 0;
LAB_0012f1f0:
        pvVar1 = (void *)((long)pvVar14 + 1);
        iVar8 = (int)pvVar1;
        iVar17 = iVar17 - (iVar8 - iVar10);
        iVar10 = -iVar26;
        if (*(char *)((long)pvVar13 + 1) != '-') {
          iVar10 = iVar26;
        }
        pvVar13 = memchr(pvVar1,0x20,(long)iVar17);
        if (pvVar13 == (void *)0x0) {
          pvVar13 = memchr(pvVar1,0,(long)iVar17);
        }
        uVar15 = (int)pvVar13 - iVar8;
        if (uVar15 - 1 < 10) {
          bVar9 = *(char *)((long)pvVar14 + 1) == '-';
          uVar16 = (uint)bVar9;
          if (!bVar9 || uVar15 != 1) {
            if (uVar15 == bVar9 || (int)uVar15 < (int)(uint)bVar9) {
              iVar26 = 0;
LAB_0012f2b8:
              pvVar1 = (void *)((long)pvVar13 + 1);
              iVar4 = -iVar26;
              if (*(char *)((long)pvVar14 + 1) != '-') {
                iVar4 = iVar26;
              }
              sVar25 = (size_t)(iVar17 - ((int)pvVar1 - iVar8));
              pvVar14 = memchr(pvVar1,0x20,sVar25);
              if (pvVar14 == (void *)0x0) {
                pvVar14 = memchr(pvVar1,0,sVar25);
              }
              iVar17 = (int)pvVar14 - (int)pvVar1;
              if ((iVar17 < 1) || (bVar7 = *(byte *)((long)pvVar13 + 1), bVar7 == 0)) {
LAB_0012f44c:
                uVar24 = 0xffffffea;
                printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_write_reg_bit",0x4cd);
              }
              else {
                uVar15 = 0;
                pbVar19 = (byte *)((long)pvVar13 + 2);
                do {
                  uVar16 = (uint)bVar7;
                  if ((uVar16 - 0x30 & 0xff) < 10) {
                    uVar15 = uVar16 - 0x30 | uVar15 << 4;
                  }
                  else if ((uVar16 - 0x61 & 0xff) < 6) {
                    uVar15 = uVar16 - 0x57 | uVar15 << 4;
                  }
                  else {
                    uVar15 = uVar16 - 0x37 | uVar15 << 4;
                    if (5 < (uVar16 - 0x41 & 0xff)) goto LAB_0012f44c;
                  }
                  if (pbVar19 == (byte *)((long)pvVar13 + (ulong)(iVar17 - 1) + 2)) break;
                  bVar7 = *pbVar19;
                  pbVar19 = pbVar19 + 1;
                } while (bVar7 != 0);
                if ((iVar4 < 0 || iVar10 < iVar4) || 0x1f < iVar10) {
                  uVar24 = 0xffffffea;
                  printk(&DAT_002b9d68,atbm_log,iVar10,iVar4);
                }
                else {
                  uVar24 = 0;
                  HW_WRITE_REG_BIT(uVar20,iVar10,iVar4,uVar15);
                  printk(&DAT_002b9d90,atbm_log,uVar20,iVar10,iVar4,uVar15);
                }
              }
              goto LAB_0012f3d8;
            }
            uVar11 = *(byte *)((long)pvVar1 + (ulong)bVar9) - 0x30;
            if ((uVar11 & 0xff) < 10) {
              iVar26 = 0;
              do {
                uVar16 = uVar16 + 1;
                iVar26 = uVar11 + iVar26 * 10;
                if ((int)uVar15 <= (int)uVar16) goto LAB_0012f2b8;
                uVar11 = *(byte *)((long)pvVar1 + (long)(int)uVar16) - 0x30;
              } while ((uVar11 & 0xff) < 10);
            }
          }
        }
        uVar24 = 0xffffffea;
        printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_write_reg_bit",0x4ca);
        goto LAB_0012f3d8;
      }
      uVar11 = *(byte *)((long)pvVar1 + (ulong)bVar9) - 0x30;
      if ((uVar11 & 0xff) < 10) {
        iVar26 = 0;
        do {
          uVar16 = uVar16 + 1;
          iVar26 = uVar11 + iVar26 * 10;
          if ((int)uVar15 <= (int)uVar16) goto LAB_0012f1f0;
          uVar11 = *(byte *)((long)pvVar1 + (long)(int)uVar16) - 0x30;
        } while ((uVar11 & 0xff) < 10);
      }
    }
  }
  uVar24 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_write_reg_bit",0x4c7);
  goto LAB_0012f3d8;
LAB_0012f41c:
  uVar24 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_write_reg_bit",0x4c4);
  goto LAB_0012f3d8;
  while (pbVar19 = pbVar19 + 1, pbVar3 != pbVar19) {
LAB_0012f05c:
    bVar7 = *pbVar19;
    if ((bVar7 != 0x20 && bVar7 != 10) && bVar7 != 0xd) {
      uVar24 = 0xffffffea;
      if (pbVar3 == pbVar19) goto LAB_0012f3d8;
      if (pbVar19 != (byte *)0x0) {
        iVar26 = (int)pbVar19;
        iVar17 = (uVar15 + 1) - (iVar26 - (int)pcVar12);
        if (0 < iVar17) {
          sVar25 = (size_t)iVar17;
          pvVar13 = memchr(pbVar19,0,sVar25);
          if (pvVar13 != (void *)0x0) {
            iVar17 = ((int)pvVar13 - iVar26) + 1;
            sVar25 = (size_t)iVar17;
          }
          pvVar13 = memchr(pbVar19,0x20,sVar25);
          if (pvVar13 == (void *)0x0) {
            pvVar13 = memchr(pbVar19,0,sVar25);
          }
          iVar10 = (int)pvVar13 - iVar26;
          if ((iVar10 < 1) || (bVar7 == 0)) goto LAB_0012f41c;
          uVar20 = 0;
          pbVar3 = pbVar19 + (ulong)(iVar10 - 1) + 1;
          goto LAB_0012f10c;
        }
      }
      break;
    }
  }
LAB_0012f3d4:
  uVar24 = 0xffffffea;
LAB_0012f3d8:
  atbm_mem_free(pcVar12);
  return uVar24;
}

