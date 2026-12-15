// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001384a8
// address: 0x1384a8
// body: available
// range: 0x1384a8-0x1385f3 inclusive
// range: 0x1385f8-0x13873b inclusive
// range: 0x138740-0x1387a3 inclusive
// range: 0x1387a8-0x138857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001384a8(long param_1,undefined8 param_2,ulong *param_3,void *param_4)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  void *__src;
  ulong __n;
  char *pcVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  char cVar15;
  ulong uVar16;
  undefined8 uVar17;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar9 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar9 == (char *)0x0) {
    return 0xfffffff4;
  }
  puVar10 = (uint *)atbm_mem_zalloc(0x84,0x24000c0);
  if (puVar10 == (uint *)0x0) {
    atbm_mem_free(pcVar9);
    return 0xfffffff4;
  }
  __src = (void *)atbm_mem_zalloc(0x200,0x24000c0);
  if (__src != (void *)0x0) {
    uVar12 = *param_3;
    uVar16 = (ulong)(ushort)param_3[1];
    lVar13 = sp_el0;
    bVar5 = CARRY8(uVar12,uVar16);
    uVar1 = uVar12 + uVar16;
    uVar3 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar13 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar16;
    if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
      __n = __arch_copy_from_user(pcVar9,uVar12,uVar16);
    }
    if (__n == 0) {
      cVar15 = '\0';
      iVar7 = 0;
      pcVar9[(ushort)param_3[1]] = ' ';
      uVar6 = 0;
      uVar14 = (uint)(ushort)param_3[1];
      if ((ushort)param_3[1] != 0) {
        do {
          while( true ) {
            cVar4 = pcVar9[iVar7];
            lVar13 = (long)iVar7;
            iVar7 = iVar7 + 1;
            if ((cVar4 != '\n' && cVar4 != '\r') && (cVar4 != '\0' && cVar4 != ',')) break;
            if (cVar4 == ',') {
              cVar15 = cVar15 + '\x01';
            }
            pcVar9[lVar13] = ' ';
            uVar14 = (uint)(ushort)param_3[1];
            if ((int)uVar14 <= iVar7) goto LAB_001385dc;
          }
        } while (iVar7 < (int)uVar14);
LAB_001385dc:
        uVar6 = uVar14;
        if (cVar15 != '\0') {
          uVar17 = 0xffffffea;
          goto LAB_001387dc;
        }
      }
      pcVar11 = pcVar9;
      do {
        cVar15 = *pcVar11;
        if ((cVar15 != ' ' && cVar15 != '\n') && cVar15 != '\r') {
          if (pcVar9 + (int)(uVar6 + 1) != pcVar11) {
            uVar17 = 0xffffffea;
            if (pcVar11 == (char *)0x0) goto LAB_001387dc;
            pcVar11 = pcVar11 + 0xb;
            lVar13 = (long)(int)(uVar6 + 1) - ((long)pcVar11 - (long)pcVar9);
            pcVar2 = pcVar11 + lVar13;
            if (lVar13 < 1 || pcVar11 == (char *)0x0) goto LAB_00138644;
            goto LAB_001387b4;
          }
          break;
        }
        pcVar11 = pcVar11 + 1;
      } while (pcVar9 + (int)(uVar6 + 1) != pcVar11);
    }
    else {
      memset(pcVar9 + (uVar16 - __n),0,__n);
    }
    uVar17 = 0xffffffea;
    atbm_mem_free(pcVar9);
    goto LAB_00138770;
  }
  uVar17 = 0xfffffff4;
  goto LAB_001387dc;
  while (pcVar11 = pcVar11 + 1, pcVar2 != pcVar11) {
LAB_001387b4:
    cVar15 = *pcVar11;
    if ((cVar15 != ' ' && cVar15 != '\n') && cVar15 != '\r') {
      uVar17 = 0xffffffea;
      if (pcVar11 != (char *)0x0 && pcVar2 != pcVar11) goto LAB_001387dc;
      break;
    }
  }
LAB_00138644:
  ieee80211_special_filter_request(param_1 + 0x880,puVar10);
  iVar7 = scnprintf(__src,0x200,"filter table --->\n");
  if (*puVar10 != 0) {
    uVar6 = 0;
    do {
      uVar14 = puVar10[(long)(int)uVar6 * 2 + 2] & 7;
      if (uVar14 == 1) {
        iVar8 = scnprintf((long)__src + (long)iVar7,(long)(0x200 - iVar7),"filter[%d]: frame [%x]\n"
                          ,uVar6,(char)puVar10[(long)(int)uVar6 * 2 + 1]);
      }
      else if (uVar14 == 4) {
        iVar8 = scnprintf((long)__src + (long)iVar7,(long)(0x200 - iVar7),"filter[%d]: ie[%d]\n",
                          uVar6,(char)puVar10[(long)(int)uVar6 * 2 + 1]);
      }
      else if (uVar14 == 6) {
        iVar8 = scnprintf((long)__src + (long)iVar7,(long)(0x200 - iVar7),
                          "filter[%d]: ie[%d] oui[%d:%d:%d]\n",uVar6,
                          (char)puVar10[(long)(int)uVar6 * 2 + 1],
                          *(undefined1 *)((long)puVar10 + (long)(int)uVar6 * 8 + 5),
                          *(undefined1 *)((long)puVar10 + (long)(int)uVar6 * 8 + 6),
                          *(undefined1 *)((long)puVar10 + (long)(int)uVar6 * 8 + 7));
      }
      else {
        iVar8 = scnprintf((long)__src + (long)iVar7,(long)(0x200 - iVar7),"filter[%d]: unkown\n",
                          uVar6);
      }
      if (iVar8 < 1) break;
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + iVar8;
    } while (uVar6 < *puVar10);
  }
  if (param_4 == (void *)0x0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0;
    memcpy(param_4,__src,(long)iVar7);
    *(short *)(param_3 + 1) = (short)iVar7 + 1;
  }
LAB_001387dc:
  atbm_mem_free(pcVar9);
LAB_00138770:
  atbm_mem_free(puVar10);
  if (__src != (void *)0x0) {
    atbm_mem_free(__src);
  }
  return uVar17;
}

