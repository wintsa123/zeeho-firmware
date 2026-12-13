// 功能：功能未能确认；可见对 BIO_printf、BIO_ctrl 的调用。
// rea decompile_all
// name: FUN_0041fde8
// address: 0x41fde8
// body: available
// range: 0x41fde8-0x41ffcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0041fde8(char *param_1,char *param_2,long param_3,uint param_4,uint param_5,char *param_6,
            undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  
  while( true ) {
    if (DAT_00493778 == 0) {
      BIO_printf(bio_err,"%s [%s]:",param_1,param_2);
    }
    BIO_ctrl(bio_err,0xb,0,(void *)0x0);
    iVar4 = DAT_00493778;
    if (param_3 == 0) {
      *param_6 = '\0';
      if (iVar4 == 0) {
        pcVar6 = fgets(param_6,0x400,stdin);
        if (pcVar6 == (char *)0x0) {
          return 0;
        }
      }
      else {
        param_6[0] = '\n';
        param_6[1] = '\0';
      }
    }
    else {
      iVar4 = FUN_0041fd34(param_6,0x400,param_3,"\n",param_7);
      if (iVar4 == 0) {
        return 0;
      }
      BIO_printf(bio_err,"%s\n",param_3);
    }
    cVar1 = *param_6;
    if (cVar1 == '\0') {
      return 0;
    }
    if (cVar1 == '\n') {
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        return 1;
      }
      iVar4 = FUN_0041fd34(param_6,0x400,param_2,"\n",param_8);
      if (iVar4 == 0) {
        return 0;
      }
    }
    else if ((cVar1 == '.') && (param_6[1] == '\n')) {
      return 1;
    }
    sVar5 = strlen(param_6);
    if (param_6[(long)(int)sVar5 + -1] != '\n') {
      BIO_printf(bio_err,"weird input :-(\n");
      return 0;
    }
    iVar2 = (int)sVar5 + -1;
    iVar4 = iVar2;
    if (iVar2 < 0) {
      iVar4 = 0;
    }
    param_6[iVar2] = '\0';
    if (iVar4 < (int)param_4) {
      pcVar6 = "string is too short, it needs to be at least %d bytes long\n";
      uVar3 = param_4;
    }
    else {
      if ((int)param_5 < 0 || iVar2 <= (int)param_5) {
        return 2;
      }
      pcVar6 = "string is too long, it needs to be no more than %d bytes long\n";
      uVar3 = param_5;
    }
    BIO_printf(bio_err,pcVar6,(ulong)uVar3);
    if (DAT_00493778 != 0) break;
    if (param_3 != 0) {
      return 0;
    }
  }
  return 0;
}

