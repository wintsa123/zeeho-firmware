// 功能：功能未能确认；可见对 openproc、readproc 的调用。
// rea decompile_all
// name: FUN_0040181c
// address: 0x40181c
// body: available
// range: 0x40181c-0x401b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dcc8fc9fc3a5f05546780719ad6486e6ee18992e4ec86bf8491cc39ec1d5e5ef
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040181c(void)

{
  char *__s1;
  uint uVar1;
  bool bVar2;
  int iVar3;
  char *__s1_00;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  char *__s2;
  char *pcVar7;
  size_t __n;
  ulong uVar8;
  char *pcVar9;
  uint local_410 [118];
  undefined8 *local_238;
  char acStack_108 [264];
  
  __s1_00 = (char *)FUN_00401704(DAT_00413160);
  uVar4 = openproc(0x42);
  memset(local_410,0,0x410);
LAB_00401884:
  do {
    lVar5 = readproc(uVar4,local_410);
    if (lVar5 == 0) {
      closeproc(uVar4);
      return;
    }
    if (DAT_00413168 != 0) goto LAB_00401a5c;
    do {
      uVar8 = (ulong)local_410[0];
      lVar5 = 0;
      while ((int)lVar5 < DAT_0041316c) {
        lVar5 = lVar5 + 1;
        if (local_410[0] == *(uint *)(DAT_00413170 + lVar5 * 4 + -4)) goto LAB_00401884;
      }
      if ((local_238 == (undefined8 *)0x0) || (pcVar9 = (char *)*local_238, pcVar9 == (char *)0x0))
      break;
      if (*pcVar9 == '-') {
        pcVar9 = pcVar9 + 1;
      }
      pcVar6 = (char *)FUN_00401704(pcVar9);
      __s2 = (char *)FUN_0040176c(uVar8 & 0xffffffff,&DAT_00401dc7);
      pcVar7 = (char *)FUN_00401704();
      __s1 = DAT_00413160;
      iVar3 = strcmp(DAT_00413160,pcVar6);
      if ((((iVar3 == 0) || (iVar3 = strcmp(__s1_00,pcVar9), iVar3 == 0)) ||
          (iVar3 = strcmp(__s1,pcVar9), iVar3 == 0)) || (iVar3 = strcmp(__s1,pcVar7), iVar3 == 0)) {
        if (__s2 != (char *)0x0) goto LAB_00401afc;
      }
      else {
        iVar3 = strcmp(__s1,__s2);
        if (iVar3 == 0) {
LAB_00401afc:
          bVar2 = true;
        }
        else {
          if ((DAT_00413180 != 0) && (pcVar6 = (char *)local_238[1], pcVar6 != (char *)0x0)) {
            pcVar7 = (char *)FUN_00401704(pcVar6);
            __n = strlen(acStack_108);
            iVar3 = strncmp(acStack_108,pcVar7,__n);
            if ((iVar3 == 0) &&
               (((iVar3 = strcmp(__s1,pcVar7), iVar3 == 0 ||
                 (iVar3 = strcmp(__s1_00,pcVar6), iVar3 == 0)) ||
                (iVar3 = strcmp(__s1,pcVar6), iVar3 == 0)))) goto LAB_00401afc;
          }
          pcVar9 = strchr(pcVar9,0x20);
          if (pcVar9 == (char *)0x0) {
            bVar2 = false;
          }
          else {
            iVar3 = strcmp(__s1,acStack_108);
            bVar2 = iVar3 == 0;
          }
        }
        free(__s2);
        if (!bVar2) break;
      }
      uVar1 = DAT_00413184;
      if (DAT_00413184 == DAT_00413188) {
        if (DAT_00413184 < 0x6666666) {
          DAT_00413188 = ((int)(DAT_00413184 * 5) >> 2) + 0x400;
          DAT_00413190 = FUN_00401728(DAT_00413190,
                                      -(ulong)(DAT_00413188 >> 0x1f) & 0xfffffffc00000000 |
                                      (ulong)DAT_00413188 << 2);
          goto LAB_00401acc;
        }
        pcVar9 = "integer overflow";
      }
      else {
LAB_00401acc:
        if (DAT_00413190 != 0) {
          DAT_00413184 = uVar1 + 1;
          *(uint *)(DAT_00413190 + (long)(int)uVar1 * 4) = local_410[0];
          break;
        }
        pcVar9 = "internal error";
      }
      error(1,0,pcVar9);
LAB_00401a5c:
      pcVar9 = (char *)FUN_0040176c(local_410[0],"root");
      iVar3 = strcmp(DAT_00413178,pcVar9);
      free(pcVar9);
    } while (iVar3 == 0);
  } while( true );
}

