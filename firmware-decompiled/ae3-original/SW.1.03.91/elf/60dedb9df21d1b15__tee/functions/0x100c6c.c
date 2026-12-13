// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: tee_builtin
// address: 0x100c6c
// body: available
// range: 0x100c6c-0x100ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4eb92ab632e4cba3178694b79026a80dacb5fc6ff1925466b3a6159d77f70a1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 tee_builtin(undefined8 param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *__buf;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  char *pcVar9;
  undefined8 *puVar10;
  ssize_t sVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  void *__buf_00;
  
  bVar2 = false;
  bVar3 = false;
  reset_internal_getopt();
  DAT_001120e8 = (undefined8 *)0x0;
  while (iVar4 = internal_getopt(param_1,&DAT_00100f04), plVar12 = (long *)_loptend, iVar4 != -1) {
    if (iVar4 == 0x61) {
      bVar3 = true;
    }
    else {
      if (iVar4 != 0x69) {
        builtin_usage();
        return 0x102;
      }
      bVar2 = true;
    }
  }
  if (!bVar2) {
    _interrupt_immediately = _interrupt_immediately + 1;
  }
  __buf = (void *)xmalloc(0x2000);
  puVar6 = (undefined8 *)xmalloc(0x18);
  DAT_001120e8 = puVar6;
  *(undefined4 *)(puVar6 + 1) = 1;
  puVar6[2] = "stdout";
  iVar4 = 0x441;
  if (!bVar3) {
    iVar4 = 0x241;
  }
  uVar14 = 0;
  *puVar6 = 0;
  for (; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
    iVar5 = open64(*(char **)plVar12[1],iVar4,0x1b6);
    if (iVar5 < 0) {
      uVar15 = *(undefined8 *)plVar12[1];
      piVar8 = __errno_location();
      pcVar9 = strerror(*piVar8);
      uVar14 = 1;
      builtin_error("%s: cannot open: %s",uVar15,pcVar9);
      puVar10 = puVar6;
    }
    else {
      puVar10 = (undefined8 *)xmalloc(0x18);
      uVar15 = *(undefined8 *)plVar12[1];
      *puVar6 = puVar10;
      *puVar10 = 0;
      *(int *)(puVar10 + 1) = iVar5;
      puVar10[2] = uVar15;
    }
    puVar6 = puVar10;
  }
  do {
    uVar7 = read(0,__buf,0x2000);
    if ((int)uVar7 < 1) {
      if ((int)uVar7 != 0) {
        piVar8 = __errno_location();
        pcVar9 = strerror(*piVar8);
        builtin_error("read error: %s",pcVar9);
      }
      DAT_001120e8 = (undefined8 *)*DAT_001120e8;
      while (puVar6 = DAT_001120e8, DAT_001120e8 != (void *)0x0) {
        iVar4 = close(*(int *)(DAT_001120e8 + 1));
        if (iVar4 < 0) {
          piVar8 = __errno_location();
          uVar15 = puVar6[2];
          pcVar9 = strerror(*piVar8);
          uVar14 = 1;
          builtin_error("%s: close_error: %s",uVar15,pcVar9);
        }
        DAT_001120e8 = (undefined8 *)*DAT_001120e8;
        free(puVar6);
      }
      return uVar14;
    }
    for (puVar6 = DAT_001120e8; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)*puVar6) {
      uVar13 = uVar7 & 0xffffffff;
      __buf_00 = __buf;
      do {
        sVar11 = write(*(int *)(puVar6 + 1),__buf_00,(long)(int)uVar13);
        iVar4 = (int)sVar11;
        if (iVar4 == -1) {
          piVar8 = __errno_location();
          uVar15 = puVar6[2];
          uVar14 = 1;
          pcVar9 = strerror(*piVar8);
          builtin_error("%s: write error: %s",uVar15,pcVar9);
          break;
        }
        __buf_00 = (void *)((long)__buf_00 + (long)iVar4);
        uVar1 = (int)uVar13 - iVar4;
        uVar13 = (ulong)uVar1;
      } while (uVar1 != 0);
    }
  } while( true );
}

