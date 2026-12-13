// 功能：功能未能确认；可见对 calloc、alsa_lib_resampler_set_quality 的调用。
// rea decompile_all
// name: alsa_lib_resampler_init_frac
// address: 0x102c38
// body: available
// range: 0x102c38-0x102d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
alsa_lib_resampler_init_frac
          (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          uint param_6,undefined4 *param_7)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  size_t __nmemb;
  
  if (10 < param_6) {
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 3;
    }
    return (undefined8 *)0x0;
  }
  puVar1 = calloc(0x78,1);
  *puVar1 = 0;
  puVar1[1] = 0;
  __nmemb = (size_t)(int)(param_1 << 2);
  *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  *(uint *)((long)puVar1 + 0x14) = param_1;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[10] = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0x100000001;
  *(undefined4 *)(puVar1 + 5) = 0x3f800000;
  pvVar2 = calloc(__nmemb,1);
  puVar1[7] = pvVar2;
  pvVar3 = calloc(__nmemb,1);
  puVar1[9] = pvVar3;
  pvVar4 = calloc(__nmemb,1);
  puVar1[8] = pvVar4;
  if (param_1 != 0) {
    lVar5 = 0;
    do {
      *(undefined4 *)((long)pvVar2 + lVar5 * 4) = 0;
      *(undefined4 *)((long)pvVar3 + lVar5 * 4) = 0;
      *(undefined4 *)((long)pvVar4 + lVar5 * 4) = 0;
      lVar5 = lVar5 + 1;
    } while ((uint)lVar5 < param_1);
  }
  alsa_lib_resampler_set_quality(puVar1,param_6);
  alsa_lib_resampler_set_rate_frac(puVar1,param_2,param_3,param_4,param_5);
  FUN_00102088(puVar1);
  *(undefined4 *)(puVar1 + 6) = 1;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  return puVar1;
}

