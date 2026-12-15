// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_00117638
// address: 0x117638
// body: available
// range: 0x117638-0x117733 inclusive
// range: 0x117738-0x1177a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117638(long param_1,void *param_2,int param_3,ulong param_4,int param_5)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar6 + 0x690);
  pthread_mutex_lock(__mutex);
  iVar5 = *(int *)(lVar6 + 0x68c);
  if (iVar5 == 0x20) {
    pthread_mutex_unlock(__mutex);
    printf("(%s),line(%d) : (f:%s, l:%d) fatal error! AudioEncPro: no valid fifo\n\n",
           "AllwinnerAlibs",0xf5,"ReleaseAudioEncBuf",0xf5);
    uVar4 = 0xffffffff;
  }
  else if (*(int *)(lVar6 + 0x684) == param_5) {
    lVar1 = lVar6 + (long)*(int *)(lVar6 + 0x684) * 0x10;
    if (((*(void **)(lVar1 + 0x480) != param_2) || (*(int *)(lVar1 + 0x488) != param_3)) ||
       (*(uint *)(lVar1 + 0x48c) != param_4)) {
      printf("(%s),line(%d) : (f:%s, l:%d) fatal error, check code!buf[%p->%p]size[%d->%d]pts[%lld->%lld]\n"
             ,"AllwinnerAlibs",0x107,"ReleaseAudioEncBuf",0x107,param_2,*(void **)(lVar1 + 0x480),
             param_3,*(int *)(lVar1 + 0x488),param_4,(ulong)*(uint *)(lVar1 + 0x48c));
      param_5 = *(int *)(lVar6 + 0x684);
      iVar5 = *(int *)(lVar6 + 0x68c);
    }
    uVar3 = -(param_5 + 1U);
    uVar2 = param_5 + 1U & 0x1f;
    *(int *)(lVar6 + 0x68c) = iVar5 + 1;
    if (-1 < (int)uVar3) {
      uVar2 = -(uVar3 & 0x1f);
    }
    *(uint *)(lVar6 + 0x684) = uVar2;
    pthread_mutex_unlock(__mutex);
    uVar4 = 0;
  }
  else {
    pthread_mutex_unlock(__mutex);
    printf("(%s),line(%d) : (f:%s, l:%d) fatal error! nReleaseId[%d]!=readId[%d]\n\n",
           "AllwinnerAlibs",0xfb,"ReleaseAudioEncBuf",0xfb,param_5,*(int *)(lVar6 + 0x684));
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

