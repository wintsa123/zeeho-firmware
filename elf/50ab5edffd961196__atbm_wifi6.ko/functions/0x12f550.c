// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012f550
// address: 0x12f550
// body: available
// range: 0x12f550-0x12f5e3 inclusive
// range: 0x12f5e8-0x12f8b3 inclusive
// range: 0x12f8b8-0x12f9d3 inclusive
// range: 0x12f9d8-0x12f9fb inclusive
// range: 0x12fa00-0x12fa67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012f550(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  void *pvVar1;
  ulong uVar2;
  byte *pbVar3;
  int iVar4;
  ulong uVar5;
  char cVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  void *pvVar14;
  void *pvVar15;
  ulong __n;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  byte *__s;
  uint uVar19;
  char *pcVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  undefined8 uVar24;
  size_t sVar25;
  
  _mcount();
  pcVar13 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar13 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar18 = *param_3;
  uVar23 = (ulong)(ushort)param_3[1];
  lVar21 = sp_el0;
  bVar8 = CARRY8(uVar18,uVar23);
  uVar2 = uVar18 + uVar23;
  uVar5 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar5 = *(ulong *)(lVar21 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  __n = uVar23;
  if (!CARRY8(uVar2,~uVar5) && !CARRY8(uVar2 + ~uVar5,(ulong)bVar8) || uVar2 == uVar5 + !bVar8) {
    __n = __arch_copy_from_user(pcVar13,uVar18,uVar23);
  }
  if ((__n == 0) || (memset(pcVar13 + (uVar23 - __n),0,__n), (int)__n == 0)) {
    iVar9 = 0;
    uVar19 = 0;
    pcVar13[(ushort)param_3[1]] = '\0';
    uVar16 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar13[iVar9] == ',') {
          pcVar13[iVar9] = ' ';
          iVar9 = iVar9 + 1;
          uVar16 = (uint)(ushort)param_3[1];
          uVar19 = uVar16;
          if ((int)uVar16 <= iVar9) goto LAB_0012f61c;
        }
        iVar9 = iVar9 + 1;
        uVar19 = uVar16;
      } while (iVar9 < (int)uVar16);
    }
