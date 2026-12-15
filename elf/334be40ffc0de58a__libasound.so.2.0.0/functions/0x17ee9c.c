// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_0017ee9c
// address: 0x17ee9c
// body: available
// range: 0x17ee9c-0x17f103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017ee9c(undefined8 *param_1)

{
  pthread_mutex_t *__mutex;
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  code *pcVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 auStack_18 [8];
  pollfd local_10;
  undefined1 auStack_8 [8];
  
  lVar9 = param_1[4];
  local_10.fd = *(int *)(param_1 + 0x1f);
  local_10.events = 1;
  iVar2 = snd_pcm_poll_descriptors(lVar9,auStack_8,1);
  if (iVar2 == 1) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x22);
    pthread_mutex_lock(__mutex);
    iVar2 = pipe((int *)(param_1 + 0x1f));
    pcVar10 = (code *)snd_lib_error;
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pcVar8 = "can\'t create a pipe";
      uVar5 = 0x172;
LAB_0017f080:
      (*pcVar10)("pcm_share.c",uVar5,"snd_pcm_share_thread",iVar2,pcVar8);
    }
    else {
      while (*(int *)(param_1 + 9) != 0) {
        uVar11 = 0x7fffffff;
        snd_pcm_avail_update(param_1[4]);
        puVar12 = (undefined8 *)*param_1;
        param_1[0x1e] = **(undefined8 **)(param_1[4] + 0x130);
        for (; puVar12 != param_1; puVar12 = (undefined8 *)*puVar12) {
          uVar3 = FUN_0017e398(puVar12[2]);
          if (uVar3 < uVar11) {
            uVar11 = uVar3;
          }
        }
        if (uVar11 == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x20) = 0;
          pthread_cond_wait((pthread_cond_t *)(param_1 + 0x28),__mutex);
        }
        else {
          uVar7 = *(ulong *)(lVar9 + 0x48);
          uVar3 = *(ulong *)(lVar9 + 0xa0);
          uVar11 = param_1[0x1e] + -1 + uVar7 + uVar11;
          if (uVar3 <= uVar11) {
            uVar11 = uVar11 - uVar3;
          }
          uVar1 = 0;
          if (uVar7 != 0) {
            uVar1 = uVar11 / uVar7;
          }
          lVar6 = uVar1 * uVar7 - **(long **)(lVar9 + 0xf0);
          if (*(int *)(lVar9 + 0x14) == 0) {
            lVar6 = lVar6 + *(long *)(lVar9 + 200);
          }
          if (lVar6 < 0) {
            lVar6 = uVar3 + lVar6;
          }
          if (*(long *)(lVar9 + 0x70) != lVar6) {
            snd_pcm_sw_params_set_avail_min(lVar9,param_1 + 0xd);
            iVar2 = snd_pcm_sw_params(lVar9,param_1 + 0xd);
            pcVar10 = (code *)snd_lib_error;
            if (iVar2 < 0) {
              piVar4 = __errno_location();
              pcVar8 = "snd_pcm_sw_params error";
              uVar5 = 0x18d;
              iVar2 = *piVar4;
              goto LAB_0017f080;
            }
          }
          *(undefined4 *)(param_1 + 0x20) = 1;
          pthread_mutex_unlock(__mutex);
          poll(&local_10,2,-1);
          pthread_mutex_lock(__mutex);
          if ((local_10.revents & 1U) != 0) {
            read(local_10.fd,auStack_18,1);
          }
        }
      }
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    (*(code *)snd_lib_error)
              ("pcm_share.c",0x16c,"snd_pcm_share_thread",0,"invalid poll descriptors %d",iVar2);
  }
  return 0;
}

