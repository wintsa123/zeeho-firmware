// 功能：功能未能确认；可见对 pthread_mutex_lock、printf 的调用。
// rea decompile_all
// name: FUN_001177a8
// address: 0x1177a8
// body: available
// range: 0x1177a8-0x1178bb inclusive
// range: 0x1178c0-0x1178e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001177a8(long param_1,undefined8 *param_2,undefined4 *param_3,ulong *param_4,int *param_5)

{
  long lVar1;
  uint uVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  int param5;
  int param6;
  uint uVar4;
  int param2;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar5 + 0x690);
  pthread_mutex_lock(__mutex);
  if (0x1f < *(int *)(lVar5 + 0x68c)) goto LAB_001178ac;
  iVar3 = *(int *)(lVar5 + 0x680);
  param5 = *(int *)(lVar5 + 0x684);
  param6 = *(int *)(lVar5 + 0x688);
  if (param5 < iVar3) {
    param2 = 0xbc;
    if (param6 < param5 || iVar3 < param6) goto LAB_00117890;
  }
  else if (iVar3 < param5) {
    if ((param6 > iVar3 && param5 != param6) && (param6 <= iVar3 || param6 <= param5)) {
      param2 = 0xca;
LAB_00117890:
      printf("(%s),line(%d) : (f:%s, l:%d) fatal error! read_id[%d], prefechId[%d], writeId[%d], check code!\n\n"
             ,"AllwinnerAlibs",param2,"GetAudioEncBuf",param2,param5,param6,iVar3);
      goto LAB_001178ac;
    }
  }
  else if (*(int *)(lVar5 + 0x68c) != 0) {
    param2 = 0xd4;
    goto LAB_00117890;
  }
  if (iVar3 != param6) {
    lVar1 = lVar5 + (long)param6 * 0x10;
    *param_2 = *(undefined8 *)(lVar1 + 0x480);
    *param_3 = *(undefined4 *)(lVar1 + 0x488);
    iVar3 = *(int *)(lVar5 + 0x688);
    *param_4 = (ulong)*(uint *)(lVar5 + (long)iVar3 * 0x10 + 0x48c);
    *param_5 = iVar3;
    uVar2 = *(int *)(lVar5 + 0x688) + 1;
    uVar4 = -uVar2;
    uVar2 = uVar2 & 0x1f;
    if (-1 < (int)uVar4) {
      uVar2 = -(uVar4 & 0x1f);
    }
    *(uint *)(lVar5 + 0x688) = uVar2;
    pthread_mutex_unlock(__mutex);
    return 0;
  }
LAB_001178ac:
  pthread_mutex_unlock(__mutex);
  return 0xffffffff;
}

