// 功能：功能未能确认；可见对 _mcount、ieee80211_beacon_get_tim 的调用。
// rea decompile_all
// name: FUN_0015c0d8
// address: 0x15c0d8
// body: available
// range: 0x15c0d8-0x15c1cb inclusive
// range: 0x15c1d0-0x15c213 inclusive
// range: 0x15c218-0x15c2b3 inclusive
// range: 0x15c2b8-0x15c34b inclusive
// range: 0x15c358-0x15c41b inclusive
// range: 0x15c420-0x15c453 inclusive
// range: 0x15c458-0x15c47b inclusive
// range: 0x15c480-0x15c49b inclusive
// range: 0x15c4a0-0x15c5eb inclusive
// range: 0x15c5f0-0x15c63b inclusive
// range: 0x15c640-0x15c663 inclusive
// range: 0x15c668-0x15c6f3 inclusive
// range: 0x15c6f8-0x15c79b inclusive
// range: 0x15c7a0-0x15c803 inclusive
// range: 0x15c808-0x15ca5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015c0d8(long param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  void *pvVar11;
  undefined8 *__src;
  char *pcVar12;
  long lVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  char cVar20;
  undefined1 uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  void *local_20;
  
  uVar21 = 6;
  _mcount();
  lVar23 = *(long *)(param_1 + 0x730);
  if ((*(char *)(*(long *)(param_1 + 0x728) + 0x136) == '\0') &&
     (uVar21 = 6, **(int **)(lVar23 + 0x608) != 1)) {
    uVar21 = 0;
  }
  uVar2 = (char)DAT_002cc378;
  if (DAT_002cc378 == 0xff) {
    uVar2 = uVar21;
  }
  lVar9 = ieee80211_beacon_get_tim(*(undefined8 *)(param_1 + 0x738),*(long *)(param_1 + 0x728),0,0);
  if (lVar9 == 0) {
    printk(&DAT_002c1098,atbm_log);
    return -0xc;
  }
  iVar8 = *(int *)(lVar9 + 0x78);
  lVar24 = *(long *)(lVar9 + 200);
  uVar25 = iVar8 - 0x24;
  uVar22 = (ulong)uVar25;
  pcVar1 = (char *)(lVar24 + 0x24);
  pcVar15 = pcVar1;
  pcVar12 = pcVar1;
  uVar17 = uVar25;
  if ((int)uVar25 < 3) {
    if (uVar25 == 2) {
      if (*(byte *)(lVar24 + 0x25) + 2 < 3 && pcVar1 != (char *)0x0) goto LAB_0015c434;
      goto LAB_0015c24c;
    }
LAB_0015c284:
    iVar14 = *(int *)(lVar23 + 0x143c);
  }
  else {
    cVar20 = *(char *)(lVar24 + 0x24);
    if (cVar20 == '=') {
      if ((int)(*(byte *)(lVar24 + 0x25) + 2) <= (int)uVar25 && pcVar1 != (char *)0x0)
      goto LAB_0015c434;
      cVar20 = '=';
LAB_0015c1c0:
      pcVar12 = pcVar1;
      uVar16 = uVar25;
      do {
        uVar16 = uVar16 - ((byte)pcVar12[1] + 2);
        pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
        if ((int)uVar16 < 3) break;
      } while (*pcVar12 != '\0');
      if (cVar20 == '*') goto LAB_0015c24c;
    }
    else {
      uVar16 = uVar25;
      do {
        uVar16 = uVar16 - ((byte)pcVar12[1] + 2);
        pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
        if ((int)uVar16 < 3) {
          if ((uVar16 != 2) || (2 < (byte)pcVar12[1] + 2 || pcVar12 == (char *)0x0))
          goto LAB_0015c1bc;
          goto LAB_0015c434;
        }
      } while (*pcVar12 != '=');
      if (!((int)uVar16 < (int)((byte)pcVar12[1] + 2) || pcVar12 == (char *)0x0)) {
LAB_0015c434:
        pcVar12[3] = pcVar12[3] | 8;
        if ((int)uVar25 < 3) {
LAB_0015c244:
          if (uVar17 == 2) goto LAB_0015c24c;
          goto LAB_0015c284;
        }
        cVar20 = *(char *)(lVar24 + 0x24);
      }
LAB_0015c1bc:
      if (cVar20 != '\0') goto LAB_0015c1c0;
    }
    do {
      uVar17 = uVar17 - ((byte)pcVar15[1] + 2);
      pcVar15 = pcVar15 + (ulong)(byte)pcVar15[1] + 2;
      if ((int)uVar17 < 3) goto LAB_0015c244;
    } while (*pcVar15 != '*');
LAB_0015c24c:
    if ((int)uVar17 < (int)((byte)pcVar15[1] + 2) || pcVar15 == (char *)0x0) goto LAB_0015c284;
    if (((byte)pcVar15[2] >> 2 & 1) == 0) {
      uVar17 = *(uint *)(param_1 + 0x238) & 0xfffffffb;
      *(uint *)(param_1 + 0x238) = uVar17;
      bVar4 = pcVar15[2];
    }
    else {
      uVar17 = *(uint *)(param_1 + 0x238) | 4;
      *(uint *)(param_1 + 0x238) = uVar17;
      bVar4 = pcVar15[2];
    }
    if ((bVar4 & 1) != 0) {
      *(uint *)(param_1 + 0x238) = uVar17 | 3;
      goto LAB_0015c284;
    }
    *(uint *)(param_1 + 0x238) = uVar17 & 0xfffffffc;
    iVar14 = *(int *)(lVar23 + 0x143c);
  }
  if (iVar14 == 0x19) {
    atbm_mem_alloc(0x18,0x24000c0);
    atbm_mem_alloc(9,0x24000c0);
    iVar14 = *(int *)(lVar9 + 0x78) + -0x24;
    pcVar12 = (char *)(*(long *)(lVar9 + 200) + 0x24);
    if ((2 < iVar14) && (*(char *)(*(long *)(lVar9 + 200) + 0x24) != '\0')) {
      pcVar15 = pcVar12;
      iVar18 = iVar14;
      do {
        iVar18 = iVar18 - ((byte)pcVar15[1] + 2);
        pcVar15 = pcVar15 + (ulong)(byte)pcVar15[1] + 2;
        if (iVar18 < 3) break;
      } while (*pcVar15 != '\0');
    }
    pvVar11 = (void *)FUN_0015bc68(pcVar12,iVar14);
    if (pvVar11 == (void *)0x0) {
      printk(&DAT_002c10b0,atbm_log);
      lVar13 = *(long *)(lVar9 + 200);
      iVar14 = *(int *)(lVar9 + 0x78);
      iVar18 = iVar14 + -0x24;
      __src = (undefined8 *)FUN_0015bc68(lVar13 + 0x24,iVar18);
      if (__src == (undefined8 *)0x0) {
        printk(&DAT_002c1128,atbm_log);
        lVar13 = *(long *)(lVar9 + 200);
        local_20 = (void *)0x0;
        iVar18 = *(int *)(lVar9 + 0x78) + -0x24;
      }
      else {
        if (*(char *)((long)__src + 1) == '\a') {
          uVar22 = (ulong)(iVar8 - 0x2d);
          *(int *)(lVar9 + 0x78) = iVar14 + -9;
          local_20 = (void *)0x0;
          goto LAB_0015c75c;
        }
        local_20 = (void *)0x0;
      }
LAB_0015c774:
      pvVar11 = (void *)FUN_0015bc68(lVar13 + 0x24,iVar18);
      if (pvVar11 == (void *)0x0) goto LAB_0015c294;
      bVar6 = false;
LAB_0015c6b0:
      bVar5 = true;
      printk(&DAT_002c10f8,atbm_log,pvVar11);
LAB_0015c6d0:
      if (bVar6) goto LAB_0015c918;
    }
    else {
      __src = (undefined8 *)FUN_0015bc68(pcVar12,iVar14);
      if (__src == (undefined8 *)0x0) {
        printk(&DAT_002c1128,atbm_log);
      }
      if (*(char *)((long)pvVar11 + 1) == '\x16') {
        memmove(pvVar11,__src,(size_t)(pcVar1 + (((ulong)uVar25 - 0x18) - (long)pvVar11)));
        local_20 = (void *)FUN_0015bc68(*(long *)(lVar9 + 200) + 0x24,*(int *)(lVar9 + 0x78) + -0x24
                                       );
        if (local_20 == (void *)0x0) {
          printk(&DAT_002c10c8,atbm_log);
        }
        bVar6 = local_20 != (void *)0x0;
        pcVar12 = pcVar1;
        if ((int)uVar25 < 3) {
LAB_0015c830:
          if (uVar25 == 2) goto LAB_0015c880;
LAB_0015c838:
          printk(&DAT_002c10d8,atbm_log);
        }
        else {
          cVar20 = *(char *)(lVar24 + 0x24);
          while (cVar20 != '\0') {
            uVar25 = (int)uVar22 - ((byte)pcVar12[1] + 2);
            uVar22 = (ulong)uVar25;
            pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
            if ((int)uVar25 < 3) goto LAB_0015c830;
            cVar20 = *pcVar12;
          }
LAB_0015c880:
          if ((int)uVar25 < (int)((byte)pcVar12[1] + 2) || pcVar12 == (char *)0x0)
          goto LAB_0015c838;
        }
        iVar14 = *(int *)(lVar9 + 0x78);
        __src = (undefined8 *)FUN_0015bc68(*(long *)(lVar9 + 200) + 0x24,iVar14 + -0x24);
        if (__src == (undefined8 *)0x0) {
          printk(&DAT_002c10e8,atbm_log);
          iVar14 = *(int *)(lVar9 + 0x78);
        }
        iVar14 = iVar14 + -0x18;
        uVar22 = (ulong)(iVar8 - 0x3c);
        *(int *)(lVar9 + 0x78) = iVar14;
      }
      else {
        iVar14 = *(int *)(lVar9 + 0x78);
        local_20 = (void *)0x0;
        bVar6 = false;
      }
      if ((__src == (undefined8 *)0x0) || (*(char *)((long)__src + 1) != '\a')) {
        pvVar11 = (void *)FUN_0015bc68(*(long *)(lVar9 + 200) + 0x24,iVar14 + -0x24);
        if (pvVar11 != (void *)0x0) goto LAB_0015c6b0;
        if (!bVar6) goto LAB_0015c294;
        bVar5 = false;
        goto LAB_0015c6d0;
      }
      uVar22 = (ulong)((int)uVar22 - 9);
      *(int *)(lVar9 + 0x78) = iVar14 + -9;
      if (!bVar6) {
LAB_0015c75c:
        *__src = 0;
        __src[1] = 0;
        __src[2] = 0;
        __src[3] = 0;
        *(undefined1 *)(__src + 4) = 0;
        lVar13 = *(long *)(lVar9 + 200);
        iVar18 = *(int *)(lVar9 + 0x78) + -0x24;
        goto LAB_0015c774;
      }
      pvVar11 = (void *)FUN_0015bc68(*(long *)(lVar9 + 200) + 0x24,iVar14 + -0x2d);
      if (pvVar11 != (void *)0x0) goto LAB_0015c6b0;
      bVar5 = false;
LAB_0015c918:
      lVar13 = uVar22 - 0x18;
      uVar22 = (ulong)((int)uVar22 - 0x18);
      memmove(local_20,pvVar11,(size_t)(pcVar1 + (lVar13 - (long)local_20)));
      *(int *)(lVar9 + 0x78) = *(int *)(lVar9 + 0x78) + -0x18;
    }
    pcVar12 = pcVar1;
    uVar19 = uVar22;
    if ((int)uVar22 < 3) {
LAB_0015c720:
      if ((int)uVar19 == 2) goto LAB_0015c8e0;
LAB_0015c728:
      printk(&DAT_002c10d8,atbm_log);
    }
    else {
      if (*(char *)(lVar24 + 0x24) != '\0') {
        do {
          uVar25 = (int)uVar19 - ((byte)pcVar12[1] + 2);
          uVar19 = (ulong)uVar25;
          pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
          if ((int)uVar25 < 3) goto LAB_0015c720;
        } while (*pcVar12 != '\0');
      }
LAB_0015c8e0:
      if ((int)uVar19 < (int)((byte)pcVar12[1] + 2) || pcVar12 == (char *)0x0) goto LAB_0015c728;
    }
    if (bVar5) {
      if (*(char *)((long)__src + 9) == -0x23) {
        memmove(__src,(void *)((long)__src + 9),(size_t)(pcVar1 + ((uVar22 - 9) - (long)__src)));
      }
      uVar22 = (ulong)((int)uVar22 - 9);
      iVar8 = *(int *)(lVar9 + 0x78) + -9;
      *(int *)(lVar9 + 0x78) = iVar8;
    }
    else {
      iVar8 = *(int *)(lVar9 + 0x78);
    }
    printk(&DAT_002c1110,atbm_log,iVar8);
  }
