// 功能：功能未能确认；可见对 strlen、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_001fb128
// address: 0x1fb128
// body: available
// range: 0x1fb128-0x1fb44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fb128(char *param_1,char *param_2,char *param_3,char *param_4)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  size_t sVar11;
  char *pcVar12;
  char *pcVar13;
  long *plVar14;
  long lVar15;
  char *__dest;
  long lVar16;
  ulong __size;
  int iVar17;
  size_t sVar18;
  char acStack_100 [128];
  uint local_14;
  undefined8 local_10;
  int local_8;
  
  sVar18 = 0;
  sVar10 = strlen(param_1);
  if (param_2 != (char *)0x0) {
    sVar18 = strlen(param_2);
  }
  if (param_3 != (char *)0x0) {
    sVar11 = strlen(param_3);
    sVar18 = sVar18 + sVar11;
  }
  __size = sVar10 + 7 + sVar18;
  if (param_4 != (char *)0x0) {
    sVar18 = strlen(param_4);
    __size = __size + sVar18;
  }
  if ((__size < 0x8001) || (iVar9 = __libc_alloca_cutoff(__size), iVar9 != 0)) {
    bVar6 = true;
    __dest = acStack_100 + (0x80 - (__size + 0x1e & 0xfffffffffffffff0));
  }
  else {
    __dest = malloc(__size);
    bVar6 = false;
    if (__dest == (char *)0x0) {
      return -1;
    }
  }
  pcVar12 = stpcpy(__dest,param_1);
  if (param_2 == (char *)0x0) {
    pcVar13 = pcVar12 + 2;
    pcVar12[1] = '\0';
  }
  else {
    pcVar12[1] = '\x01';
    pcVar13 = stpcpy(pcVar12 + 2,param_2);
    pcVar13 = pcVar13 + 1;
  }
  pcVar12 = pcVar13 + 1;
  if (param_3 == (char *)0x0) {
    *pcVar13 = '\0';
  }
  else {
    *pcVar13 = '\x01';
    pcVar12 = stpcpy(pcVar12,param_3);
    pcVar12 = pcVar12 + 1;
  }
  pcVar13 = pcVar12 + 1;
  if (param_4 == (char *)0x0) {
    *pcVar12 = '\0';
  }
  else {
    *pcVar12 = '\x01';
    pcVar13 = stpcpy(pcVar13,param_4);
    pcVar13 = pcVar13 + 1;
  }
  plVar14 = (long *)FUN_001fbd40(0x15,"netgroup",&DAT_0024ba48,&local_14);
  puVar5 = PTR_00246e40;
  lVar7 = tpidr_el0;
  iVar9 = 0;
  do {
    if (plVar14 == (long *)0xffffffffffffffff) goto LAB_001fb368;
    lVar15 = FUN_001fbe90(0x14,__dest,(long)pcVar13 - (long)__dest,plVar14,0xc);
    if (lVar15 == 0) goto LAB_001fb368;
    lVar16 = *plVar14;
    iVar17 = -2;
    local_8 = *(int *)(lVar15 + 0x20);
    local_10 = *(undefined8 *)(lVar15 + 0x18);
    if (*(uint *)(lVar16 + 8) == local_14) {
      iVar8 = -1;
      goto LAB_001fb388;
    }
    while( true ) {
      uVar2 = *(uint *)(lVar16 + 8);
      if (uVar2 == local_14) {
        plVar1 = plVar14 + 3;
        do {
          lVar7 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar7 != 1) goto LAB_001fb2cc;
        goto LAB_001fb334;
      }
      local_14 = uVar2;
      if (((uVar2 & 1) == 0) && (iVar9 = iVar9 + 1, iVar9 != 5)) break;
      plVar1 = plVar14 + 3;
      do {
        lVar15 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar15 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar15 == 1) {
        FUN_001fba10(plVar14);
      }
      if (iVar17 == -1) goto LAB_001fb414;
      plVar14 = (long *)0xffffffffffffffff;
LAB_001fb368:
      iVar8 = FUN_001fc030(__dest,(long)pcVar13 - (long)__dest,0x14,&local_10,0xc);
      if (iVar8 == -1) {
        iVar17 = -1;
        DAT_0024c25c = 1;
      }
      else {
LAB_001fb388:
        if (local_10._4_4_ == 1) {
          iVar17 = local_8;
        }
        else if (local_10._4_4_ == -1) {
          DAT_0024c25c = 1;
          iVar17 = -1;
        }
        else {
          *(undefined4 *)(puVar5 + lVar7) = 0;
          iVar17 = 0;
        }
        if (iVar8 != -1) {
          CallSupervisor(0);
        }
      }
      if (plVar14 == (long *)0xffffffffffffffff) goto LAB_001fb2cc;
      lVar16 = *plVar14;
    }
  } while (iVar17 != -1);
  plVar1 = plVar14 + 3;
  do {
    lVar7 = *plVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *(int *)plVar1 = (int)lVar7 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((int)lVar7 == 1) {
LAB_001fb334:
    FUN_001fba10(plVar14);
  }
  else {
LAB_001fb414:
    iVar17 = -1;
  }
LAB_001fb2cc:
  if (!bVar6) {
    free(__dest);
  }
  return iVar17;
}

