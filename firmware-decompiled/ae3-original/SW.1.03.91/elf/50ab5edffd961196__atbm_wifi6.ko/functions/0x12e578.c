// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012e578
// address: 0x12e578
// body: available
// range: 0x12e578-0x12e61b inclusive
// range: 0x12e620-0x12e78b inclusive
// range: 0x12e790-0x12ea5f inclusive
// range: 0x12ea68-0x12eaa3 inclusive
// range: 0x12eaa8-0x12eab3 inclusive
// range: 0x12eab8-0x12eadb inclusive
// range: 0x12eae0-0x12eb03 inclusive
// range: 0x12eb08-0x12eb2b inclusive
// range: 0x12eb30-0x12eb53 inclusive
// range: 0x12eb58-0x12eb97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012e578(long param_1,undefined8 param_2,ulong *param_3)

{
  void *pvVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  void *pvVar16;
  void *pvVar17;
  ulong __n;
  uint uVar18;
  long lVar19;
  char *pcVar20;
  ulong uVar21;
  undefined8 uVar22;
  int iVar23;
  undefined8 uVar24;
  size_t sVar25;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  _mcount();
  uVar22 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar15 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar15 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar21 = (ulong)(ushort)param_3[1];
  lVar19 = sp_el0;
  bVar11 = CARRY8(*param_3,uVar21);
  uVar2 = *param_3 + uVar21;
  uVar7 = 0;
  if (!bVar11 || uVar2 == 0) {
    uVar7 = *(ulong *)(lVar19 + 8);
  }
  if (bVar11) {
    uVar2 = 0xffffffffffffffff;
  }
  __n = uVar21;
  if (!CARRY8(uVar2,~uVar7) && !CARRY8(uVar2 + ~uVar7,(ulong)bVar11) || uVar2 == uVar7 + !bVar11) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar14 = 0;
    uVar12 = 0;
    pcVar15[(ushort)param_3[1]] = '\0';
    uVar18 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar15[iVar14] != ',') {
          iVar14 = iVar14 + 1;
          uVar12 = uVar18;
          if ((int)uVar18 <= iVar14) goto LAB_0012e654;
        }
        pcVar15[iVar14] = ' ';
        iVar14 = iVar14 + 1;
        uVar18 = (uint)(ushort)param_3[1];
        uVar12 = uVar18;
      } while (iVar14 < (int)uVar18);
    }
LAB_0012e654:
    pcVar20 = pcVar15;
    do {
      cVar8 = *pcVar20;
      if ((cVar8 != ' ' && cVar8 != '\n') && cVar8 != '\r') {
        if (pcVar15 + (int)(uVar12 + 1) != pcVar20) {
          uVar24 = 0xffffffea;
          if (pcVar20 == (char *)0x0) goto LAB_0012ea7c;
          pcVar20 = pcVar20 + 10;
          lVar19 = (long)(int)(uVar12 + 1) - ((long)pcVar20 - (long)pcVar15);
          if (0 < lVar19 && pcVar20 != (char *)0x0) {
            pcVar3 = pcVar20 + lVar19;
            goto LAB_0012e6c4;
          }
        }
        break;
      }
      pcVar20 = pcVar20 + 1;
    } while (pcVar15 + (int)(uVar12 + 1) != pcVar20);
  }
  else {
    memset(pcVar15 + (uVar21 - __n),0,__n);
  }
  goto LAB_0012ea78;
  while (uVar13 = (byte)pcVar20[(int)uVar18] - 0x30, (uVar13 & 0xff) < 10) {
LAB_0012e7a4:
    uVar18 = uVar18 + 1;
    iVar23 = uVar13 + iVar23 * 10;
    if ((int)uVar12 <= (int)uVar18) goto LAB_0012e7b8;
  }
LAB_0012eb08:
  uVar24 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_set_arp_ip",0x2b79);
  goto LAB_0012ea7c;
