// 功能：功能未能确认；可见对 __errno_location、getenv 的调用。
// rea decompile_all
// name: rtnl_classid_generate
// address: 0x11fec4
// body: available
// range: 0x11fec4-0x120087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtnl_classid_generate(undefined8 param_1,uint *param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *param2;
  FILE *__stream;
  char *local_8;
  
  if (param_3 == 0xffffffff || param_3 == 0xfffffff1) {
    do {
      DAT_00169500 = DAT_00169500 + 0x10000;
      if (DAT_00169500 == 0xffff0000) {
        DAT_00169500 = 0x40000000;
      }
      lVar2 = FUN_0011f854();
    } while (lVar2 != 0);
    param_3 = DAT_00169500;
  }
  else {
    param_3 = param_3 & 0xffff0000;
    do {
      param_3 = param_3 + 1;
      if ((param_3 & 0xffff) == 0xffff) {
        return -8;
      }
      lVar2 = FUN_0011f854(param_3);
    } while (lVar2 != 0);
  }
  if (1 < _nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Generated new classid %#x\n","lib/route/classid.c",400,
            "rtnl_classid_generate",param_3);
    *piVar3 = iVar1;
  }
  param2 = getenv("NLSYSCONFDIR");
  if (param2 == (char *)0x0) {
    param2 = "/etc/libnl";
  }
  iVar1 = asprintf(&local_8,"%s/%s",param2,"classid");
  if (iVar1 < 0) {
    iVar1 = -5;
  }
  else {
    __stream = fopen64(local_8,"ae");
    if (__stream == (FILE *)0x0) {
      piVar3 = __errno_location();
      iVar1 = nl_syserr2nlerr(*piVar3);
      iVar1 = -iVar1;
    }
    else {
      fprintf(__stream,"%x:",(ulong)(param_3 >> 0x10));
      if ((param_3 & 0xffff) != 0) {
        fprintf(__stream,"%x",(ulong)(param_3 & 0xffff));
      }
      fprintf(__stream,"\t\t\t%s\n",param_1);
      fclose(__stream);
      iVar1 = FUN_0011f8d8(param_3,param_1);
      if (iVar1 < 0) {
        rtnl_tc_read_classid_file();
      }
      *param_2 = param_3;
      iVar1 = 0;
    }
    free(local_8);
  }
  return iVar1;
}

