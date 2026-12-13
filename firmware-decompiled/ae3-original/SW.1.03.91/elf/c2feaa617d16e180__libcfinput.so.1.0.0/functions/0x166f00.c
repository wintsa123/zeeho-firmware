// 功能：InputManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::input::InputManagerClient::onRpcNotify
// address: 0x166f00
// body: available
// range: 0x166f00-0x16704f inclusive
// range: 0x167064-0x16706f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::input::InputManagerClient::onRpcNotify
          (InputManagerClient *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  ulong local_20;
  shared_lock<std::shared_mutex> asStack_18 [22];
  char local_2;
  undefined1 local_1;
  
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_18,(shared_mutex *)(this + 0x178));
  if (param_1 == 1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    puVar1 = LOG_TAG;
    if (uVar3 < 8) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      _mmi_vlog(7,puVar1,0x7b,"onRpcNotify INPUT_EVENT but size incomplete:%d",uVar5);
    }
    else {
      RpcInputEvent::RpcInputEvent((RpcInputEvent *)&local_20);
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar4 = (ulong *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      local_20 = *puVar4;
      local_1 = (undefined1)local_20;
      local_2 = (char)(local_20 >> 0x20);
      if (local_2 == '\0') {
                    /* try { // try from 00166f94 to 00167043 has its CatchHandler @ 00167050 */
        keyPress(this,local_20 & 0xff);
      }
      else if (local_2 == '@') {
        keyRelease(this,local_20 & 0xff);
      }
    }
  }
  else {
    _mmi_vlog(7,LOG_TAG,0x7e,"onNotify: unknown cmd:%d",param_1);
  }
  _mmi_vlog(7,LOG_TAG,0x80,"onNotify: end:");
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_18);
  return;
}

