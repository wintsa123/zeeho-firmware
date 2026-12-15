// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012fa90
// address: 0x12fa90
// body: available
// range: 0x12fa90-0x12fb2b inclusive
// range: 0x12fb30-0x12fcf3 inclusive
// range: 0x12fcf8-0x12fd03 inclusive
// range: 0x12fd08-0x12fd2b inclusive
// range: 0x12fd30-0x12fd43 inclusive
// range: 0x12fd48-0x12fd8b inclusive
// range: 0x12fd90-0x12fd97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012fa90(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  void *pvVar10;
  ulong __n;
  uint uVar11;
  long lVar12;
  char *pcVar13;
  int iVar14;
  ulong uVar15;
  size_t __n_00;
  undefined8 uVar16;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar9 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar9 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar15 = (ulong)(ushort)param_3[1];
  lVar12 = sp_el0;
  bVar5 = CARRY8(*param_3,uVar15);
  uVar1 = *param_3 + uVar15;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar12 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar15;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar6 = 0;
    uVar7 = 0;
    pcVar9[(ushort)param_3[1]] = '\0';
    uVar11 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar9[iVar6] != ',') {
          iVar6 = iVar6 + 1;
          uVar7 = uVar11;
          if ((int)uVar11 <= iVar6) goto LAB_0012fb64;
        }
        pcVar9[iVar6] = ' ';
        iVar6 = iVar6 + 1;
        uVar11 = (uint)(ushort)param_3[1];
        uVar7 = uVar11;
      } while (iVar6 < (int)uVar11);
    }
LAB_0012fb64:
    pcVar13 = pcVar9;
    do {
      cVar4 = *pcVar13;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if (pcVar9 + (int)(uVar7 + 1) != pcVar13) {
          uVar16 = 0xffffffea;
          if (pcVar13 == (char *)0x0) goto LAB_0012fcd4;
          pcVar13 = pcVar13 + 5;
          lVar12 = (long)(int)(uVar7 + 1) - ((long)pcVar13 - (long)pcVar9);
          if (0 < lVar12 && pcVar13 != (char *)0x0) {
            pcVar2 = pcVar13 + lVar12;
            goto LAB_0012fbd4;
          }
        }
        break;
      }
      pcVar13 = pcVar13 + 1;
    } while (pcVar9 + (int)(uVar7 + 1) != pcVar13);
  }
  else {
    memset(pcVar9 + (uVar15 - __n),0,__n);
  }
  goto LAB_0012fcd0;
  while (uVar8 = (byte)pcVar13[(int)uVar11] - 0x30, (uVar8 & 0xff) < 10) {
LAB_0012fcac:
    uVar11 = uVar11 + 1;
    iVar14 = uVar8 + iVar14 * 10;
    if ((int)uVar7 <= (int)uVar11) {
      iVar6 = -iVar14;
      if (cVar4 != '-') {
        iVar6 = iVar14;
      }
      if (iVar6 < 0x100) goto LAB_0012fd68;
      goto LAB_0012fcd0;
    }
  }
LAB_0012fd08:
  uVar16 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_uapsd",0x29f);
  goto LAB_0012fcd4;
LAB_0012fd68:
  uVar16 = 0;
  printk(&DAT_002b9dc8,atbm_log,param_1 + 0xa00,iVar6);
  *(int *)(param_1 + 0x147c) = iVar6;
  goto LAB_0012fcd4;
  while (pcVar13 = pcVar13 + 1, pcVar2 != pcVar13) {
LAB_0012fbd4:
    cVar4 = *pcVar13;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar2 != pcVar13) {
        uVar16 = 0xffffffea;
        if (pcVar13 == (char *)0x0) goto LAB_0012fcd4;
        iVar14 = (int)pcVar13;
        iVar6 = (uVar11 + 1) - (iVar14 - (int)pcVar9);
        if (iVar6 < 1) goto LAB_0012fcd4;
        __n_00 = (size_t)iVar6;
        pvVar10 = memchr(pcVar13,0,__n_00);
        if (pvVar10 != (void *)0x0) {
          __n_00 = (size_t)(((int)pvVar10 - iVar14) + 1);
        }
        pvVar10 = memchr(pcVar13,0x20,__n_00);
        if (pvVar10 == (void *)0x0) {
          pvVar10 = memchr(pcVar13,0,__n_00);
        }
        uVar7 = (int)pvVar10 - iVar14;
        if (9 < uVar7 - 1) goto LAB_0012fd08;
        bVar5 = cVar4 == '-';
        uVar11 = (uint)bVar5;
        if (bVar5 && uVar7 == 1) goto LAB_0012fd08;
        if (uVar7 == bVar5 || (int)uVar7 < (int)(uint)bVar5) {
          iVar6 = 0;
          goto LAB_0012fd68;
        }
        uVar8 = (byte)pcVar13[bVar5] - 0x30;
        if (9 < (uVar8 & 0xff)) goto LAB_0012fd08;
        iVar14 = 0;
        goto LAB_0012fcac;
      }
      break;
    }
  }
LAB_0012fcd0:
  uVar16 = 0xffffffea;
LAB_0012fcd4:
  atbm_mem_free(pcVar9);
  return uVar16;
}

