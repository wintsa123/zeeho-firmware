// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001321b0
// address: 0x1321b0
// body: available
// range: 0x1321b0-0x132263 inclusive
// range: 0x132268-0x132453 inclusive
// range: 0x132458-0x13249b inclusive
// range: 0x1324a0-0x132553 inclusive
// range: 0x132558-0x132573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001321b0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  void *pvVar11;
  ulong __n;
  uint uVar12;
  long lVar13;
  char *pcVar14;
  uint uVar15;
  ulong uVar16;
  size_t __n_00;
  long lVar17;
  undefined4 uVar18;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  if (((*(ulong *)(param_1 + 0x9f0) & 1) == 0) || (*(int *)(param_1 + 0x14f0) != 2)) {
    return 0xffffff9c;
  }
  lVar17 = *(long *)(param_1 + 0x9e0);
  pcVar10 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar10 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar16 = (ulong)(ushort)param_3[1];
  lVar13 = sp_el0;
  bVar5 = CARRY8(*param_3,uVar16);
  uVar1 = *param_3 + uVar16;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar13 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar16;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar7 = 0;
    uVar8 = 0;
    pcVar10[(ushort)param_3[1]] = '\0';
    uVar12 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar10[iVar7] == ',') {
          pcVar10[iVar7] = ' ';
          iVar7 = iVar7 + 1;
          uVar12 = (uint)(ushort)param_3[1];
          uVar8 = uVar12;
          if ((int)uVar12 <= iVar7) goto LAB_0013229c;
        }
        iVar7 = iVar7 + 1;
        uVar8 = uVar12;
      } while (iVar7 < (int)uVar12);
    }
LAB_0013229c:
    pcVar14 = pcVar10;
    do {
      cVar6 = *pcVar14;
      if ((cVar6 != ' ' && cVar6 != '\n') && cVar6 != '\r') {
        if (pcVar10 + (int)(uVar8 + 1) != pcVar14) {
          uVar18 = 0xffffffea;
          if (pcVar14 == (char *)0x0) goto LAB_00132424;
          pcVar14 = pcVar14 + 3;
          lVar13 = (long)(int)(uVar8 + 1) - ((long)pcVar14 - (long)pcVar10);
          if (0 < lVar13 && pcVar14 != (char *)0x0) {
            pcVar2 = pcVar14 + lVar13;
            goto LAB_0013230c;
          }
        }
        break;
      }
      pcVar14 = pcVar14 + 1;
    } while (pcVar10 + (int)(uVar8 + 1) != pcVar14);
  }
  else {
    memset(pcVar10 + (uVar16 - __n),0,__n);
  }
  goto LAB_00132420;
  while (uVar9 = (byte)pcVar14[(int)uVar12] - 0x30, (uVar9 & 0xff) < 10) {
LAB_001323e4:
    uVar12 = uVar12 + 1;
    uVar15 = uVar9 + uVar15 * 10;
    if ((int)uVar8 <= (int)uVar12) {
      uVar18 = 0xffffffea;
      uVar8 = -uVar15;
      if (cVar6 != '-') {
        uVar8 = uVar15;
      }
      if (uVar8 < 2) {
LAB_001324b8:
        lVar17 = lVar17 + 0x310;
        printk(&DAT_002ba698,atbm_log,param_1 + 0xa00,uVar8);
        mutex_lock(param_1 + 0xdb8);
        mutex_lock(lVar17);
        if ((*(long *)(param_1 + 0xde0) == 0) ||
           (lVar13 = sta_info_get(param_1 + 0x880,*(long *)(param_1 + 0xde0) + 0x38), lVar13 == 0))
        {
          uVar18 = 0xffffff9c;
        }
        else if (uVar8 == 0) {
          ieee80211_twt_sta_teardown();
          uVar18 = 0;
        }
        else {
          local_10 = 0;
          local_20 = 0x1030000000000;
          local_18 = 10;
          local_8 = 0x200;
          cVar6 = ieee80211_twt_sta_request_work(lVar13,&local_20);
          uVar18 = 0xffffffea;
          if (cVar6 != '\0') {
            uVar18 = 0;
          }
        }
        mutex_unlock(lVar17);
        mutex_unlock(param_1 + 0xdb8);
      }
      goto LAB_00132424;
    }
  }
LAB_00132478:
  uVar18 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_twt",0x2f9);
  goto LAB_00132424;
  while (pcVar14 = pcVar14 + 1, pcVar2 != pcVar14) {
LAB_0013230c:
    cVar6 = *pcVar14;
    if ((cVar6 != ' ' && cVar6 != '\n') && cVar6 != '\r') {
      if (pcVar2 != pcVar14) {
        uVar18 = 0xffffffea;
        if (pcVar14 == (char *)0x0) goto LAB_00132424;
        iVar4 = (int)pcVar14;
        iVar7 = (uVar12 + 1) - (iVar4 - (int)pcVar10);
        if (iVar7 < 1) goto LAB_00132424;
        __n_00 = (size_t)iVar7;
        pvVar11 = memchr(pcVar14,0,__n_00);
        if (pvVar11 != (void *)0x0) {
          __n_00 = (size_t)(((int)pvVar11 - iVar4) + 1);
        }
        pvVar11 = memchr(pcVar14,0x20,__n_00);
        if (pvVar11 == (void *)0x0) {
          pvVar11 = memchr(pcVar14,0,__n_00);
        }
        uVar8 = (int)pvVar11 - iVar4;
        if (9 < uVar8 - 1) goto LAB_00132478;
        bVar5 = cVar6 == '-';
        uVar12 = (uint)bVar5;
        if (bVar5 && uVar8 == 1) goto LAB_00132478;
        if (uVar8 == bVar5 || (int)uVar8 < (int)(uint)bVar5) {
          uVar8 = 0;
          goto LAB_001324b8;
        }
        uVar9 = (byte)pcVar14[bVar5] - 0x30;
        if (9 < (uVar9 & 0xff)) goto LAB_00132478;
        uVar15 = 0;
        goto LAB_001323e4;
      }
      break;
    }
  }
LAB_00132420:
  uVar18 = 0xffffffea;
LAB_00132424:
  atbm_mem_free(pcVar10);
  return uVar18;
}

