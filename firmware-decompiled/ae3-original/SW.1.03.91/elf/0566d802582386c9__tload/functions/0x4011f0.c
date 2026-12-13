// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_004011f0
// address: 0x4011f0
// body: available
// range: 0x4011f0-0x4015ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d3502312fab10f8d2b9bc0101ee81797c7e3df90f9a2f1a0a0b7713e9f75680f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004011f0(ulong param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  undefined8 uVar10;
  char *param0;
  ssize_t sVar11;
  int iVar12;
  char *pcVar13;
  char cVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined **ppuVar18;
  double *pdVar19;
  undefined **ppuVar20;
  int iVar21;
  double dVar22;
  double local_18;
  double dStack_10;
  double local_8;
  
  pdVar19 = (double *)(param_1 & 0xffffffff);
  ppuVar18 = &PTR_s_scale_00403f48;
  program_invocation_name = program_invocation_short_name;
  pcVar17 = "s:d:Vh";
  pcVar16 = "failed to parse argument";
  ppuVar20 = &PTR_memmove_00415000;
  setlocale(6,"");
  FUN_00403ef8(FUN_00401c08);
  do {
    iVar5 = getopt_long((ulong)pdVar19 & 0xffffffff,param_2,pcVar17,ppuVar18,0);
    if (iVar5 == -1) {
      if ((optind < (int)pdVar19) &&
         (DAT_00415124 = open64(*(char **)(param_2 + (long)optind * 8),1), DAT_00415124 == -1)) {
        piVar8 = __errno_location();
        pcVar13 = "can not open tty";
LAB_004012b4:
        iVar5 = *piVar8;
        goto LAB_00401314;
      }
LAB_0040136c:
      FUN_00401714(0);
      if (DAT_004152b0 == 0.0) {
        DAT_004152b0 = (double)DAT_0041512c;
      }
      DAT_004152b8 = DAT_004152b0;
      _setjmp((__jmp_buf_tag *)&DAT_00415178);
      pcVar17 = (char *)&DAT_00415168;
      ppuVar18 = (undefined **)&DAT_00415120;
      pdVar19 = &local_8;
      param_2 = 0;
      ppuVar20 = (undefined **)0x1;
      FUN_004016ec(0);
      do {
        if (DAT_004152b8 < DAT_004152b0) {
          DAT_004152b8 = DAT_004152b8 + DAT_004152b8;
        }
        loadavg(&local_18,&dStack_10,pdVar19);
        param0 = DAT_00415170;
        iVar21 = DAT_0041512c;
        uVar4 = DAT_00415128;
        pcVar16 = (char *)(ulong)DAT_00415128;
        lVar9 = (long)(int)param_2;
        bVar3 = false;
        iVar12 = DAT_0041512c + -1;
        iVar5 = -DAT_00415128;
        pcVar13 = DAT_00415170 + lVar9 + (int)(DAT_00415128 * iVar12);
        dVar22 = DAT_004152b8;
LAB_0040142c:
        pcVar15 = pcVar13;
        iVar6 = iVar12;
        while (-1 < ((int)(dVar22 * local_18) - iVar21) + iVar6) {
          *pcVar15 = '*';
          iVar6 = iVar6 + -1;
          pcVar15 = pcVar15 + iVar5;
          if (iVar6 < 0) goto code_r0x004014c0;
        }
        if (bVar3) {
          DAT_004152b8 = dVar22;
        }
        pcVar13 = param0 + lVar9 + (int)(uVar4 * iVar6);
        for (; -1 < iVar6; iVar6 = iVar6 + -1) {
          *pcVar13 = ' ';
          pcVar13 = pcVar13 + iVar5;
        }
        iVar12 = 1;
        while ((iVar6 = DAT_00415168, iVar7 = (int)((double)iVar21 - dVar22 * (double)iVar12),
               -1 < iVar7 && (iVar7 < iVar21))) {
          iVar12 = iVar12 + 1;
          lVar1 = lVar9 + (int)(uVar4 * iVar7);
          cVar14 = '-';
          if (param0[lVar1] != ' ') {
            cVar14 = '=';
          }
          param0[lVar1] = cVar14;
        }
        uVar2 = (int)param_2 + 1;
        if (uVar4 == uVar2) {
          iVar21 = iVar21 + -2;
          param0 = memmove(param0,param0 + 1,(long)(DAT_00415168 + -1));
          pcVar16 = param0 + lVar9 + (int)(uVar4 * iVar21);
          for (; -1 < iVar21; iVar21 = iVar21 + -1) {
            *pcVar16 = ' ';
            pcVar16 = pcVar16 + iVar5;
          }
        }
        else {
          param_2 = (ulong)uVar2;
        }
        iVar5 = snprintf(param0,(long)iVar6," %.2f, %.2f, %.2f",local_18,dStack_10,local_8);
        if (iVar5 < DAT_00415168) {
          DAT_00415170[iVar5] = ' ';
        }
        sVar11 = write(DAT_00415124,&DAT_004041cf,3);
        if ((sVar11 < 0) ||
           (sVar11 = write(DAT_00415124,DAT_00415170,(long)(DAT_00415168 + -1)), sVar11 < 0)) {
          piVar8 = __errno_location();
          pcVar13 = "writing to tty failed";
          goto LAB_004012b4;
        }
        pause();
      } while( true );
    }
    if (iVar5 == 100) goto LAB_0040131c;
    if (iVar5 < 0x65) {
      if (iVar5 == 0x56) {
        printf("%s from %s\n",program_invocation_short_name,"procps-ng 3.3.15");
        return 0;
      }
LAB_004012d0:
      uVar10 = stderr;
LAB_00401368:
      FUN_00401130(uVar10);
      goto LAB_0040136c;
    }
    if (iVar5 == 0x68) {
      uVar10 = stdout;
      goto LAB_00401368;
    }
    if (iVar5 != 0x73) goto LAB_004012d0;
    DAT_004152b0 = (double)FUN_004018ec(ppuVar20[0x28],pcVar16);
    if (DAT_004152b0 < 0.0) {
      pcVar13 = "scale cannot be negative";
      while( true ) {
        while( true ) {
          iVar5 = 0;
LAB_00401314:
          error(1,iVar5,pcVar13);
LAB_0040131c:
          lVar9 = FUN_0040185c(ppuVar20[0x28],pcVar16);
          if (0 < lVar9) break;
          pcVar13 = "delay must be positive integer";
        }
        if (lVar9 < 0x100000000) break;
        pcVar13 = "too large delay value";
      }
      DAT_00415120 = (undefined4)lVar9;
    }
  } while( true );
code_r0x004014c0:
  dVar22 = dVar22 * 0.5;
  bVar3 = true;
  goto LAB_0040142c;
}

