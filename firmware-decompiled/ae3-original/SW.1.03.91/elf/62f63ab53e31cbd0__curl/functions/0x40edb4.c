// 功能：功能未能确认；可见对 strcmp、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_0040edb4
// address: 0x40edb4
// body: available
// range: 0x40edb4-0x40f01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040edb4(undefined8 param_1,byte param_2,long param_3,char *param_4,uint param_5,
                char *param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined **ppuVar6;
  char *pcVar7;
  void *__ptr;
  char acStack_120 [264];
  char *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_5 < 10000) {
    for (ppuVar6 = &PTR_s_CURLOPT_SSL_VERIFYPEER_00419668; *ppuVar6 != (char *)0x0;
        ppuVar6 = ppuVar6 + 2) {
      iVar3 = strcmp(param_4,*ppuVar6);
      if (iVar3 == 0) {
        pcVar7 = ppuVar6[1];
        goto LAB_0040ee38;
      }
    }
    pcVar7 = (char *)0x0;
LAB_0040ee38:
    curl_msnprintf(acStack_120,0x100,&DAT_00419ffd,param_6);
    iVar3 = curl_easy_setopt(param_1,param_5,param_6);
    bVar2 = pcVar7 == param_6;
LAB_0040ee68:
    param_2 = 0;
    bVar1 = false;
    pcVar7 = acStack_120;
  }
  else {
    if (29999 < param_5) {
      curl_msnprintf(acStack_120,0x100,"(curl_off_t)%ld",param_6);
      iVar3 = curl_easy_setopt(param_1,param_5,param_6);
      bVar2 = param_6 == (char *)0x0;
      goto LAB_0040ee68;
    }
    if (param_5 < 20000) {
      param_2 = param_2 & param_6 != (char *)0x0;
      if (param_2 == 0) {
        if (param_6 == (char *)0x0) goto LAB_0040eeb4;
        bVar2 = false;
        bVar1 = true;
        pcVar7 = "objectpointer";
      }
      else {
        bVar2 = false;
        bVar1 = false;
        pcVar7 = param_6;
      }
    }
    else {
      param_2 = 0;
      if (param_6 == (char *)0x0) {
LAB_0040eeb4:
        bVar1 = false;
        bVar2 = true;
        pcVar7 = (char *)0x0;
      }
      else {
        bVar2 = false;
        bVar1 = true;
        pcVar7 = "functionpointer";
      }
    }
    iVar3 = curl_easy_setopt(param_1,param_5,param_6);
  }
  __ptr = (void *)0x0;
  if (*(long *)(param_3 + 0x40) != 0) {
    bVar2 = (bool)(bVar2 ^ 1);
    if (iVar3 != 0) {
      bVar2 = false;
    }
    if (bVar2) {
      if (bVar1) {
        pcVar5 = "%s set to a %s";
        puVar4 = &DAT_0042b410;
      }
      else {
        if (param_2 != 0) {
          __ptr = (void *)FUN_0040e32c(pcVar7);
          if (__ptr == (void *)0x0) {
            iVar3 = 0x1b;
          }
          else {
            iVar3 = FUN_0040481c(&DAT_0042b408,"curl_easy_setopt(hnd, %s, \"%s\");",param_4,__ptr);
          }
          goto LAB_0040efd4;
        }
        pcVar5 = "curl_easy_setopt(hnd, %s, %s);";
        puVar4 = &DAT_0042b408;
      }
      iVar3 = FUN_0040481c(puVar4,pcVar5,param_4,pcVar7);
    }
    __ptr = (void *)0x0;
  }
LAB_0040efd4:
  free(__ptr);
  return iVar3;
}

