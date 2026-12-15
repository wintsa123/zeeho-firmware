// 功能：功能未能确认；可见对 AudioCapThread::AudioCapThread、sp 的调用。
// rea decompile_all
// name: AudioInit
// address: 0x1509c0
// body: available
// range: 0x1509c0-0x150a4b inclusive
// range: 0x150a88-0x150a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioInit(dvr_factory *dvr)

{
  AudioCapThread *pAVar1;
  int __in_chrg;
  int __in_chrg_00;
  dvr_factory *dvr_local;
  sp<AudioCapThread> audiocap;
  sp<AudioCapThread> sStack_10;
  int32_t hdl;
  
  pAVar1 = operator_new(0x1b0);
                    /* try { // try from 001509e0 to 001509e3 has its CatchHandler @ 00150a4c */
  AudioCapThread::AudioCapThread(pAVar1);
  android::sp<AudioCapThread>::sp(&audiocap,pAVar1);
  pAVar1 = android::sp<AudioCapThread>::operator->(&audiocap);
                    /* try { // try from 00150a10 to 00150a23 has its CatchHandler @ 00150a74 */
  hdl = AudioCapThread::reqAudioSource
                  ((_func_void_int_long_int_int_char_ptr_int_void_ptr *)pAVar1,
                   dvr_factory::__dvr_audio_data_cb_timestamp);
  android::sp<AudioCapThread>::sp(&sStack_10,&audiocap);
                    /* try { // try from 00150a34 to 00150a37 has its CatchHandler @ 00150a64 */
  dvr_factory::setAudioOps(dvr,(AudioCapThread *)&sStack_10,hdl);
  android::sp<AudioCapThread>::~sp(&sStack_10,__in_chrg);
  android::sp<AudioCapThread>::~sp(&audiocap,__in_chrg_00);
  return;
}

