// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012fdb8
// address: 0x12fdb8
// body: available
// range: 0x12fdb8-0x12fefb inclusive
// range: 0x12ff00-0x12ffcb inclusive
// range: 0x12ffd0-0x13002b inclusive
// range: 0x130030-0x130063 inclusive
// range: 0x130068-0x130073 inclusive
// range: 0x130078-0x130093 inclusive
// range: 0x130098-0x1300bb inclusive
// range: 0x1300c0-0x1300e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0012fdb8(long param_1,undefined8 param_2,ulong *param_3)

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
  undefined4 uVar10;
  char *pcVar11;
  void *pvVar12;
  ulong __n;
  uint uVar13;
  uint uVar14;
  long lVar15;
  char *pcVar16;
  ulong uVar17;
  size_t __n_00;
  long lVar18;
  uint local_4;
  
  _mcount();
  if (((*(ulong *)(param_1 + 0x9f0) & 1) == 0) || (*(int *)(param_1 + 0x14f0) != 2)) {
    return 0xffffff9c;
  }
  lVar18 = *(long *)(param_1 + 0x9e0);
  pcVar11 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar11 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar17 = (ulong)(ushort)param_3[1];
  lVar15 = sp_el0;
  bVar6 = CARRY8(*param_3,uVar17);
  uVar1 = *param_3 + uVar17;
  uVar3 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar15 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar17;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) || uVar1 == uVar3 + !bVar6) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar7 = 0;
    uVar8 = 0;
    pcVar11[(ushort)param_3[1]] = '\0';
    uVar13 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar11[iVar7] != ',') {
          iVar7 = iVar7 + 1;
          uVar8 = uVar13;
          if ((int)uVar13 <= iVar7) goto LAB_0012fe9c;
        }
        pcVar11[iVar7] = ' ';
        iVar7 = iVar7 + 1;
        uVar13 = (uint)(ushort)param_3[1];
        uVar8 = uVar13;
      } while (iVar7 < (int)uVar13);
    }
LAB_0012fe9c:
    pcVar16 = pcVar11;
    do {
      cVar4 = *pcVar16;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if ((pcVar11 + (int)(uVar8 + 1) != pcVar16) && (pcVar16 != (char *)0x0)) {
          pcVar16 = pcVar16 + 9;
          lVar15 = (long)(int)(uVar8 + 1) - ((long)pcVar16 - (long)pcVar11);
          if (0 < lVar15 && pcVar16 != (char *)0x0) {
            pcVar2 = pcVar16 + lVar15;
            goto LAB_0012ff0c;
          }
        }
        break;
      }
      pcVar16 = pcVar16 + 1;
    } while (pcVar11 + (int)(uVar8 + 1) != pcVar16);
  }
  else {
    memset(pcVar11 + (uVar17 - __n),0,__n);
  }
  goto LAB_00130040;
LAB_0012ffe4:
  uVar13 = uVar13 + 1;
  uVar9 = uVar14 + uVar9 * 10;
  if ((int)uVar13 < (int)uVar8) {
    uVar14 = (byte)pcVar16[(int)uVar13] - 0x30;
    if (9 < (uVar14 & 0xff)) goto LAB_00130098;
    goto LAB_0012ffe4;
  }
  local_4 = -uVar9;
  if (cVar4 != '-') {
    local_4 = uVar9;
  }
  if (1 < local_4) goto LAB_00130040;
LAB_0013000c:
  uVar10 = wsm_write_mib(*(undefined8 *)(lVar18 + 0x50),0x3000,&local_4,1,0);
  goto LAB_00130044;
LAB_00130098:
  uVar10 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_mac_reset",0x24e);
  goto LAB_00130044;
  while (pcVar16 = pcVar16 + 1, pcVar2 != pcVar16) {
LAB_0012ff0c:
    cVar4 = *pcVar16;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if ((pcVar2 != pcVar16) && (pcVar16 != (char *)0x0)) {
        iVar5 = (int)pcVar16;
        iVar7 = (uVar13 + 1) - (iVar5 - (int)pcVar11);
        if (0 < iVar7) {
          __n_00 = (size_t)iVar7;
          pvVar12 = memchr(pcVar16,0,__n_00);
          if (pvVar12 != (void *)0x0) {
            __n_00 = (size_t)(((int)pvVar12 - iVar5) + 1);
          }
          pvVar12 = memchr(pcVar16,0x20,__n_00);
          if (pvVar12 == (void *)0x0) {
            pvVar12 = memchr(pcVar16,0,__n_00);
          }
          uVar8 = (int)pvVar12 - iVar5;
          if (9 < uVar8 - 1) goto LAB_00130098;
          bVar6 = cVar4 == '-';
          uVar13 = (uint)bVar6;
          if (bVar6 && uVar8 == 1) goto LAB_00130098;
          if (uVar8 == bVar6 || (int)uVar8 < (int)(uint)bVar6) {
            local_4 = 0;
            goto LAB_0013000c;
          }
          uVar14 = (byte)pcVar16[bVar6] - 0x30;
          if (9 < (uVar14 & 0xff)) goto LAB_00130098;
          uVar9 = 0;
          goto LAB_0012ffe4;
        }
      }
      break;
    }
  }
LAB_00130040:
  uVar10 = 0xffffffea;
LAB_00130044:
  atbm_mem_free(pcVar11);
  return uVar10;
}

