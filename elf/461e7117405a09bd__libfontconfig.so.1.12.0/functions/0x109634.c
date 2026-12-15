// 功能：功能未能确认；可见对 DataMemoryBarrier、getenv 的调用。
// rea decompile_all
// name: FUN_00109634
// address: 0x109634
// body: available
// range: 0x109634-0x109a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00109634(undefined8 param_1,int param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  ulong *puVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  int *piVar10;
  ssize_t sVar11;
  void *pvVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  int iVar21;
  ulong *puVar22;
  long *plVar23;
  size_t __size;
  long lVar24;
  int local_4;
  
  if (param_3[6] < 0x40) {
    return (int *)0x0;
  }
  FUN_00108a8c();
  plVar23 = DAT_001453f8;
LAB_0010969c:
  if (plVar23 == (long *)0x0) {
    FUN_00108b14();
  }
  else {
    if ((((plVar23[4] != *param_3) || (plVar23[5] != param_3[1])) || (plVar23[6] != param_3[0xb]))
       || (plVar23[7] != param_3[0xc])) goto LAB_001097a8;
    plVar1 = plVar23 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    FUN_00108b14();
    piVar10 = (int *)*plVar23;
    if (piVar10 != (int *)0x0) {
      iVar7 = FUN_00108c90(param_1,piVar10,param_4);
      if (iVar7 != 0) {
        return piVar10;
      }
      FUN_001094a4(piVar10);
    }
  }
  DataMemoryBarrier(2,3);
  iVar7 = (int)DAT_00145488;
  if (iVar7 == 0) {
    pcVar8 = getenv("FONTCONFIG_USE_MMAP");
    if ((pcVar8 == (char *)0x0) || (iVar7 = FUN_0011a164(pcVar8,&local_4), iVar7 == 0)) {
      uVar9 = 3;
    }
    else {
      uVar9 = (ulong)((local_4 == 0) + 1);
    }
    iVar7 = (int)uVar9;
    do {
      if (DAT_00145488 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x145488,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_00145488 = uVar9;
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  if (iVar7 == 3) {
    uVar6 = FUN_0011d8ac(param_2);
  }
  else {
    uVar6 = (uint)(iVar7 == 1);
  }
  if ((uVar6 == 0) || (param_3[6] < 0x400)) {
LAB_00109768:
    __size = param_3[6];
    piVar10 = malloc(__size);
    if (piVar10 == (int *)0x0) {
      return (int *)0x0;
    }
    sVar11 = read(param_2,piVar10,__size);
    bVar5 = true;
    if (sVar11 != param_3[6]) goto LAB_0010979c;
  }
  else {
    piVar10 = mmap64((void *)0x0,param_3[6],1,1,param_2,0);
    posix_fadvise64(param_2,0,param_3[6],3);
    if ((piVar10 == (int *)0xffffffffffffffff) || (piVar10 == (int *)0x0)) goto LAB_00109768;
    bVar5 = false;
  }
  if ((((((*piVar10 == -0x3fd03fc) && (6 < piVar10[1])) &&
        (lVar24 = *(long *)(piVar10 + 2), lVar24 == param_3[6])) &&
       (((uVar9 = *(ulong *)(piVar10 + 4), -1 < (long)uVar9 && (uVar9 <= lVar24 - 8U)) &&
        ((pvVar12 = memchr((void *)((long)piVar10 + uVar9),0,lVar24 - uVar9), pvVar12 != (void *)0x0
         && ((lVar15 = *(long *)(piVar10 + 6), -1 < lVar15 && (lVar15 < lVar24)))))))) &&
      (iVar7 = piVar10[8], -1 < iVar7)) && ((ulong)(long)iVar7 <= (ulong)(lVar24 - lVar15) >> 3)) {
    puVar2 = (ulong *)(lVar15 + (long)piVar10);
    if (puVar2 == (ulong *)0x0) {
LAB_00109900:
      uVar9 = *(ulong *)(piVar10 + 10);
      if ((-1 < (long)uVar9) && (uVar9 <= lVar24 - 0x10U)) {
        lVar15 = (long)piVar10 + uVar9;
        if (lVar15 != 0) {
          if (((ulong)((long)piVar10 + (lVar24 - lVar15)) / 0x18 <
               (ulong)(long)*(int *)((long)piVar10 + uVar9)) || ((*(ulong *)(lVar15 + 8) & 1) == 0))
          goto LAB_0010985c;
          for (lVar18 = 0; (int)lVar18 < *(int *)((long)piVar10 + uVar9); lVar18 = lVar18 + 1) {
            uVar19 = *(ulong *)(lVar15 + lVar18 * 8 + (*(ulong *)(lVar15 + 8) & 0xfffffffffffffffe))
                     & 0xfffffffffffffffe;
            piVar3 = (int *)(uVar19 + lVar15);
            if ((((piVar3 < piVar10) || ((int *)((long)piVar10 + lVar24 + -0x10) < piVar3)) ||
                (lVar17 = *(long *)(piVar3 + 2), lVar17 < 0)) ||
               (((lVar13 = (long)piVar10 + (lVar24 - (long)piVar3), lVar13 < lVar17 ||
                 (iVar7 = *(int *)(uVar19 + lVar15),
                 (ulong)(lVar13 - lVar17) >> 4 < (ulong)(long)iVar7)) || (piVar3[4] != -1))))
            goto LAB_0010985c;
            puVar2 = (ulong *)((long)piVar3 + lVar17);
            if ((puVar2[1] != 0) && ((puVar2[1] & 1) == 0)) goto LAB_0010985c;
            puVar20 = puVar2;
            for (iVar21 = 0; iVar21 < iVar7; iVar21 = iVar21 + 1) {
              puVar16 = (ulong *)puVar20[1];
              puVar22 = puVar2;
              if (((ulong)puVar16 & 1) != 0) {
                puVar16 = (ulong *)(((ulong)puVar16 & 0xfffffffffffffffe) + (long)puVar20);
              }
              while (puVar16 != (ulong *)0x0) {
                if ((puVar16 < puVar22) || ((ulong *)((long)piVar10 + lVar24 + -0x20) < puVar16))
                goto LAB_0010985c;
                puVar14 = (ulong *)*puVar16;
                if ((puVar14 != (ulong *)0x0) && (((ulong)puVar14 & 1) == 0)) goto LAB_0010985c;
                puVar22 = (ulong *)((long)puVar16 + 1);
                if (((ulong)puVar14 & 1) != 0) {
                  puVar14 = (ulong *)((long)puVar16 + ((ulong)puVar14 & 0xfffffffffffffffe));
                }
                puVar16 = puVar14;
              }
              puVar20 = puVar20 + 2;
            }
          }
        }
        iVar7 = FUN_00108c90(param_1,piVar10,param_4);
        if ((iVar7 != 0) && (iVar7 = FUN_00108b20(piVar10,param_3), iVar7 != 0)) {
          if (bVar5) {
            *piVar10 = -0x3fd03fb;
            return piVar10;
          }
          return piVar10;
        }
      }
    }
    else {
      puVar20 = puVar2;
      do {
        if (puVar2 + iVar7 == puVar20) goto LAB_00109900;
        uVar9 = *puVar20;
        if (((long)uVar9 < 0) || ((ulong)((long)piVar10 + (lVar24 - (long)puVar2) + -8) < uVar9))
        break;
        pvVar12 = memchr((void *)((long)puVar2 + uVar9),0,
                         (long)piVar10 + (lVar24 - (long)((long)puVar2 + uVar9)));
        puVar20 = puVar20 + 1;
      } while (pvVar12 != (void *)0x0);
    }
  }
LAB_0010985c:
  if (!bVar5) {
    munmap(piVar10,param_3[6]);
    return (int *)0x0;
  }
LAB_0010979c:
  free(piVar10);
  return (int *)0x0;
LAB_001097a8:
  plVar23 = (long *)plVar23[8];
  goto LAB_0010969c;
}