LAB_0012e7b8:
  pvVar1 = (void *)((long)pvVar16 + 1);
  iVar5 = (int)pvVar1;
  iVar14 = iVar14 - (iVar5 - iVar4);
  iVar4 = -iVar23;
  if (cVar8 != '-') {
    iVar4 = iVar23;
  }
  local_10 = iVar4;
  pvVar17 = memchr(pvVar1,0x20,(long)iVar14);
  if (pvVar17 == (void *)0x0) {
    pvVar17 = memchr(pvVar1,0,(long)iVar14);
  }
  uVar12 = (int)pvVar17 - iVar5;
  if (uVar12 - 1 < 10) {
    bVar11 = *(char *)((long)pvVar16 + 1) == '-';
    uVar18 = (uint)bVar11;
    if (!bVar11 || uVar12 != 1) {
      if (uVar12 == bVar11 || (int)uVar12 < (int)(uint)bVar11) {
        iVar23 = 0;
LAB_0012e880:
        pvVar1 = (void *)((long)pvVar17 + 1);
        iVar9 = (int)pvVar1;
        iVar14 = iVar14 - (iVar9 - iVar5);
        iVar5 = -iVar23;
        if (*(char *)((long)pvVar16 + 1) != '-') {
          iVar5 = iVar23;
        }
        local_c = iVar5;
        pvVar16 = memchr(pvVar1,0x20,(long)iVar14);
        if (pvVar16 == (void *)0x0) {
          pvVar16 = memchr(pvVar1,0,(long)iVar14);
        }
        uVar12 = (int)pvVar16 - iVar9;
        if (uVar12 - 1 < 10) {
          bVar11 = *(char *)((long)pvVar17 + 1) == '-';
          uVar18 = (uint)bVar11;
          if (!bVar11 || uVar12 != 1) {
            if (uVar12 == bVar11 || (int)uVar12 < (int)(uint)bVar11) {
              iVar23 = 0;
LAB_0012e948:
              pvVar1 = (void *)((long)pvVar16 + 1);
              iVar6 = -iVar23;
              if (*(char *)((long)pvVar17 + 1) != '-') {
                iVar6 = iVar23;
              }
              sVar25 = (size_t)(iVar14 - ((int)pvVar1 - iVar9));
              local_8 = iVar6;
              pvVar17 = memchr(pvVar1,0x20,sVar25);
              if (pvVar17 == (void *)0x0) {
                pvVar17 = memchr(pvVar1,0,sVar25);
              }
              uVar12 = (int)pvVar17 - (int)pvVar1;
              if (uVar12 - 1 < 10) {
                bVar11 = *(char *)((long)pvVar16 + 1) == '-';
                uVar18 = (uint)bVar11;
                if (!bVar11 || uVar12 != 1) {
                  if (uVar12 == bVar11 || (int)uVar12 < (int)(uint)bVar11) {
                    iVar14 = 0;
LAB_0012ea08:
                    local_4 = -iVar14;
                    if (*(char *)((long)pvVar16 + 1) != '-') {
                      local_4 = iVar14;
                    }
                    uVar24 = 0;
                    printk(&DAT_002b9d18,atbm_log,"atbm_set_arp_ip",iVar4,iVar5,iVar6,local_4);
                    iVar14 = wsm_write_mib(uVar22,0x3004,&local_10,0x10,0xffffffff);
                    if (iVar14 != 0) {
                    /* WARNING: Does not return */
                      pcVar10 = (code *)SoftwareBreakpoint(0x800,0x12ea60);
                      (*pcVar10)();
                    }
                    goto LAB_0012ea7c;
                  }
                  uVar13 = *(byte *)((long)pvVar1 + (ulong)bVar11) - 0x30;
                  if ((uVar13 & 0xff) < 10) {
                    iVar14 = 0;
                    do {
                      uVar18 = uVar18 + 1;
                      iVar14 = uVar13 + iVar14 * 10;
                      if ((int)uVar12 <= (int)uVar18) goto LAB_0012ea08;
                      uVar13 = *(byte *)((long)pvVar1 + (long)(int)uVar18) - 0x30;
                    } while ((uVar13 & 0xff) < 10);
                  }
                }
              }
              uVar24 = 0xffffffea;
              printk(&DAT_002b9d38,atbm_log,"atbm_set_arp_ip",0x2b7c);
              goto LAB_0012ea7c;
            }
            uVar13 = *(byte *)((long)pvVar1 + (ulong)bVar11) - 0x30;
            if ((uVar13 & 0xff) < 10) {
              iVar23 = 0;
              do {
                uVar18 = uVar18 + 1;
                iVar23 = uVar13 + iVar23 * 10;
                if ((int)uVar12 <= (int)uVar18) goto LAB_0012e948;
                uVar13 = *(byte *)((long)pvVar1 + (long)(int)uVar18) - 0x30;
              } while ((uVar13 & 0xff) < 10);
            }
          }
        }
        uVar24 = 0xffffffea;
        printk(&DAT_002b9d38,atbm_log,"atbm_set_arp_ip",0x2b7b);
        goto LAB_0012ea7c;
      }
      uVar13 = *(byte *)((long)pvVar1 + (ulong)bVar11) - 0x30;
      if ((uVar13 & 0xff) < 10) {
        iVar23 = 0;
        do {
          uVar18 = uVar18 + 1;
          iVar23 = uVar13 + iVar23 * 10;
          if ((int)uVar12 <= (int)uVar18) goto LAB_0012e880;
          uVar13 = *(byte *)((long)pvVar1 + (long)(int)uVar18) - 0x30;
        } while ((uVar13 & 0xff) < 10);
      }
    }
  }
  uVar24 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_set_arp_ip",0x2b7a);
  goto LAB_0012ea7c;
  while (pcVar20 = pcVar20 + 1, pcVar3 != pcVar20) {
LAB_0012e6c4:
    cVar8 = *pcVar20;
    if ((cVar8 != ' ' && cVar8 != '\n') && cVar8 != '\r') {
      if (pcVar3 != pcVar20) {
        uVar24 = 0xffffffea;
        if (pcVar20 == (char *)0x0) goto LAB_0012ea7c;
        iVar4 = (int)pcVar20;
        iVar14 = (uVar18 + 1) - (iVar4 - (int)pcVar15);
        if (iVar14 < 1) goto LAB_0012ea7c;
        sVar25 = (size_t)iVar14;
        pvVar16 = memchr(pcVar20,0,sVar25);
        if (pvVar16 != (void *)0x0) {
          iVar14 = ((int)pvVar16 - iVar4) + 1;
          sVar25 = (size_t)iVar14;
        }
        pvVar16 = memchr(pcVar20,0x20,sVar25);
        if (pvVar16 == (void *)0x0) {
          pvVar16 = memchr(pcVar20,0,sVar25);
        }
        uVar12 = (int)pvVar16 - iVar4;
        if (9 < uVar12 - 1) goto LAB_0012eb08;
        bVar11 = cVar8 == '-';
        uVar18 = (uint)bVar11;
        if (bVar11 && uVar12 == 1) goto LAB_0012eb08;
        if (uVar12 == bVar11 || (int)uVar12 < (int)(uint)bVar11) {
          iVar23 = 0;
          goto LAB_0012e7b8;
        }
        uVar13 = (byte)pcVar20[bVar11] - 0x30;
        if (9 < (uVar13 & 0xff)) goto LAB_0012eb08;
        iVar23 = 0;
        goto LAB_0012e7a4;
      }
      break;
    }
  }
LAB_0012ea78:
  uVar24 = 0xffffffea;
LAB_0012ea7c:
  atbm_mem_free(pcVar15);
  return uVar24;
}

