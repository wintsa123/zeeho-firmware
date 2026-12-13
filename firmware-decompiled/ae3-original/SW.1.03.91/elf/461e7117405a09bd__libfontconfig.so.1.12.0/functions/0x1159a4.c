// 功能：功能未能确认；可见对 FcConfigCreate、FcConfigParseAndLoad 的调用。
// rea decompile_all
// name: FUN_001159a4
// address: 0x1159a4
// body: available
// range: 0x1159a4-0x115b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_001159a4(long param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  byte *pbVar8;
  size_t sVar9;
  char *__ptr;
  
  if ((param_1 == 0) && (param_1 = FcConfigCreate(), param_1 == 0)) {
    return 0;
  }
  FUN_00110638();
  iVar3 = FcConfigParseAndLoad(param_1,0,1);
  if (iVar3 == 0) {
    uVar5 = FcConfigGetSysRoot(param_1);
  }
  else {
    FUN_00122e1c(param_1,"/usr/share/fontconfig/conf.avail",0);
    if (*(long *)(param_1 + 0x10) == 0) {
      return param_1;
    }
    if (*(int *)(*(long *)(param_1 + 0x10) + 4) != 0) {
      return param_1;
    }
    pcVar7 = getenv("FONTCONFIG_FILE");
    pbVar8 = (byte *)getenv("FONTCONFIG_PATH");
    if (((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) &&
       ((pbVar8 == (byte *)0x0 || (bVar1 = *pbVar8, pbVar8 = (byte *)(ulong)bVar1, bVar1 == 0)))) {
      fputs("Fontconfig warning: no <cachedir> elements found. Check configuration.\n",_stderr);
      uVar4 = fprintf(_stderr,"Fontconfig warning: adding <cachedir>%s</cachedir>\n",
                      "/var/cache/fontconfig");
      pbVar8 = (byte *)(ulong)uVar4;
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pcVar7 = (char *)FUN_0010cb0c(pbVar8);
    if (pcVar7 != (char *)0x0) {
      sVar9 = strlen(pcVar7);
      __ptr = realloc(pcVar7,sVar9 + 0xc);
      if (__ptr != (char *)0x0) {
        builtin_strncpy(__ptr + sVar9,"/fontconfig",0xc);
        if (!bVar2) {
          fputs("Fontconfig warning: adding <cachedir prefix=\"xdg\">fontconfig</cachedir>\n",
                _stderr);
        }
        iVar3 = FUN_0010b628(param_1,"/var/cache/fontconfig");
        if ((iVar3 != 0) && (iVar3 = FUN_0010b628(param_1,__ptr), iVar3 != 0)) {
          FcStrFree(__ptr);
          return param_1;
        }
        pcVar7 = __ptr;
      }
    }
    uVar5 = FcConfigGetSysRoot(param_1);
    fputs("Fontconfig error: out of memory",_stderr);
    if (pcVar7 != (char *)0x0) {
      FcStrFree(pcVar7);
    }
  }
  lVar6 = FUN_00115944(uVar5);
  FcConfigDestroy(param_1);
  return lVar6;
}