LAB_0015c294:
  pcVar12 = pcVar1;
  uVar19 = uVar22;
  if ((int)uVar22 < 3) {
LAB_0015c2e4:
    iVar8 = (int)uVar19;
    if (iVar8 == 2) goto LAB_0015c458;
  }
  else {
    cVar20 = *(char *)(lVar24 + 0x24);
    while (iVar8 = (int)uVar19, cVar20 != '\x03') {
      uVar25 = iVar8 - ((byte)pcVar12[1] + 2);
      uVar19 = (ulong)uVar25;
      pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
      if ((int)uVar25 < 3) goto LAB_0015c2e4;
      cVar20 = *pcVar12;
    }
LAB_0015c458:
    if ((int)((byte)pcVar12[1] + 2) <= iVar8 && pcVar12 != (char *)0x0) {
      pcVar12[2] = (char)*(undefined2 *)(*(long *)(lVar23 + 0x608) + 6);
    }
  }
  if (*(char *)(param_1 + 300) != '\0') {
    uVar19 = uVar22;
    pcVar12 = pcVar1;
    if ((int)uVar22 < 3) {
LAB_0015c330:
      iVar8 = (int)uVar19;
      if (iVar8 != 2) goto LAB_0015c348;
    }
    else {
      cVar20 = *(char *)(lVar24 + 0x24);
      while (iVar8 = (int)uVar19, cVar20 != '\0') {
        uVar25 = iVar8 - ((byte)pcVar12[1] + 2);
        uVar19 = (ulong)uVar25;
        pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
        if ((int)uVar25 < 3) goto LAB_0015c330;
        cVar20 = *pcVar12;
      }
    }
    bVar4 = pcVar12[1];
    if ((iVar8 < (int)(bVar4 + 2)) || (pcVar12 == (char *)0x0)) {
LAB_0015c348:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x15c34c);
      (*pcVar7)();
    }
    if (bVar4 == 0) {
      consume_skb(lVar9);
      return -1;
    }
    pcVar12[1] = '\0';
    memmove(pcVar12 + 2,pcVar12 + (ulong)bVar4 + 2,
            (size_t)(pcVar1 + (uVar22 - 2) + (-(ulong)bVar4 - (long)pcVar12)));
    *(uint *)(lVar9 + 0x78) = *(int *)(lVar9 + 0x78) - (uint)bVar4;
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  puVar10 = (undefined1 *)skb_push(lVar9,4);
  *puVar10 = 1;
  puVar10[1] = uVar2;
  *(short *)(puVar10 + 2) = (short)*(undefined4 *)(lVar9 + 0x78) + -4;
  iVar8 = wsm_write_mib(lVar23,0x1002,puVar10,*(undefined4 *)(lVar9 + 0x78),uVar3);
  skb_pull(lVar9,4);
  if ((iVar8 == 0) && (*(int *)(param_1 + 0xfc) == 3)) {
    iVar8 = FUN_0015bd10(param_1);
  }
  consume_skb(lVar9);
  return iVar8;
}

