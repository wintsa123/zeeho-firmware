// 功能：功能未能确认；可见对 std::mutex::lock、sendKeyEnvent 的调用。
// rea decompile_all
// name: mmi::input::InputManagerClient::keyPress
// address: 0x167528
// body: available
// range: 0x167528-0x1676ff inclusive
// range: 0x167758-0x167763 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::keyPress(mmi::input::KeyCode) */

void __thiscall
mmi::input::InputManagerClient::keyPress(InputManagerClient *this,undefined1 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 local_c9;
  InputManagerClient *local_c8;
  weak_ptr<mmi::input::InputManagerClient> awStack_c0 [16];
  weak_ptr<mmi::input::InputManagerClient> awStack_b0 [16];
  undefined8 local_a0;
  undefined8 local_98;
  shared_ptr<mmi::input::InputManagerClient> asStack_90 [16];
  function<void()> afStack_80 [32];
  weak_ptr<mmi::input::InputManagerClient> awStack_60 [16];
  undefined1 local_50;
  shared_ptr<mmi::input::InputManagerClient> asStack_48 [16];
  function<void()> afStack_38 [32];
  weak_ptr<mmi::input::InputManagerClient> awStack_18 [16];
  undefined1 local_8;
  
  local_c9 = param_2;
  local_c8 = this;
  std::mutex::lock((mutex *)(this + 0x108));
  puVar2 = (undefined1 *)
           std::
           map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
           ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                         *)(local_c8 + 0xa8),&local_c9);
  *puVar2 = 0;
  sendKeyEnvent(local_c8,local_c9,0);
  local_a0 = std::
             set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
             ::find((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
                     *)(local_c8 + 0x48),&local_c9);
  local_98 = std::
             set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
             ::end((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
                    *)(local_c8 + 0x48));
  cVar1 = std::_Rb_tree_const_iterator<mmi::input::KeyCode>::operator!=
                    ((_Rb_tree_const_iterator<mmi::input::KeyCode> *)&local_a0,
                     (_Rb_tree_const_iterator *)&local_98);
  if (cVar1 == '\0') {
    std::enable_shared_from_this<mmi::input::InputManagerClient>::shared_from_this();
    std::weak_ptr<mmi::input::InputManagerClient>::weak_ptr<mmi::input::InputManagerClient,void>
              (awStack_c0,asStack_48);
    std::shared_ptr<mmi::input::InputManagerClient>::~shared_ptr(asStack_48);
    puVar3 = (undefined8 *)
             std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
             ::operator->((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
                           *)(local_c8 + 0x1f8));
    pcVar4 = *(code **)*puVar3;
    std::weak_ptr<mmi::input::InputManagerClient>::weak_ptr(awStack_18,(weak_ptr *)awStack_c0);
    local_8 = local_c9;
                    /* try { // try from 001676c4 to 001676c7 has its CatchHandler @ 0016773c */
    FUN_00168694(afStack_38,awStack_18);
                    /* try { // try from 001676d4 to 001676d7 has its CatchHandler @ 0016772c */
    (*pcVar4)(puVar3,afStack_38);
    std::function<void()>::~function(afStack_38);
    FUN_00167508(awStack_18);
    std::weak_ptr<mmi::input::InputManagerClient>::~weak_ptr(awStack_c0);
  }
  else {
    _mmi_vlog(6,LOG_TAG,0x87,"longToClickKeyCodes:keyCode :%d ",local_c9);
    std::enable_shared_from_this<mmi::input::InputManagerClient>::shared_from_this();
    std::weak_ptr<mmi::input::InputManagerClient>::weak_ptr<mmi::input::InputManagerClient,void>
              (awStack_b0,asStack_90);
    std::shared_ptr<mmi::input::InputManagerClient>::~shared_ptr(asStack_90);
    puVar3 = (undefined8 *)
             std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
             ::operator->((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
                           *)(local_c8 + 0x1f8));
    pcVar4 = *(code **)*puVar3;
    std::weak_ptr<mmi::input::InputManagerClient>::weak_ptr(awStack_60,(weak_ptr *)awStack_b0);
    local_50 = local_c9;
                    /* try { // try from 00167638 to 0016763b has its CatchHandler @ 00167710 */
    FUN_00168604(afStack_80,awStack_60);
                    /* try { // try from 00167648 to 0016764b has its CatchHandler @ 00167700 */
    (*pcVar4)(puVar3,afStack_80);
    std::function<void()>::~function(afStack_80);
    FUN_00167270(awStack_60);
    std::weak_ptr<mmi::input::InputManagerClient>::~weak_ptr(awStack_b0);
  }
  std::mutex::unlock((mutex *)(local_c8 + 0x108));
  return;
}

