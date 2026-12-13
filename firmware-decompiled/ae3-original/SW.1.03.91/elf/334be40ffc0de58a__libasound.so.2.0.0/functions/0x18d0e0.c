// 功能：功能未能确认；可见对 snd_pcm_state、snd_pcm_prepare 的调用。
// rea decompile_all
// name: snd_pcm_direct_slave_recover
// address: 0x18d0e0
// body: available
// range: 0x18d0e0-0x18d32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_direct_slave_recover(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  
  iVar1 = FUN_0018c81c();
  if (iVar1 < 0) {
    pcVar5 = "SEMDOWN FAILED with err %d";
    uVar3 = 0x244;
  }
  else {
    iVar1 = snd_pcm_state(*(undefined8 *)(param_1 + 10));
    if (iVar1 == 4) {
      iVar1 = snd_pcm_prepare(*(undefined8 *)(param_1 + 10));
      if (iVar1 < 0) {
        (*(code *)snd_lib_error)
                  ("pcm_direct.c",0x255,"snd_pcm_direct_slave_recover",0,
                   "recover: unable to prepare slave");
        iVar2 = FUN_0018c8ac(param_1);
        if (-1 < iVar2) {
          return iVar1;
        }
        uVar3 = 0x259;
      }
      else {
        if (*param_1 == 0x19) {
          uVar3 = FUN_0018bf5c(*(undefined8 *)(param_1 + 10));
          lVar4 = *(long *)(param_1 + 10);
          snd_pcm_areas_silence
                    (uVar3,0,*(undefined4 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 200),
                     *(undefined4 *)(lVar4 + 0x38));
        }
        iVar1 = snd_pcm_start(*(undefined8 *)(param_1 + 10));
        if (-1 < iVar1) {
          *(int *)(*(long *)(param_1 + 8) + 0x1a4) = *(int *)(*(long *)(param_1 + 8) + 0x1a4) + 1;
          iVar1 = FUN_0018c8ac(param_1);
          if (-1 < iVar1) {
            return 0;
          }
          pcVar5 = "SEMUP FAILED with err %d";
          uVar3 = 0x276;
          goto LAB_0018d130;
        }
        (*(code *)snd_lib_error)
                  ("pcm_direct.c",0x269,"snd_pcm_direct_slave_recover",0,
                   "recover: unable to start slave");
        iVar2 = FUN_0018c8ac(param_1);
        if (-1 < iVar2) {
          return iVar1;
        }
        uVar3 = 0x26d;
      }
      (*(code *)snd_lib_error)
                ("pcm_direct.c",uVar3,"snd_pcm_direct_slave_recover",0,"SEMUP FAILED with err %d",
                 iVar2);
      return iVar2;
    }
    iVar1 = FUN_0018c8ac(param_1);
    if (-1 < iVar1) {
      return 0;
    }
    pcVar5 = "SEMUP FAILED with err %d";
    uVar3 = 0x24d;
  }
LAB_0018d130:
  (*(code *)snd_lib_error)("pcm_direct.c",uVar3,"snd_pcm_direct_slave_recover",0,pcVar5,iVar1);
  return iVar1;
}

