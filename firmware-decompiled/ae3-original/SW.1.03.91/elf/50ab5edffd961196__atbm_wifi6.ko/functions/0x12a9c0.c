// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012a9c0
// address: 0x12a9c0
// body: available
// range: 0x12a9c0-0x12ac13 inclusive
// range: 0x12ac18-0x12ac23 inclusive
// range: 0x12ac28-0x12ac33 inclusive
// range: 0x12ac38-0x12ac5b inclusive
// range: 0x12ac60-0x12ac73 inclusive
// range: 0x12ac78-0x12ac9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012a9c0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  ulong __n;
  int iVar7;
  char *pcVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  char cVar12;
  byte bVar13;
  undefined8 uVar14;
  ulong uVar15;
  uint local_8;
  undefined4 uStack_4;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar5 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar5 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar15 = (ulong)(ushort)param_3[1];
  lVar11 = sp_el0;
  bVar4 = CARRY8(*param_3,uVar15);
  uVar1 = *param_3 + uVar15;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar11 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar15;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
    __n = __arch_copy_from_user();
  }
  if (__n != 0) {
    uVar14 = 0xffffffea;
    memset(pcVar5 + (uVar15 - __n),0,__n);
    goto LAB_0012abf8;
  }
  cVar12 = '\0';
  iVar7 = 0;
  pcVar5[(ushort)param_3[1]] = ' ';
  uVar10 = (uint)(ushort)param_3[1];
  if ((ushort)param_3[1] != 0) {
    do {
      while( true ) {
        cVar3 = pcVar5[iVar7];
        lVar11 = (long)iVar7;
        iVar7 = iVar7 + 1;
        if ((cVar3 != '\n' && cVar3 != '\r') && (cVar3 != '\0' && cVar3 != ',')) break;
        if (cVar3 == ',') {
          cVar12 = cVar12 + '\x01';
        }
        pcVar5[lVar11] = ' ';
        uVar10 = (uint)(ushort)param_3[1];
        if ((int)uVar10 <= iVar7) goto LAB_0012aaac;
      }
    } while (iVar7 < (int)uVar10);
LAB_0012aaac:
    if (cVar12 == '\x01') {
      iVar7 = uVar10 + 1;
      pcVar6 = pcVar5;
      do {
        cVar12 = *pcVar6;
        if ((cVar12 != ' ' && cVar12 != '\n') && cVar12 != '\r') {
          uVar14 = 0xffffffea;
          if (pcVar5 + iVar7 == pcVar6) goto LAB_0012abf8;
          if (pcVar6 != (char *)0x0) {
            pcVar6 = pcVar6 + 0xc;
            lVar11 = (long)iVar7 - ((long)pcVar6 - (long)pcVar5);
            pcVar8 = pcVar6 + lVar11;
            if (lVar11 < 1 || pcVar6 == (char *)0x0) goto LAB_0012abf8;
            goto LAB_0012ab24;
          }
          break;
        }
        pcVar6 = pcVar6 + 1;
      } while (pcVar5 + iVar7 != pcVar6);
    }
  }
  goto LAB_0012abf4;
LAB_0012ab60:
  do {
    cVar12 = *pcVar6;
    bVar9 = cVar12 - 0x30;
    if (9 < bVar9) {
      if ((byte)(cVar12 + 0x9fU) < 6) {
        bVar9 = cVar12 + 0xa9;
      }
      else {
        bVar9 = cVar12 - 0x37;
        if (5 < (byte)(cVar12 + 0xbfU)) {
          uVar14 = 0;
          goto LAB_0012abf8;
        }
      }
    }
    pcVar6 = pcVar6 + 1;
    bVar13 = bVar13 * '\x10' + bVar9;
  } while (pcVar8 != pcVar6);
  iVar7 = iVar7 + -2;
  if (0 < iVar7 && pcVar8 != (char *)0x0) {
    pcVar6 = pcVar8 + iVar7;
    do {
      cVar12 = *pcVar8;
      if ((cVar12 != ' ' && cVar12 != '\n') && cVar12 != '\r') {
        if (pcVar6 != pcVar8 && pcVar8 != (char *)0x0) goto LAB_0012abf4;
        break;
      }
      pcVar8 = pcVar8 + 1;
    } while (pcVar6 != pcVar8);
  }
  uVar14 = 0;
  _local_8 = CONCAT44(1,(uint)bVar13);
  ieee80211_special_filter_register(param_1 + 0x880,&local_8);
  goto LAB_0012abf8;
  while (pcVar6 = pcVar6 + 1, pcVar8 != pcVar6) {
LAB_0012ab24:
    cVar12 = *pcVar6;
    if ((cVar12 != ' ' && cVar12 != '\n') && cVar12 != '\r') {
      uVar14 = 0xffffffea;
      if (pcVar8 == pcVar6) goto LAB_0012abf8;
      if ((pcVar6 != (char *)0x0) && (iVar7 = iVar7 - ((int)pcVar6 - (int)pcVar5), 1 < iVar7)) {
        pcVar8 = pcVar6 + 2;
        bVar13 = 0;
        goto LAB_0012ab60;
      }
      break;
    }
  }
LAB_0012abf4:
  uVar14 = 0xffffffea;
LAB_0012abf8:
  atbm_mem_free(pcVar5);
  return uVar14;
}

