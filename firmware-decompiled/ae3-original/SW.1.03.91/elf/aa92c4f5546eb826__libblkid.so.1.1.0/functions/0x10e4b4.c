// 功能：功能未能确认；可见对 getpid、strcmp 的调用。
// rea decompile_all
// name: FUN_0010e4b4
// address: 0x10e4b4
// body: available
// range: 0x10e4b4-0x10e70f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010e4b4(char *param_1,undefined8 param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *__src;
  undefined1 auStack_1080 [16];
  uint local_1070;
  char acStack_1000 [4096];
  
  pFVar1 = _stderr;
  if ((DAT_00150b0c >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
    FUN_0010e418("evaluating by udev %s=%s",param_1,param_2);
  }
  iVar3 = strcmp(param_1,"UUID");
  if (iVar3 == 0) {
    __src = "/dev/disk/by-uuid/";
  }
  else {
    iVar3 = strcmp(param_1,"LABEL");
    if (iVar3 == 0) {
      __src = "/dev/disk/by-label/";
    }
    else {
      iVar3 = strcmp(param_1,"PARTLABEL");
      if (iVar3 == 0) {
        __src = "/dev/disk/by-partlabel/";
      }
      else {
        iVar3 = strcmp(param_1,"PARTUUID");
        pFVar1 = _stderr;
        if (iVar3 != 0) {
          if ((DAT_00150b0c >> 7 & 1) == 0) {
            return 0;
          }
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
          FUN_0010e418("unsupported token %s",param_1);
          return 0;
        }
        __src = "/dev/disk/by-partuuid/";
      }
    }
  }
  strcpy(acStack_1000,__src);
  sVar4 = strlen(acStack_1000);
  iVar3 = blkid_encode_string(param_2,acStack_1000 + sVar4,0x1000 - sVar4);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    if ((DAT_00150b0c >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
      FUN_0010e418("expected udev link: %s",acStack_1000);
    }
    iVar3 = FUN_00136648(acStack_1000,auStack_1080);
    pFVar1 = _stderr;
    if (iVar3 == 0) {
      if ((local_1070 & 0xf000) == 0x6000) {
        uVar5 = FUN_00124dbc(acStack_1000);
        return uVar5;
      }
    }
    else if ((DAT_00150b0c >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
      FUN_0010e418("failed to evaluate by udev");
    }
  }
  return 0;
}

