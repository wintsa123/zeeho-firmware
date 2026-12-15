// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00132bd0
// address: 0x132bd0
// body: available
// range: 0x132bd0-0x132d1b inclusive
// range: 0x132d20-0x132e53 inclusive
// range: 0x132e58-0x132ec3 inclusive
// range: 0x132ec8-0x132f0b inclusive
// range: 0x132f10-0x132f1b inclusive
// range: 0x132f20-0x132f43 inclusive
// range: 0x132f48-0x132f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132bd0(long param_1,undefined8 param_2,ulong *param_3,void *param_4)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *__src;
  char *pcVar10;
  void *pvVar11;
  ulong __n;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  uint uVar16;
  size_t __n_00;
  undefined8 uVar17;
  
  _mcount();
  __src = (void *)atbm_mem_zalloc(0x200,0x24000c0);
  if (__src == (void *)0x0) {
    return 0xfffffff4;
  }
  pcVar10 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar10 == (char *)0x0) {
    atbm_mem_free(__src);
    return 0xfffffff4;
  }
  uVar14 = (ulong)(ushort)param_3[1];
  lVar13 = sp_el0;
  bVar5 = CARRY8(*param_3,uVar14);
  uVar1 = *param_3 + uVar14;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar13 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar14;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar8 = 0;
    uVar6 = 0;
    pcVar10[(ushort)param_3[1]] = '\0';
    uVar12 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar10[iVar8] == ',') {
          pcVar10[iVar8] = ' ';
          iVar8 = iVar8 + 1;
          uVar12 = (uint)(ushort)param_3[1];
          uVar6 = uVar12;
          if ((int)uVar12 <= iVar8) goto LAB_00132cbc;
        }
        iVar8 = iVar8 + 1;
        uVar6 = uVar12;
      } while (iVar8 < (int)uVar12);
    }
LAB_00132cbc:
    pcVar15 = pcVar10;
    do {
      cVar4 = *pcVar15;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if (pcVar10 + (int)(uVar6 + 1) != pcVar15) {
          if (pcVar15 == (char *)0x0) goto LAB_00132f64;
          pcVar15 = pcVar15 + 10;
          lVar13 = (long)(int)(uVar6 + 1) - ((long)pcVar15 - (long)pcVar10);
          if (0 < lVar13 && pcVar15 != (char *)0x0) {
            pcVar2 = pcVar15 + lVar13;
            goto LAB_00132d2c;
          }
        }
        break;
      }
      pcVar15 = pcVar15 + 1;
    } while (pcVar10 + (int)(uVar6 + 1) != pcVar15);
  }
  else {
    memset(pcVar10 + (uVar14 - __n),0,__n);
  }
  goto LAB_00132ed8;
  while (pcVar15 = pcVar15 + 1, pcVar2 != pcVar15) {
LAB_00132d2c:
    cVar4 = *pcVar15;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar2 != pcVar15) {
        uVar17 = 0xffffffea;
        if (pcVar15 == (char *)0x0) goto LAB_00132eb8;
        iVar9 = (int)pcVar15;
        iVar8 = (uVar12 + 1) - (iVar9 - (int)pcVar10);
        if (iVar8 < 1) goto LAB_00132eb8;
        __n_00 = (size_t)iVar8;
        pvVar11 = memchr(pcVar15,0,__n_00);
        if (pvVar11 != (void *)0x0) {
          __n_00 = (size_t)(((int)pvVar11 - iVar9) + 1);
        }
        pvVar11 = memchr(pcVar15,0x20,__n_00);
        if (pvVar11 == (void *)0x0) {
          pvVar11 = memchr(pcVar15,0,__n_00);
        }
        uVar6 = (int)pvVar11 - iVar9;
        if (9 < uVar6 - 1) goto LAB_00132f20;
        bVar5 = cVar4 == '-';
        uVar12 = (uint)bVar5;
        if (bVar5 && uVar6 == 1) goto LAB_00132f20;
        if (uVar6 == bVar5 || (int)uVar6 < (int)(uint)bVar5) {
          uVar6 = 0;
          goto LAB_00132e28;
        }
        uVar7 = (byte)pcVar15[bVar5] - 0x30;
        if (9 < (uVar7 & 0xff)) goto LAB_00132f20;
        uVar16 = 0;
        goto LAB_00132e04;
      }
      break;
    }
  }
LAB_00132ed8:
  uVar17 = 0xffffffea;
  atbm_mem_free(__src);
  goto LAB_00132ee4;
LAB_00132e04:
  uVar12 = uVar12 + 1;
  uVar16 = uVar7 + uVar16 * 10;
  if ((int)uVar12 < (int)uVar6) {
    uVar7 = (byte)pcVar15[(int)uVar12] - 0x30;
    if (9 < (uVar7 & 0xff)) goto LAB_00132f20;
    goto LAB_00132e04;
  }
  uVar6 = -uVar16;
  if (cVar4 != '-') {
    uVar6 = uVar16;
  }
  if (uVar6 < 0x41) goto LAB_00132e28;
LAB_00132f64:
  uVar17 = 0xffffffea;
  goto LAB_00132eb8;
LAB_00132f20:
  uVar17 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_napi_stats",0x1d9b);
  goto LAB_00132eb8;
LAB_00132e28:
  iVar8 = scnprintf(__src,0x200,"[napi_show]:\n");
  while (iVar8 < 0x1d9) {
    uVar12 = uVar6 + 1;
    iVar9 = scnprintf((long)__src + (long)iVar8,(long)(0x200 - iVar8),"napi[%d]=%lu\n",uVar6,
                      *(undefined8 *)(param_1 + (long)(int)uVar6 * 8 + 0x1270));
    if ((iVar9 < 1) || (iVar8 = iVar8 + iVar9, uVar6 = uVar12, uVar12 == 0x41)) break;
  }
  if (param_4 == (void *)0x0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0;
    memcpy(param_4,__src,(long)iVar8);
    *(short *)(param_3 + 1) = (short)iVar8 + 1;
  }
LAB_00132eb8:
  atbm_mem_free(__src);
LAB_00132ee4:
  atbm_mem_free(pcVar10);
  return uVar17;
}