LAB_0012f61c:
    pcVar20 = pcVar13;
    do {
      cVar6 = *pcVar20;
      if ((cVar6 != ' ' && cVar6 != '\n') && cVar6 != '\r') {
        uVar24 = 0xffffffea;
        if (pcVar13 + (int)(uVar19 + 1) == pcVar20) goto LAB_0012f94c;
        if (pcVar20 != (char *)0x0) {
          __s = (byte *)(pcVar20 + 8);
          lVar21 = (long)(int)(uVar19 + 1) - ((long)__s - (long)pcVar13);
          if (lVar21 < 1 || __s == (byte *)0x0) goto LAB_0012f94c;
          pbVar3 = __s + lVar21;
          goto LAB_0012f68c;
        }
        break;
      }
      pcVar20 = pcVar20 + 1;
    } while (pcVar13 + (int)(uVar19 + 1) != pcVar20);
  }
  goto LAB_0012f948;
  while ((__s != pbVar3 && (bVar7 = *__s, bVar7 != 0))) {
LAB_0012f73c:
    uVar16 = (uint)bVar7;
    __s = __s + 1;
    if ((uVar16 - 0x30 & 0xff) < 10) {
      uVar19 = uVar16 - 0x30 | uVar19 << 4;
    }
    else if ((uVar16 - 0x61 & 0xff) < 6) {
      uVar19 = uVar16 - 0x57 | uVar19 << 4;
    }
    else {
      uVar19 = uVar16 - 0x37 | uVar19 << 4;
      if (5 < (uVar16 - 0x41 & 0xff)) goto LAB_0012f98c;
    }
  }
  pvVar1 = (void *)((long)pvVar14 + 1);
  iVar10 = (int)pvVar1;
  iVar9 = iVar9 - (iVar10 - iVar22);
  pvVar15 = memchr(pvVar1,0x20,(long)iVar9);
  if (pvVar15 == (void *)0x0) {
    pvVar15 = memchr(pvVar1,0,(long)iVar9);
  }
  uVar16 = (int)pvVar15 - iVar10;
  if (uVar16 - 1 < 10) {
    bVar8 = *(char *)((long)pvVar14 + 1) == '-';
    uVar17 = (uint)bVar8;
    if (!bVar8 || uVar16 != 1) {
      if (uVar16 == bVar8 || (int)uVar16 < (int)(uint)bVar8) {
        iVar22 = 0;
LAB_0012f820:
        pvVar1 = (void *)((long)pvVar15 + 1);
        iVar4 = -iVar22;
        if (*(char *)((long)pvVar14 + 1) != '-') {
          iVar4 = iVar22;
        }
        sVar25 = (size_t)(iVar9 - ((int)pvVar1 - iVar10));
        pvVar14 = memchr(pvVar1,0x20,sVar25);
        if (pvVar14 == (void *)0x0) {
          pvVar14 = memchr(pvVar1,0,sVar25);
        }
        uVar16 = (int)pvVar14 - (int)pvVar1;
        if (uVar16 - 1 < 10) {
          bVar8 = *(char *)((long)pvVar15 + 1) == '-';
          uVar17 = (uint)bVar8;
          if (!bVar8 || uVar16 != 1) {
            if (uVar16 == bVar8 || (int)uVar16 < (int)(uint)bVar8) {
              iVar9 = 0;
LAB_0012f8e0:
              iVar22 = -iVar9;
              if (*(char *)((long)pvVar15 + 1) != '-') {
                iVar22 = iVar9;
              }
              if ((iVar22 < 0 || iVar4 < iVar22) || 0x1f < iVar4) {
                uVar24 = 0xffffffea;
                printk(&DAT_002b9d68,atbm_log,iVar4,iVar22);
              }
              else {
                uVar12 = HW_READ_REG_BIT(uVar19,iVar4,iVar22);
                uVar24 = 0;
                printk(&DAT_002b9db0,atbm_log,uVar19,iVar4,iVar22,uVar12);
              }
              goto LAB_0012f94c;
            }
            uVar11 = *(byte *)((long)pvVar1 + (ulong)bVar8) - 0x30;
            if ((uVar11 & 0xff) < 10) {
              iVar9 = 0;
              do {
                uVar17 = uVar17 + 1;
                iVar9 = uVar11 + iVar9 * 10;
                if ((int)uVar16 <= (int)uVar17) goto LAB_0012f8e0;
                uVar11 = *(byte *)((long)pvVar1 + (long)(int)uVar17) - 0x30;
              } while ((uVar11 & 0xff) < 10);
            }
          }
        }
        uVar24 = 0xffffffea;
        printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_read_reg_bit",0x474);
        goto LAB_0012f94c;
      }
      uVar11 = *(byte *)((long)pvVar1 + (ulong)bVar8) - 0x30;
      if ((uVar11 & 0xff) < 10) {
        iVar22 = 0;
        do {
          uVar17 = uVar17 + 1;
          iVar22 = uVar11 + iVar22 * 10;
          if ((int)uVar16 <= (int)uVar17) goto LAB_0012f820;
          uVar11 = *(byte *)((long)pvVar1 + (long)(int)uVar17) - 0x30;
        } while ((uVar11 & 0xff) < 10);
      }
    }
  }
  uVar24 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_read_reg_bit",0x471);
  goto LAB_0012f94c;
LAB_0012f98c:
  uVar24 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_read_reg_bit",0x46e);
  goto LAB_0012f94c;
  while (__s = __s + 1, pbVar3 != __s) {
LAB_0012f68c:
    bVar7 = *__s;
    if ((bVar7 != 0x20 && bVar7 != 10) && bVar7 != 0xd) {
      uVar24 = 0xffffffea;
      if (pbVar3 == __s) goto LAB_0012f94c;
      if (__s != (byte *)0x0) {
        iVar22 = (int)__s;
        iVar9 = (uVar16 + 1) - (iVar22 - (int)pcVar13);
        if (0 < iVar9) {
          sVar25 = (size_t)iVar9;
          pvVar14 = memchr(__s,0,sVar25);
          if (pvVar14 != (void *)0x0) {
            iVar9 = ((int)pvVar14 - iVar22) + 1;
            sVar25 = (size_t)iVar9;
          }
          pvVar14 = memchr(__s,0x20,sVar25);
          if (pvVar14 == (void *)0x0) {
            pvVar14 = memchr(__s,0,sVar25);
          }
          iVar10 = (int)pvVar14 - iVar22;
          if ((iVar10 < 1) || (bVar7 == 0)) goto LAB_0012f98c;
          uVar19 = 0;
          pbVar3 = __s + (ulong)(iVar10 - 1) + 1;
          goto LAB_0012f73c;
        }
      }
      break;
    }
  }
LAB_0012f948:
  uVar24 = 0xffffffea;
LAB_0012f94c:
  atbm_mem_free(pcVar13);
  return uVar24;
}

