// 功能：功能未能确认；可见对 snd_pcm_rewind、snd1_pcm_mmap_appl_forward 的调用。
// rea decompile_all
// name: FUN_0017e838
// address: 0x17e838
// body: available
// range: 0x17e838-0x17ea77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0017e838(long param_1,undefined8 param_2,long param_3)

{
  pthread_mutex_t *__mutex;
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long extraout_x8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
  __mutex = (pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x1b0) + 0x18) + 0x110);
  pthread_mutex_lock(__mutex);
  lVar9 = *(long *)(param_1 + 0x1b0);
  puVar10 = *(undefined8 **)(lVar9 + 0x18);
  lVar11 = puVar10[4];
  if ((*(int *)(param_1 + 0x14) == 0) && (*(int *)(lVar9 + 0x48) == 3)) {
    lVar7 = **(long **)(lVar11 + 0xf0) - *(long *)(lVar9 + 0x58);
    if (*(long *)(param_1 + 200) < lVar7) {
      lVar7 = lVar7 - *(long *)(param_1 + 0xa0);
    }
    else if (lVar7 < -*(long *)(param_1 + 200)) {
      lVar7 = lVar7 + *(long *)(param_1 + 0xa0);
    }
    if ((0 < lVar7) && (lVar7 = snd_pcm_rewind(lVar11), lVar7 < 0)) goto LAB_0017e990;
  }
  snd1_pcm_mmap_appl_forward(param_1,param_3);
  if (*(int *)(lVar9 + 0x48) == 3) {
    lVar2 = FUN_0017d668(puVar10);
    lVar7 = 0;
    lVar8 = *(long *)(puVar10[4] + 200);
    lVar9 = lVar2;
    for (puVar6 = (undefined8 *)*puVar10; puVar6 != puVar10; puVar6 = (undefined8 *)*puVar6) {
      if ((*(int *)(puVar6 + 9) == 3) ||
         ((*(int *)(puVar6 + 9) == 5 && (*(int *)(puVar6[2] + 0x14) == 0)))) {
        lVar5 = FUN_0017d634();
        lVar5 = extraout_x8 - lVar5;
        if (lVar7 < lVar5) {
          lVar7 = lVar5;
        }
        lVar2 = extraout_x8;
        if ((*(int *)(puVar6 + 9) == 3) && (lVar5 < lVar9)) {
          lVar9 = lVar5;
        }
      }
    }
    if (lVar7 != 0) {
      lVar5 = lVar9;
      if (lVar9 < 0) {
        lVar5 = 0;
      }
      lVar2 = puVar6[0xb] - (lVar8 - lVar2);
      if (lVar5 < lVar2) {
        lVar9 = lVar7;
        if (lVar2 < lVar7) {
          lVar9 = lVar2;
        }
      }
      else if (lVar9 < 0) goto LAB_0017ea1c;
      if (lVar9 != 0) {
        uVar3 = FUN_0017ded0(lVar11);
        lVar7 = snd_pcm_mmap_commit(lVar11,uVar3,lVar9);
        puVar1 = snd_err_msg;
        if (lVar7 < 0) {
          piVar4 = __errno_location();
          (*(code *)puVar1)("pcm_share.c",0x34c,"_snd_pcm_share_mmap_commit",*piVar4,
                            "snd_pcm_mmap_commit error");
          goto LAB_0017e990;
        }
        if (lVar9 != lVar7) {
          piVar4 = __errno_location();
          (*(code *)puVar1)("pcm_share.c",0x350,"_snd_pcm_share_mmap_commit",*piVar4,
                            "commit returns %ld for size %ld",lVar7,lVar9);
          goto LAB_0017e990;
        }
      }
    }
LAB_0017ea1c:
    FUN_0017e6f4(param_1);
  }
  lVar7 = param_3;
LAB_0017e990:
  pthread_mutex_unlock(__mutex);
  return lVar7;
}

