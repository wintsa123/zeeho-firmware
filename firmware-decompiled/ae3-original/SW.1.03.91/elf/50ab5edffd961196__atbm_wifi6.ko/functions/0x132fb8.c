// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00132fb8
// address: 0x132fb8
// body: available
// range: 0x132fb8-0x13306b inclusive
// range: 0x133070-0x1332b3 inclusive
// range: 0x1332b8-0x1332fb inclusive
// range: 0x133300-0x133323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132fb8(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  void *pvVar11;
  ulong __n;
  uint uVar12;
  uint uVar13;
  long lVar14;
  char *pcVar15;
  ulong uVar16;
  size_t __n_00;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined2 local_8;
  
  _mcount();
  if (((*(ulong *)(param_1 + 0x9f0) & 1) == 0) || (*(int *)(param_1 + 0x14f0) != 2)) {
    return 0xffffff9c;
  }
  uVar17 = *(undefined8 *)(param_1 + 0x9e0);
  pcVar10 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar10 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar16 = (ulong)(ushort)param_3[1];
  lVar14 = sp_el0;
  bVar6 = CARRY8(*param_3,uVar16);
  uVar1 = *param_3 + uVar16;
  uVar3 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar14 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar16;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) || uVar1 == uVar3 + !bVar6) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar7 = 0;
    uVar8 = 0;
    pcVar10[(ushort)param_3[1]] = '\0';
    uVar12 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar10[iVar7] != ',') {
          iVar7 = iVar7 + 1;
          uVar8 = uVar12;
          if ((int)uVar12 <= iVar7) goto LAB_001330a4;
        }
        pcVar10[iVar7] = ' ';
        iVar7 = iVar7 + 1;
        uVar12 = (uint)(ushort)param_3[1];
        uVar8 = uVar12;
      } while (iVar7 < (int)uVar12);
    }
LAB_001330a4:
    pcVar15 = pcVar10;
    do {
      cVar4 = *pcVar15;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if (pcVar10 + (int)(uVar8 + 1) != pcVar15) {
          uVar18 = 0xffffffea;
          if (pcVar15 == (char *)0x0) goto LAB_00133284;
          pcVar15 = pcVar15 + 2;
          lVar14 = (long)(int)(uVar8 + 1) - ((long)pcVar15 - (long)pcVar10);
          if (0 < lVar14 && pcVar15 != (char *)0x0) {
            pcVar2 = pcVar15 + lVar14;
            goto LAB_00133114;
          }
        }
        break;
      }
      pcVar15 = pcVar15 + 1;
    } while (pcVar10 + (int)(uVar8 + 1) != pcVar15);
  }
  else {
    memset(pcVar10 + (uVar16 - __n),0,__n);
  }
  goto LAB_00133280;
LAB_001331ec:
  uVar12 = uVar12 + 1;
  uVar13 = uVar9 + uVar13 * 10;
  if ((int)uVar12 < (int)uVar8) {
    uVar9 = (byte)pcVar15[(int)uVar12] - 0x30;
    if (9 < (uVar9 & 0xff)) goto LAB_001332d8;
    goto LAB_001331ec;
  }
  uVar8 = -uVar13;
  if (cVar4 != '-') {
    uVar8 = uVar13;
  }
  if (1 < uVar8) goto LAB_00133280;
LAB_00133210:
  uVar18 = 0;
  if (*(char *)(param_1 + 0x1507) != '\0') {
    local_8 = CONCAT11((*(int *)(param_1 + 0x1550) - 2U < 2) << 1 | (byte)((uVar8 & 1) << 3),7);
    ieee80211_send_htc_qosnullfunc(uVar17,param_1 + 0x14f0,local_8);
    printk(&DAT_002ba750,atbm_log);
  }
  goto LAB_00133284;
LAB_001332d8:
  uVar18 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_tx_om",0x1e7);
  goto LAB_00133284;
  while (pcVar15 = pcVar15 + 1, pcVar2 != pcVar15) {
LAB_00133114:
    cVar4 = *pcVar15;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar2 != pcVar15) {
        uVar18 = 0xffffffea;
        if (pcVar15 == (char *)0x0) goto LAB_00133284;
        iVar5 = (int)pcVar15;
        iVar7 = (uVar12 + 1) - (iVar5 - (int)pcVar10);
        if (iVar7 < 1) goto LAB_00133284;
        __n_00 = (size_t)iVar7;
        pvVar11 = memchr(pcVar15,0,__n_00);
        if (pvVar11 != (void *)0x0) {
          __n_00 = (size_t)(((int)pvVar11 - iVar5) + 1);
        }
        pvVar11 = memchr(pcVar15,0x20,__n_00);
        if (pvVar11 == (void *)0x0) {
          pvVar11 = memchr(pcVar15,0,__n_00);
        }
        uVar8 = (int)pvVar11 - iVar5;
        if (9 < uVar8 - 1) goto LAB_001332d8;
        bVar6 = cVar4 == '-';
        uVar12 = (uint)bVar6;
        if (bVar6 && uVar8 == 1) goto LAB_001332d8;
        if (uVar8 == bVar6 || (int)uVar8 < (int)(uint)bVar6) {
          uVar8 = 0;
          goto LAB_00133210;
        }
        uVar9 = (byte)pcVar15[bVar6] - 0x30;
        if (9 < (uVar9 & 0xff)) goto LAB_001332d8;
        uVar13 = 0;
        goto LAB_001331ec;
      }
      break;
    }
  }
LAB_00133280:
  uVar18 = 0xffffffea;
LAB_00133284:
  atbm_mem_free(pcVar10);
  return uVar18;
}

