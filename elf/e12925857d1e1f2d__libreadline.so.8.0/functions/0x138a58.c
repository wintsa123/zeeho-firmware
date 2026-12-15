// 功能：功能未能确认；可见对 _rl_adjust_point、strlen 的调用。
// rea decompile_all
// name: _rl_find_next_mbchar
// address: 0x138a58
// body: available
// range: 0x138a58-0x138bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _rl_find_next_mbchar(long param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  wchar_t local_c;
  mbstate_t local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  if (0 < param_3) {
    iVar2 = _rl_adjust_point(param_1,param_2,&local_8);
    iVar2 = iVar2 + param_2;
    if (iVar2 == param_2 + -1) {
      param_2 = param_2 + 1;
    }
    else {
      param_3 = param_3 - (uint)(param_2 < iVar2);
      param_2 = iVar2;
      while (param_3 != 0) {
        pcVar5 = (char *)(param_1 + param_2);
        sVar3 = strlen(pcVar5);
        if (sVar3 == 0) break;
        if (_rl_utf8locale == 0) {
LAB_00138b98:
          uVar4 = mbrtowc(&local_c,pcVar5,sVar3,&local_8);
        }
        else {
          bVar1 = *(byte *)(param_1 + param_2);
          if ((char)bVar1 < '\0') goto LAB_00138b98;
          uVar4 = 1;
          local_8.__count = 0;
          local_8.__value.__wch = 0;
          local_c = (uint)bVar1;
        }
        if (uVar4 < 0xfffffffffffffffe) {
          if (uVar4 == 0) break;
          param_2 = param_2 + (int)uVar4;
          if (param_4 == 0) {
            param_3 = param_3 + -1;
          }
          else {
            iVar2 = FUN_001385e0(local_c);
            param_3 = param_3 - (uint)(iVar2 != 0);
          }
        }
        else {
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
          local_8.__count = 0;
          local_8.__value.__wch = 0;
        }
      }
      if (param_4 != 0) {
        pcVar5 = (char *)(param_1 + param_2);
        sVar3 = strlen(pcVar5);
        while ((sVar3 = mbrtowc(&local_c,pcVar5,sVar3,&local_8),
               sVar3 - 1 < 0xfffffffffffffffc || sVar3 == 0xfffffffffffffffd &&
               (iVar2 = FUN_001385e0(local_c), iVar2 == 0))) {
          param_2 = param_2 + (int)sVar3;
          pcVar5 = (char *)(param_1 + param_2);
          sVar3 = strlen(pcVar5);
        }
      }
    }
  }
  return param_2;
}

