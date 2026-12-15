// 功能：功能未能确认；可见对 strchr、open64 的调用。
// rea decompile_all
// name: FUN_0042ff10
// address: 0x42ff10
// body: available
// range: 0x42ff10-0x43012f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042ff10(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *param1;
  char *pcVar3;
  byte *__ptr;
  undefined8 uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar5 = DAT_004be484 & 0x20;
  param1 = (char *)FUN_00408bb4();
  for (pcVar3 = param1; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    if (*pcVar3 == '/') {
      *pcVar3 = '.';
    }
  }
  pcVar3 = strchr(param_1,0x3d);
  if (pcVar3 == (char *)0x0) {
    if (uVar5 != 0) {
      pcVar3 = "error: \'%s\' must be of the form name=value";
      goto LAB_00430128;
    }
    iVar2 = open64(param_1,0);
    if (-1 < iVar2) {
      __ptr = (byte *)FUN_00484158(iVar2,0);
      close(iVar2);
      if (__ptr == (byte *)0x0) {
        FUN_0040801c("error reading key \'%s\'",param1);
      }
      else {
        pbVar6 = __ptr;
LAB_004300cc:
        uVar5 = (uint)*pbVar6;
        if (uVar5 != 0) {
          if ((DAT_004be484 & 1) != 0) {
            printf("%s = ",param1);
          }
          do {
            pbVar6 = pbVar6 + 1;
            putc_unlocked(uVar5,stdout);
            if (uVar5 == 10) break;
            uVar5 = (uint)*pbVar6;
          } while (uVar5 != 0);
          goto LAB_004300cc;
        }
        free(__ptr);
      }
LAB_00430028:
      uVar4 = 0;
      goto LAB_0043002c;
    }
    bVar1 = false;
LAB_0042ff70:
    if (*DAT_004be030 == 2) {
      if ((DAT_004be484 >> 1 & 1) != 0) {
        pcVar3 = "error: \'%s\' is an unknown key";
        goto LAB_00430128;
      }
    }
    else {
      if (*DAT_004be030 == 0xd) goto LAB_00430028;
      pcVar3 = "read";
      if (bVar1) {
        pcVar3 = "sett";
      }
      FUN_0040801c("error %sing key \'%s\'",pcVar3,param1);
    }
  }
  else {
    if ((param_1 != pcVar3) && (pcVar3[1] != '\0')) {
      *pcVar3 = '\0';
      param1[(long)pcVar3 - (long)param_1] = '\0';
      iVar2 = open64(param_1,0x241,0x1b6);
      if (iVar2 < 0) {
        bVar1 = true;
        goto LAB_0042ff70;
      }
      FUN_00408e00(iVar2,pcVar3 + 1);
      close(iVar2);
      if ((DAT_004be484 >> 6 & 1) == 0) {
        if ((DAT_004be484 & 1) != 0) {
          printf("%s = ",param1);
        }
        puts(pcVar3 + 1);
      }
      goto LAB_00430028;
    }
    pcVar3 = "error: malformed setting \'%s\'";
LAB_00430128:
    FUN_00408420(pcVar3,param1);
  }
  uVar4 = 1;
LAB_0043002c:
  free(param1);
  return uVar4;
}

