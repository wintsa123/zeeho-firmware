// 功能：功能未能确认；可见对 std::mutex::lock、sendKeyEnvent 的调用。
// rea decompile_all
// name: mmi::input::InputManagerClient::keyRelease
// address: 0x167920
// body: available
// range: 0x167920-0x167b8f inclusive
// range: 0x167bbc-0x167bc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::keyRelease(mmi::input::KeyCode) */

void __thiscall
mmi::input::InputManagerClient::keyRelease(InputManagerClient *this,undefined1 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined1 local_79;
  InputManagerClient *local_78;
  weak_ptr<mmi::input::InputManagerClient> awStack_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  shared_ptr<mmi::input::InputManagerClient> asStack_48 [16];
  function<void()> afStack_38 [32];
  weak_ptr<mmi::input::InputManagerClient> awStack_18 [16];
  undefined1 local_8;
  
  local_79 = param_2;
  local_78 = this;
  std::mutex::lock((mutex *)(this + 0x108));
  sendKeyEnvent(local_78,local_79,0x40);
  uVar2 = local_79;
  puVar1 = LOG_TAG;
  puVar4 = (undefined1 *)
           std::
           map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
           ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                         *)(local_78 + 0xa8),&local_79);
  _mmi_vlog(6,puVar1,0xbf,"handleKeyUp:keyCode upstate::%d  keyState:%d",uVar2,*puVar4);
  pcVar5 = (char *)std::
                   map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                   ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                                 *)(local_78 + 0xa8),&local_79);
  if (*pcVar5 == '\0') {
    local_58 = std::
               set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
               ::find((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
                       *)(local_78 + 0x18),&local_79);
    local_50 = std::
               set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
               ::end((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
                      *)(local_78 + 0x18));
    cVar3 = std::_Rb_tree_const_iterator<mmi::input::KeyCode>::operator!=
                      ((_Rb_tree_const_iterator<mmi::input::KeyCode> *)&local_58,
                       (_Rb_tree_const_iterator *)&local_50);
    if (cVar3 == '\0') {
      sendKeyEnvent(local_78,local_79,0x10);
    }
    else {
      _mmi_vlog(6,LOG_TAG,0xc4,"hasdoubleClickKeyCodes :keyCode:%d  ",local_79);
      std::mutex::lock((mutex *)(local_78 + 0x138));
      pcVar5 = (char *)std::
                       map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                       ::operator[]((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                                     *)(local_78 + 0xd8),&local_79);
      *pcVar5 = *pcVar5 + '\x01';
      pcVar5 = (char *)std::
                       map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                       ::operator[]((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                                     *)(local_78 + 0xd8),&local_79);
      if (*pcVar5 == '\x02') {
        puVar4 = (undefined1 *)
                 std::
                 map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                 ::operator[]((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                               *)(local_78 + 0xd8),&local_79);
        *puVar4 = 0;
        sendKeyEnvent(local_78,local_79,0x30);
      }
      else {
        std::enable_shared_from_this<mmi::input::InputManagerClient>::shared_from_this();
        std::weak_ptr<mmi::input::InputManagerClient>::weak_ptr<mmi::input::InputManagerClient,void>
                  (awStack_68,asStack_48);
        std::shared_ptr<mmi::input::InputManagerClient>::~shared_ptr(asStack_48);
        puVar6 = (undefined8 *)
                 std::
                 unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
                 ::operator->((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
                               *)(local_78 + 0x1f8));
        pcVar7 = *(code **)*puVar6;
        std::weak_ptr<mmi::input::InputManagerClient>::weak_ptr(awStack_18,(weak_ptr *)awStack_68);
        local_8 = local_79;
                    /* try { // try from 00167b14 to 00167b17 has its CatchHandler @ 00167ba0 */
        FUN_00168724(afStack_38,awStack_18);
                    /* try { // try from 00167b24 to 00167b27 has its CatchHandler @ 00167b90 */
        (*pcVar7)(puVar6,afStack_38);
        std::function<void()>::~function(afStack_38);
        FUN_00167900(awStack_18);
        std::weak_ptr<mmi::input::InputManagerClient>::~weak_ptr(awStack_68);
      }
      std::mutex::unlock((mutex *)(local_78 + 0x138));
    }
  }
  puVar4 = (undefined1 *)
           std::
           map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
           ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                         *)(local_78 + 0xa8),&local_79);
  *puVar4 = 1;
  std::mutex::unlock((mutex *)(local_78 + 0x108));
  return;
}

