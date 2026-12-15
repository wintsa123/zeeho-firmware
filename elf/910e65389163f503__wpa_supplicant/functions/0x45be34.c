// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0045be34
// address: 0x45be34
// body: available
// range: 0x45be34-0x45bfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045be34(uint *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  code *pcVar5;
  char *param5;
  ulong uVar6;
  
  if (param_1 != (uint *)0x0) {
    if (*param_1 < 0xd) {
      pcVar4 = *(char **)(&DAT_004e4ae0 + (ulong)*param_1 * 8);
    }
    else {
      pcVar4 = "UNKNOWN";
    }
    iVar1 = snprintf(param_2,param_3,"EAP state=%s\n",pcVar4);
    if ((-1 < iVar1) && (uVar6 = (ulong)iVar1, uVar6 < param_3)) {
      if (param_1[1] != 0) {
        lVar3 = *(long *)(param_1 + 0x1e);
        if ((lVar3 == 0) && (lVar3 = FUN_0045dcf8(0), lVar3 == 0)) {
          pcVar4 = "?";
        }
        else {
          pcVar4 = *(char **)(lVar3 + 8);
        }
        iVar2 = snprintf(param_2 + uVar6,param_3 - uVar6,"selectedMethod=%d (EAP-%s)\n",param_1[1],
                         pcVar4);
        if (iVar2 < 0) {
          return iVar1;
        }
        if (param_3 - uVar6 <= (ulong)(long)iVar2) {
          return iVar1;
        }
        iVar1 = iVar1 + iVar2;
        if ((*(long *)(param_1 + 0x1e) != 0) &&
           (pcVar5 = *(code **)(*(long *)(param_1 + 0x1e) + 0x38), pcVar5 != (code *)0x0)) {
          iVar2 = (*pcVar5)(param_1,*(undefined8 *)(param_1 + 0x26),param_2 + iVar1,
                            param_3 - (long)iVar1,param_4);
          iVar1 = iVar1 + iVar2;
        }
      }
      if (param_4 == 0) {
        return iVar1;
      }
      param_3 = param_3 - (long)iVar1;
      if (param_1[2] < 5) {
        pcVar4 = (&PTR_s_NONE_004c959a_0x21_004e4aa0)[param_1[2]];
      }
      else {
        pcVar4 = "UNKNOWN";
      }
      if (param_1[6] < 3) {
        param5 = *(char **)(&DAT_004e4ac8 + (ulong)param_1[6] * 8);
      }
      else {
        param5 = "UNKNOWN";
      }
      iVar2 = snprintf(param_2 + iVar1,param_3,
                       "reqMethod=%d\nmethodState=%s\ndecision=%s\nClientTimeout=%d\n",param_1[0xb],
                       pcVar4,param5,param_1[0xf]);
      if (iVar2 < 0) {
        return iVar1;
      }
      if ((ulong)(long)iVar2 < param_3) {
        return iVar1 + iVar2;
      }
      return iVar1;
    }
  }
  return 0;
}

