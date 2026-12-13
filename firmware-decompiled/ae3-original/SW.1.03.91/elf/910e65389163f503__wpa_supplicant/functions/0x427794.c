// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00427794
// address: 0x427794
// body: available
// range: 0x427794-0x427a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00427794(char *param_1,long param_2,uint param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  
  if ((param_3 >> 9 & 1) == 0) {
    __s = param_1;
LAB_00427800:
    if ((param_3 >> 8 & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sGCMP-256",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 4 & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sCCMP",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 6 & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sGCMP",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 3 & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sTKIP",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 5 & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sAES-128-CMAC",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 0xb & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sBIP-GMAC-128",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 0xc & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sBIP-GMAC-256",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 >> 0xd & 1) != 0) {
      pcVar1 = "";
      if (__s != param_1) {
        pcVar1 = param_4;
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sBIP-CMAC-256",pcVar1);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    if ((param_3 & 1) != 0) {
      if (__s == param_1) {
        param_4 = "";
      }
      iVar2 = snprintf(__s,param_2 - (long)__s,"%sNONE",param_4);
      if ((iVar2 < 0) || ((ulong)(param_2 - (long)__s) <= (ulong)(long)iVar2)) goto LAB_004277e4;
      __s = __s + iVar2;
    }
    iVar2 = (int)__s - (int)param_1;
  }
  else {
    snprintf(param_1,param_2 - (long)param_1,"%sCCMP-256",&DAT_005034e4);
    __s = param_1 + 8;
    if (8 < (ulong)(param_2 - (long)param_1)) goto LAB_00427800;
LAB_004277e4:
    iVar2 = -1;
  }
  return iVar2;
}

