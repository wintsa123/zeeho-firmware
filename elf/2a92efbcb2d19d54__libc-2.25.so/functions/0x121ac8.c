// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00121ac8
// address: 0x121ac8
// body: available
// range: 0x121ac8-0x121e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121e14 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x121e34 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121ac8(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  size_t sVar7;
  void *pvVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long *__dest;
  long lVar17;
  long lVar18;
  long *plVar19;
  char local_a0 [32];
  long *local_18;
  char *local_8;
  
  do {
    iVar5 = DAT_00248734;
    if (DAT_00248734 != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x248734,0x10);
    if (bVar4) {
      DAT_00248734 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar5 != 0) {
    FUN_001d5870();
  }
  pcVar9 = DAT_0024bca0;
  if (DAT_0024bca8 == (long *)0x0) {
    if (DAT_0024bca0 == (char *)0x0) {
      local_8 = local_a0;
      lVar18 = 1;
      sVar7 = 0;
      pcVar9 = (char *)0x0;
      lVar17 = 0xf;
      builtin_strncpy(local_a0,"/usr/lib/gconv",0xf);
    }
    else {
      sVar7 = strlen(DAT_0024bca0);
      lVar17 = -(sVar7 + 0x2e & 0xfffffffffffffff0);
      local_8 = local_a0 + lVar17 + 0x20;
      pvVar8 = memcpy(local_a0 + lVar17 + 0x20,pcVar9,sVar7);
      *(char *)((long)pvVar8 + sVar7) = ':';
      lVar17 = sVar7 + 0x10;
      builtin_strncpy((char *)((long)pvVar8 + sVar7 + 1),"/usr/lib",8);
      builtin_strncpy((char *)((long)pvVar8 + sVar7 + 8),"b/gconv",8);
      pcVar9 = getcwd((char *)0x0,0);
      if (pcVar9 == (char *)0x0) {
        lVar18 = 1;
        sVar7 = 0;
      }
      else {
        sVar7 = strlen(pcVar9);
        lVar18 = sVar7 + 1;
      }
    }
    pcVar12 = local_8;
    pcVar10 = strchr(local_8,0x3a);
    if (pcVar10 == (char *)0x0) {
      lVar15 = 1;
      lVar18 = 0x20;
    }
    else {
      lVar15 = 1;
      pcVar13 = (char *)0x0;
      while( true ) {
        uVar1 = (int)lVar15 + 1;
        uVar2 = uVar1;
        if (pcVar10 != pcVar13 + 1) {
          uVar2 = (int)lVar15 + 2;
          lVar15 = (long)(int)uVar1;
        }
        pcVar11 = strchr(pcVar10 + 1,0x3a);
        if (pcVar11 == (char *)0x0) break;
        pcVar13 = pcVar10;
        pcVar10 = pcVar11;
      }
      lVar18 = (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4) +
               ((int)lVar15 + -1) * lVar18;
    }
    local_18 = malloc(lVar18 + lVar15 + lVar17);
    if (local_18 == (long *)0x0) {
      local_18 = (long *)&DAT_002056d0;
    }
    else {
      __dest = local_18 + (lVar15 + 1) * 2;
      DAT_0024bc98 = 0;
      pcVar12 = strtok_r(pcVar12,":",&local_8);
      if (pcVar12 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("elem != NULL","gconv_conf.c",500,"__gconv_get_path");
      }
      uVar16 = 0;
      plVar19 = local_18;
      do {
        *plVar19 = (long)__dest;
        if (*pcVar12 != '/') {
          if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("cwd != NULL","gconv_conf.c",0x1fa,"__gconv_get_path");
          }
          pvVar8 = memcpy(__dest,pcVar9,sVar7);
          *(undefined1 *)((long)pvVar8 + sVar7) = 0x2f;
          __dest = (long *)((long)pvVar8 + sVar7 + 1);
        }
        pcVar12 = stpcpy((char *)__dest,pcVar12);
        if (pcVar12[-1] != '/') {
          *pcVar12 = '/';
          pcVar12 = pcVar12 + 1;
        }
        uVar6 = DAT_0024bc98;
        uVar14 = (long)pcVar12 - *plVar19;
        plVar19[1] = uVar14;
        if (uVar6 < uVar14) {
          DAT_0024bc98 = uVar14;
        }
        *pcVar12 = '\0';
        __dest = (long *)(pcVar12 + 1);
        uVar1 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar1;
        pcVar12 = strtok_r((char *)0x0,":",&local_8);
        plVar19 = plVar19 + 2;
      } while (pcVar12 != (char *)0x0);
      uVar16 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4;
      *(undefined8 *)((long)local_18 + uVar16) = 0;
      *(undefined8 *)((long)local_18 + uVar16 + 8) = 0;
    }
    DAT_0024bca8 = local_18;
    free(pcVar9);
  }
  do {
    iVar5 = DAT_00248734;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x248734,0x10);
    if (bVar4) {
      DAT_00248734 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar5 < 2) {
    return;
  }
  CallSupervisor(0);
  return;
}

