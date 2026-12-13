// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00400990
// address: 0x400990
// body: available
// range: 0x400990-0x400bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8e5123aadf267026645ab3efdaeef15fbdd8226990e449e9b8dc1483cda4d6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400ab0 to 0x400880 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00400990(int param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  FILE *__stream;
  int *piVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  
  if (param_1 != 0) {
    puVar5 = (undefined8 *)(param_2 + 8);
    uVar6 = (ulong)(param_1 - 1);
    while ((int)uVar6 != 0) {
      pcVar9 = (char *)*puVar5;
      if ((*pcVar9 != '-') || (pcVar9[1] != '-')) {
LAB_00400a1c:
        iVar2 = 0;
        for (lVar8 = 0; lVar8 != uVar6 * 8; lVar8 = lVar8 + 8) {
          __stream = fopen64(*(char **)((long)puVar5 + lVar8),"rb");
          if (__stream == (FILE *)0x0) {
            piVar4 = __errno_location();
            uVar7 = *(undefined8 *)((long)puVar5 + lVar8);
            pcVar9 = strerror(*piVar4);
            iVar2 = 1;
            FUN_00400cd4("can\'t open `%s\': %s\n",uVar7,pcVar9);
          }
          else {
            iVar3 = FUN_00401094();
            if (iVar3 != 0) {
              iVar2 = 1;
            }
            fclose(__stream);
          }
        }
        goto LAB_00400a64;
      }
      uVar1 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar1;
      puVar5 = puVar5 + 1;
      if (pcVar9[2] == '\0') {
        if (uVar1 != 0) goto LAB_00400a1c;
        break;
      }
      iVar2 = strcmp(pcVar9,"--version");
      if (iVar2 == 0) {
        pcVar9 = 
        "dumpsexp (Libgcrypt) 1.8.4\nCopyright (C) 2010 Free Software Foundation, Inc.\nLicense GPLv3+: GNU GPL version 3 or later <http://gnu.org/licenses/gpl.html>\nThis is free software: you are free to change and redistribute it.\nThere is NO WARRANTY, to the extent permitted by law.\n"
        ;
LAB_00400aa8:
        fputs(pcVar9,stdout);
        iVar2 = 0;
LAB_00400ab0:
                    /* WARNING: Subroutine does not return */
        exit(iVar2);
      }
      iVar2 = strcmp(pcVar9,"--help");
      if (iVar2 == 0) {
        fputs("dumpsexp (Libgcrypt) 1.8.4\nCopyright (C) 2010 Free Software Foundation, Inc.\nLicense GPLv3+: GNU GPL version 3 or later <http://gnu.org/licenses/gpl.html>\nThis is free software: you are free to change and redistribute it.\nThere is NO WARRANTY, to the extent permitted by law.\n"
              ,stdout);
        pcVar9 = 
        "\nUsage: dumpsexp [OPTIONS] [file]\nDebug tool for S-expressions\n\n  --decimal     Print offsets using decimal notation\n  --assume-hex  Assume input is a hex dump\n  --advanced    Print file in advanced format\n  --verbose     Show what we are doing\n  --version     Print version of the program and exit\n  --help        Display this help and exit\n\nReport bugs to <bug-libgcrypt@gnupg.org>.\n"
        ;
        goto LAB_00400aa8;
      }
      iVar2 = strcmp(pcVar9,"--verbose");
      if (iVar2 == 0) {
        DAT_004120e8 = 1;
      }
      else {
        iVar2 = strcmp(pcVar9,"--decimal");
        if (iVar2 == 0) {
          DAT_004120d0 = 1;
        }
        else {
          iVar2 = strcmp(pcVar9,"--assume-hex");
          if (iVar2 == 0) {
            DAT_004120f0 = 1;
          }
          else {
            iVar2 = strcmp(pcVar9,"--advanced");
            if (iVar2 != 0) {
              fputs("usage: dumpsexp [OPTIONS] NBYTES\n",stderr);
              fputs("       (use --help to display options)\n",stderr);
              iVar2 = 1;
              goto LAB_00400ab0;
            }
            DAT_004120ec = 1;
          }
        }
      }
    }
  }
  iVar2 = FUN_00401094(stdin);
LAB_00400a64:
  return iVar2 != 0;
}

