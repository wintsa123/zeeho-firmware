// 功能：功能未能确认；可见对 ecLog、std::condition_variable::notify_all 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::stop
// address: 0x230b30
// body: available
// range: 0x230b30-0x23108b inclusive
// range: 0x2310a8-0x2310af inclusive
// range: 0x2310d8-0x2310df inclusive
// range: 0x2310e8-0x2310ef inclusive
// range: 0x231118-0x23111f inclusive
// range: 0x231128-0x23113b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x231088 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2310ac to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2310dc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2310ec to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23111c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x231128 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23112c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is exclu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00231044) */
/* CarbitECSDK::P2CService::stop() */

void __thiscall CarbitECSDK::P2CService::stop(P2CService *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  pthread_mutex_t *local_1e0;
  char local_1d8;
  pthread_mutex_t *local_1d0;
  char local_1c8;
  pthread_mutex_t *local_1c0;
  char local_1b8;
  pthread_mutex_t *local_1b0;
  char local_1a8;
  pthread_mutex_t *local_1a0;
  char local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  ecLog(1,2,&DAT_003e7610,"[P2CService]stop");
  this[0x98] = (P2CService)0x0;
  std::condition_variable::notify_all((condition_variable *)(this + 0x230));
  std::condition_variable::notify_all((condition_variable *)(this + 0x260));
  std::condition_variable::notify_all((condition_variable *)(this + 0x290));
  std::condition_variable::notify_all((condition_variable *)(this + 0x2c0));
  std::condition_variable::notify_all((condition_variable *)(this + 0x2f0));
  if (*(thread **)(this + 0x70) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x70));
    *(undefined8 *)(this + 0x70) = 0;
  }
  if (*(thread **)(this + 0x78) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x78));
    *(undefined8 *)(this + 0x78) = 0;
  }
  if (*(thread **)(this + 0x80) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x80));
    *(undefined8 *)(this + 0x80) = 0;
  }
  if (*(thread **)(this + 0x88) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x88));
    *(undefined8 *)(this + 0x88) = 0;
  }
  if (*(thread **)(this + 0x90) != (thread *)0x0) {
    releaseThread(this,*(thread **)(this + 0x90));
    *(undefined8 *)(this + 0x90) = 0;
  }
  local_1e0 = (pthread_mutex_t *)(this + 800);
  local_1d8 = 0;
  iVar11 = pthread_mutex_lock(local_1e0);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar11);
  }
  local_1d8 = '\x01';
  local_190 = 0;
  uStack_188 = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  uStack_148 = 0;
                    /* try { // try from 00230c40 to 00230c43 has its CatchHandler @ 0023108c */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_190,0);
  uVar1 = *(undefined8 *)(this + 0xa0);
  uVar6 = *(undefined8 *)(this + 0xa8);
  *(undefined8 *)(this + 0xa0) = local_190;
  *(undefined8 *)(this + 0xa8) = uStack_188;
  uVar2 = *(undefined8 *)(this + 0xb0);
  uVar7 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(this + 0xb0) = local_180;
  *(undefined8 *)(this + 0xb8) = uStack_178;
  uVar3 = *(undefined8 *)(this + 0xc0);
  uVar8 = *(undefined8 *)(this + 200);
  uVar4 = *(undefined8 *)(this + 0xd0);
  uVar9 = *(undefined8 *)(this + 0xd8);
  uVar5 = *(undefined8 *)(this + 0xe0);
  uVar10 = *(undefined8 *)(this + 0xe8);
  *(undefined8 *)(this + 0xc0) = local_170;
  *(undefined8 *)(this + 200) = uStack_168;
  *(undefined8 *)(this + 0xd0) = local_160;
  *(undefined8 *)(this + 0xd8) = uStack_158;
  *(undefined8 *)(this + 0xe0) = local_150;
  *(undefined8 *)(this + 0xe8) = uStack_148;
  local_190 = uVar1;
  uStack_188 = uVar6;
  local_180 = uVar2;
  uStack_178 = uVar7;
  local_170 = uVar3;
  uStack_168 = uVar8;
  local_160 = uVar4;
  uStack_158 = uVar9;
  local_150 = uVar5;
  uStack_148 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_190);
  if (local_1d8 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00231088 to 0023108b has its CatchHandler @ 0023108c */
    std::__throw_system_error(1);
  }
  if (local_1e0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_1e0);
    local_1d8 = '\0';
  }
  local_1d0 = (pthread_mutex_t *)(this + 0x350);
  local_1c8 = 0;
  iVar11 = pthread_mutex_lock(local_1d0);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023112c to 0023112f has its CatchHandler @ 0023108c */
    std::__throw_system_error(iVar11);
  }
  local_1c8 = '\x01';
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00230d00 to 00230d03 has its CatchHandler @ 002310e0 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_140,0);
  uVar1 = *(undefined8 *)(this + 0xf0);
  uVar6 = *(undefined8 *)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = local_140;
  *(undefined8 *)(this + 0xf8) = uStack_138;
  uVar2 = *(undefined8 *)(this + 0x100);
  uVar7 = *(undefined8 *)(this + 0x108);
  *(undefined8 *)(this + 0x100) = local_130;
  *(undefined8 *)(this + 0x108) = uStack_128;
  uVar3 = *(undefined8 *)(this + 0x110);
  uVar8 = *(undefined8 *)(this + 0x118);
  uVar4 = *(undefined8 *)(this + 0x120);
  uVar9 = *(undefined8 *)(this + 0x128);
  uVar5 = *(undefined8 *)(this + 0x130);
  uVar10 = *(undefined8 *)(this + 0x138);
  *(undefined8 *)(this + 0x110) = local_120;
  *(undefined8 *)(this + 0x118) = uStack_118;
  *(undefined8 *)(this + 0x120) = local_110;
  *(undefined8 *)(this + 0x128) = uStack_108;
  *(undefined8 *)(this + 0x130) = local_100;
  *(undefined8 *)(this + 0x138) = uStack_f8;
  local_140 = uVar1;
  uStack_138 = uVar6;
  local_130 = uVar2;
  uStack_128 = uVar7;
  local_120 = uVar3;
  uStack_118 = uVar8;
  local_110 = uVar4;
  uStack_108 = uVar9;
  local_100 = uVar5;
  uStack_f8 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_140);
  if (local_1c8 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002310dc to 002310df has its CatchHandler @ 002310e0 */
    std::__throw_system_error(1);
  }
  if (local_1d0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_1d0);
    local_1c8 = '\0';
  }
  local_1c0 = (pthread_mutex_t *)(this + 0x380);
  local_1b8 = 0;
  iVar11 = pthread_mutex_lock(local_1c0);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00231130 to 00231133 has its CatchHandler @ 002310e0 */
    std::__throw_system_error(iVar11);
  }
  local_1b8 = '\x01';
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
                    /* try { // try from 00230dc0 to 00230dc3 has its CatchHandler @ 002310b0 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_f0,0);
  uVar1 = *(undefined8 *)(this + 0x140);
  uVar6 = *(undefined8 *)(this + 0x148);
  *(undefined8 *)(this + 0x140) = local_f0;
  *(undefined8 *)(this + 0x148) = uStack_e8;
  uVar2 = *(undefined8 *)(this + 0x150);
  uVar7 = *(undefined8 *)(this + 0x158);
  *(undefined8 *)(this + 0x150) = local_e0;
  *(undefined8 *)(this + 0x158) = uStack_d8;
  uVar3 = *(undefined8 *)(this + 0x160);
  uVar8 = *(undefined8 *)(this + 0x168);
  uVar4 = *(undefined8 *)(this + 0x170);
  uVar9 = *(undefined8 *)(this + 0x178);
  uVar5 = *(undefined8 *)(this + 0x180);
  uVar10 = *(undefined8 *)(this + 0x188);
  *(undefined8 *)(this + 0x160) = local_d0;
  *(undefined8 *)(this + 0x168) = uStack_c8;
  *(undefined8 *)(this + 0x170) = local_c0;
  *(undefined8 *)(this + 0x178) = uStack_b8;
  *(undefined8 *)(this + 0x180) = local_b0;
  *(undefined8 *)(this + 0x188) = uStack_a8;
  local_f0 = uVar1;
  uStack_e8 = uVar6;
  local_e0 = uVar2;
  uStack_d8 = uVar7;
  local_d0 = uVar3;
  uStack_c8 = uVar8;
  local_c0 = uVar4;
  uStack_b8 = uVar9;
  local_b0 = uVar5;
  uStack_a8 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_f0);
  if (local_1b8 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002310ac to 002310af has its CatchHandler @ 002310b0 */
    std::__throw_system_error(1);
  }
  if (local_1c0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_1c0);
    local_1b8 = '\0';
  }
  local_1b0 = (pthread_mutex_t *)(this + 0x3b0);
  local_1a8 = 0;
  iVar11 = pthread_mutex_lock(local_1b0);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00231134 to 00231137 has its CatchHandler @ 002310b0 */
    std::__throw_system_error(iVar11);
  }
  local_1a8 = '\x01';
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
                    /* try { // try from 00230e80 to 00230e83 has its CatchHandler @ 00231120 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                       *)&local_a0,0);
  uVar1 = *(undefined8 *)(this + 400);
  uVar6 = *(undefined8 *)(this + 0x198);
  *(undefined8 *)(this + 400) = local_a0;
  *(undefined8 *)(this + 0x198) = uStack_98;
  uVar2 = *(undefined8 *)(this + 0x1a0);
  uVar7 = *(undefined8 *)(this + 0x1a8);
  *(undefined8 *)(this + 0x1a0) = local_90;
  *(undefined8 *)(this + 0x1a8) = uStack_88;
  uVar3 = *(undefined8 *)(this + 0x1b0);
  uVar8 = *(undefined8 *)(this + 0x1b8);
  uVar4 = *(undefined8 *)(this + 0x1c0);
  uVar9 = *(undefined8 *)(this + 0x1c8);
  uVar5 = *(undefined8 *)(this + 0x1d0);
  uVar10 = *(undefined8 *)(this + 0x1d8);
  *(undefined8 *)(this + 0x1b0) = local_80;
  *(undefined8 *)(this + 0x1b8) = uStack_78;
  *(undefined8 *)(this + 0x1c0) = local_70;
  *(undefined8 *)(this + 0x1c8) = uStack_68;
  *(undefined8 *)(this + 0x1d0) = local_60;
  *(undefined8 *)(this + 0x1d8) = uStack_58;
  local_a0 = uVar1;
  uStack_98 = uVar6;
  local_90 = uVar2;
  uStack_88 = uVar7;
  local_80 = uVar3;
  uStack_78 = uVar8;
  local_70 = uVar4;
  uStack_68 = uVar9;
  local_60 = uVar5;
  uStack_58 = uVar10;
  std::
  deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
            *)&local_a0);
  if (local_1a8 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023111c to 0023111f has its CatchHandler @ 00231120 */
    std::__throw_system_error(1);
  }
  if (local_1b0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_1b0);
    local_1a8 = '\0';
  }
  local_1a0 = (pthread_mutex_t *)(this + 0x3e0);
  local_198 = 0;
  iVar11 = pthread_mutex_lock(local_1a0);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00231138 to 0023113b has its CatchHandler @ 00231120 */
    std::__throw_system_error(iVar11);
  }
  local_198 = '\x01';
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
                    /* try { // try from 00230f44 to 00230fff has its CatchHandler @ 002310f0 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                       *)&local_50,0);
  uVar1 = *(undefined8 *)(this + 0x200);
  uVar6 = *(undefined8 *)(this + 0x208);
  *(undefined8 *)(this + 0x200) = local_30;
  uVar2 = *(undefined8 *)(this + 0x1f0);
  uVar7 = *(undefined8 *)(this + 0x1f8);
  *(undefined8 *)(this + 0x1f0) = local_40;
  *(undefined8 *)(this + 0x1f8) = uStack_38;
  *(undefined8 *)(this + 0x208) = uStack_28;
  uVar3 = *(undefined8 *)(this + 0x210);
  uVar8 = *(undefined8 *)(this + 0x218);
  uVar4 = *(undefined8 *)(this + 0x220);
  uVar9 = *(undefined8 *)(this + 0x228);
  uVar5 = *(undefined8 *)(this + 0x1e0);
  uVar10 = *(undefined8 *)(this + 0x1e8);
  *(undefined8 *)(this + 0x1e0) = local_50;
  *(undefined8 *)(this + 0x1e8) = uStack_48;
  *(undefined8 *)(this + 0x210) = local_20;
  *(undefined8 *)(this + 0x218) = uStack_18;
  *(undefined8 *)(this + 0x220) = local_10;
  *(undefined8 *)(this + 0x228) = local_8;
  local_50 = uVar5;
  uStack_48 = uVar10;
  local_40 = uVar2;
  uStack_38 = uVar7;
  local_30 = uVar1;
  uStack_28 = uVar6;
  local_20 = uVar3;
  uStack_18 = uVar8;
  local_10 = uVar4;
  local_8 = uVar9;
  std::
  deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
            *)&local_50);
  if (local_198 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002310ec to 002310ef has its CatchHandler @ 002310f0 */
    std::__throw_system_error(1);
  }
  if (local_1a0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_1a0);
    local_198 = '\0';
  }
  Service::stop((Service *)this);
  *(undefined8 *)(this + 0x68) = 0;
  ecLog(1,1,"DEBUG","[P2CService]stop end");
  if (local_198 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1a0);
  }
  if (local_1a8 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1b0);
  }
  if (local_1b8 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1c0);
  }
  if (local_1c8 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1d0);
  }
  if (local_1d8 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1e0);
  }
  return;
}

