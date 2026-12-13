// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044c9f8
// address: 0x44c9f8
// body: available
// range: 0x44c9f8-0x44cd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044c9f8(undefined8 param_1)

{
  char *__s1;
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  
  pcVar7 = (char *)FUN_0044d0d8(param_1,0,0x200);
  if ((pcVar7 == (char *)0x0) || (iVar5 = memcmp(pcVar7 + 3,&DAT_004a5328,4), iVar5 == 0)) {
    return 0xffffffff;
  }
  iVar5 = memcmp(pcVar7 + 0x52,"MSWIN",5);
  if ((iVar5 != 0) && (iVar5 = memcmp(pcVar7 + 0x52,"FAT32   ",8), iVar5 != 0)) {
    __s1 = pcVar7 + 0x36;
    iVar5 = memcmp(__s1,"FAT16   ",8);
    if ((iVar5 != 0) &&
       ((iVar5 = memcmp(__s1,"MSDOS",5), iVar5 != 0 &&
        (iVar5 = memcmp(__s1,"FAT12   ",8), iVar5 != 0)))) {
      if (*pcVar7 == -0x15) {
        bVar4 = pcVar7[2] == -0x70;
      }
      else {
        bVar4 = *pcVar7 == -0x17;
      }
      if (!bVar4) {
        return 0xffffffff;
      }
      if (*(short *)(pcVar7 + 0x1a) == 0) {
        return 0xffffffff;
      }
      bVar1 = pcVar7[0xd];
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      if ((bVar1 - 1 & bVar1) != 0) {
        return 0xffffffff;
      }
      if ((byte)pcVar7[0x15] < 0xf8 && pcVar7[0x15] != 0xf0) {
        return 0xffffffff;
      }
      if (pcVar7[0x10] != '\x02') {
        return 0xffffffff;
      }
    }
  }
  uVar2 = *(ushort *)(pcVar7 + 0xb);
  uVar8 = (ulong)uVar2;
  uVar6 = (uint)uVar2;
  if ((uVar2 != 0x200 && uVar2 != 0x400) && (uVar6 != 0x800 && uVar6 != 0x1000)) {
    return 0xffffffff;
  }
  uVar13 = (uint)*(ushort *)(pcVar7 + 0x13);
  uVar2 = *(ushort *)(pcVar7 + 0xe);
  if (*(ushort *)(pcVar7 + 0x13) == 0) {
    uVar13 = *(uint *)(pcVar7 + 0x20);
  }
  uVar12 = (uint)*(ushort *)(pcVar7 + 0x16);
  if (*(ushort *)(pcVar7 + 0x16) == 0) {
    uVar12 = *(uint *)(pcVar7 + 0x24);
  }
  uVar14 = (ulong)*(ushort *)(pcVar7 + 0x11);
  bVar1 = pcVar7[0xd];
  uVar12 = (uint)uVar2 + (byte)pcVar7[0x10] * uVar12;
  iVar5 = 0;
  if (uVar8 != 0) {
    iVar5 = (int)(((long)(int)(uVar6 - 1) + uVar14 * 0x20) / uVar8);
  }
  uVar3 = 0;
  if (bVar1 != 0) {
    uVar3 = ((uVar13 - iVar5) - uVar12) / (uint)bVar1;
  }
  if (0xfff3 < uVar3) {
    uVar3 = bVar1 * uVar6;
    uVar13 = *(uint *)(pcVar7 + 0x2c);
    iVar5 = 100;
    do {
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) break;
      lVar9 = FUN_0044d0d8(param_1,((ulong)uVar12 + (ulong)(uVar13 - 2) * (ulong)(byte)pcVar7[0xd])
                                   * uVar8,uVar3);
      if (lVar9 == 0) {
        return 0;
      }
      pvVar10 = (void *)FUN_0044c9a0(lVar9,uVar3 >> 5);
      if (pvVar10 != (void *)0x0) goto LAB_0044ccf0;
      puVar11 = (uint *)FUN_0044d0d8(param_1,(long)(int)(uVar6 * uVar2) + (ulong)uVar13 * 4,uVar3);
      if (puVar11 == (uint *)0x0) {
        return 0;
      }
      uVar13 = *puVar11 & 0xfffffff;
    } while (uVar13 - 2 < 0xffffff5);
    pvVar10 = (void *)0x0;
LAB_0044ccf0:
    lVar9 = FUN_0044d0d8(param_1,0,0x200);
    if (lVar9 == 0) {
      return 0xffffffff;
    }
    if ((pvVar10 == (void *)0x0) || (iVar5 = memcmp(pvVar10,"NO NAME    ",0xb), iVar5 == 0)) {
      pvVar10 = (void *)(lVar9 + 0x47);
      iVar5 = memcmp(pvVar10,"NO NAME    ",0xb);
      if (iVar5 != 0) goto LAB_0044cd24;
    }
    else {
LAB_0044cd24:
      FUN_0044cecc(param_1,pvVar10,0xb);
    }
    lVar9 = lVar9 + 0x43;
    goto LAB_0044cc50;
  }
  lVar9 = FUN_0044d0d8(param_1,uVar6 * uVar12,uVar14 << 5);
  if (lVar9 == 0) {
    return 0;
  }
  pvVar10 = (void *)FUN_0044c9a0(lVar9,uVar14);
  lVar9 = FUN_0044d0d8(param_1,0,0x200);
  if (lVar9 == 0) {
    return 0xffffffff;
  }
  if ((pvVar10 == (void *)0x0) || (iVar5 = memcmp(pvVar10,"NO NAME    ",0xb), iVar5 == 0)) {
    pvVar10 = (void *)(lVar9 + 0x2b);
    iVar5 = memcmp(pvVar10,"NO NAME    ",0xb);
    if (iVar5 != 0) goto LAB_0044cc1c;
  }
  else {
LAB_0044cc1c:
    FUN_0044cecc(param_1,pvVar10,0xb);
  }
  lVar9 = lVar9 + 0x27;
LAB_0044cc50:
  FUN_0044cf48(param_1,lVar9,0);
  return 0;
}

