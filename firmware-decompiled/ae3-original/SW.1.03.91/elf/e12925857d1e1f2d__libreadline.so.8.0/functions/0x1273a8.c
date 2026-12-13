// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbrlen 的调用。
// rea decompile_all
// name: FUN_001273a8
// address: 0x1273a8
// body: available
// range: 0x1273a8-0x1275cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001273a8(void *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  wchar_t local_c;
  mbstate_t local_8;
  
  if (param_3 <= param_2) {
    return 0;
  }
  sVar6 = __ctype_get_mb_cur_max();
  iVar3 = DAT_0015351c;
  if ((sVar6 == 1) || (rl_byte_oriented != 0)) {
    return param_3 - param_2;
  }
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  param_4 = param_4 & 1;
  if (param_2 != 0) {
    param_4 = 0;
  }
  if (param_4 == 0) {
LAB_00127570:
    iVar3 = 0;
    iVar2 = param_3;
    while (iVar3 < param_2) {
      if ((_rl_utf8locale == 0) || (*(char *)((long)param_1 + (long)iVar3) < '\0')) {
        sVar6 = mbrlen((char *)((long)param_1 + (long)iVar3),(long)iVar2,&local_8);
        uVar4 = (uint)sVar6;
      }
      else {
        uVar4 = 1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
      }
      if (uVar4 < 0xfffffffe) {
        if (uVar4 == 0) break;
        iVar3 = iVar3 + uVar4;
        iVar2 = iVar2 - uVar4;
      }
      else {
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
      }
    }
    param_2 = iVar3 - param_2;
    while (iVar3 < param_3) {
      if ((_rl_utf8locale == 0) ||
         (bVar1 = *(byte *)((long)param_1 + (long)iVar3), (char)bVar1 < '\0')) {
        sVar6 = mbrtowc(&local_c,(char *)((long)param_1 + (long)iVar3),(long)iVar2,&local_8);
        uVar4 = (uint)sVar6;
      }
      else {
        uVar4 = 1;
        local_c = (uint)bVar1;
      }
      if (uVar4 < 0xfffffffe) {
        if (uVar4 == 0) break;
        iVar3 = iVar3 + uVar4;
        iVar2 = iVar2 - uVar4;
        iVar5 = FUN_001272c4(local_c);
        if (iVar5 < 0) {
          iVar5 = 1;
        }
        param_2 = param_2 + iVar5;
      }
      else {
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
        param_2 = param_2 + 1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
      }
    }
    param_2 = (iVar3 - param_3) + param_2;
  }
  else {
    if ((param_3 == DAT_0015351c) &&
       (iVar2 = memcmp(param_1,DAT_00153520,(long)param_3), iVar2 == 0)) {
      param_2 = DAT_0015352c;
      iVar3 = DAT_00153528;
    }
    else {
      if ((iVar3 < 1) ||
         (((param_3 <= iVar3 || (DAT_00153520 == (void *)0x0)) ||
          (iVar2 = memcmp(param_1,DAT_00153520,(long)iVar3), iVar2 != 0)))) goto LAB_00127570;
      param_2 = DAT_00153528 + DAT_0015352c;
      iVar3 = FUN_001273a8(param_1,iVar3,param_3,1);
    }
    param_2 = param_2 + iVar3;
  }
  return param_2;
}

