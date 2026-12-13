// 功能：功能未能确认；可见对 snd_pcm_mmap_begin、snd_pcm_mmap_commit 的调用。
// rea decompile_all
// name: FUN_0016ac54
// address: 0x16ac54
// body: available
// range: 0x16ac54-0x16add3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0016ac54(long param_1,undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 local_18;
  long local_10;
  ulong local_8;
  
  puVar6 = *(undefined8 **)(param_1 + 0x1b0);
  uVar5 = *puVar6;
  lVar4 = 0;
  do {
    if (param_4 == 0) {
      return lVar4;
    }
    local_8 = 0xffffffffffffffff;
    uVar1 = snd_pcm_mmap_begin(uVar5,&local_18,&local_10,&local_8);
    if ((int)uVar1 < 0) {
LAB_0016ad4c:
      lVar2 = (long)(int)uVar1;
      if (lVar4 != 0) {
        lVar2 = lVar4;
      }
      return lVar2;
    }
    if (local_8 == 0) {
      return lVar4;
    }
    lVar2 = (*(code *)puVar6[3])(param_1,param_2,param_3,param_4,local_18,local_10,&local_8);
    uVar1 = FUN_0016aa94(uVar5);
    if (uVar1 < local_8) {
      pcVar3 = (code *)snd_err_msg;
      FUN_0016aa94(uVar5);
      (*pcVar3)("pcm_plugin.c",0x109,"snd_pcm_plugin_write_areas",0,"write overflow %ld > %ld");
      uVar1 = 0xffffffe0;
      goto LAB_0016ad4c;
    }
    uVar1 = snd_pcm_mmap_commit(uVar5,local_10,local_8);
    if ((long)uVar1 < 1) goto LAB_0016ad4c;
    if (uVar1 != local_8) {
      uVar1 = (*(code *)puVar6[5])(param_1,local_18,uVar1 + local_10,local_8,local_8 - uVar1);
      if ((long)uVar1 < 0) goto LAB_0016ad4c;
      lVar2 = lVar2 - uVar1;
    }
    param_3 = param_3 + lVar2;
    snd1_pcm_mmap_appl_forward(param_1,lVar2);
    lVar4 = lVar4 + lVar2;
    param_4 = param_4 - lVar2;
  } while( true );
}

