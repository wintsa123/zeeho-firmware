// 功能：功能未能确认；记录 PowerService 日志“bcmInfoExt is null”。
// rea decompile_all
// name: FUN_00410f78
// address: 0x410f78
// body: available
// range: 0x410f78-0x411383 inclusive
// range: 0x4113e4-0x4113ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410f78(long param_1,byte *param_2)

{
  int iVar1;
  long *plVar2;
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_88 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_68 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if (param_2 == (byte *)0x0) {
    _mmi_vlog(4,"PowerService",0x13b,"bcmInfoExt is null");
  }
  else if ((param_2[0xb] & 0x80) == 0) {
    _mmi_vlog(4,"PowerService",0x140,"bcmInfoExt is invalid");
  }
  else {
    if (*(byte *)(param_1 + 0xc4) != *param_2 >> 6) {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(param_1 + 0x148));
      (**(code **)(*plVar2 + 0x38))(plVar2,(*param_2 & 0xc0) == 0x40);
      mmi::utils::BaseService::setPowerState(param_1 + 8,*param_2 >> 6);
      if ((*param_2 & 0xc0) == 0x40) {
        plVar2 = (long *)std::
                         __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(param_1 + 0x158));
        (**(code **)(*plVar2 + 0xa8))(plVar2);
      }
    }
    if ((*(byte *)(param_1 + 0xc4) != *param_2 >> 6) || (*(byte *)(param_1 + 0xc5) != param_2[1])) {
      _mmi_vlog(6,"PowerService",0x152,"bcmInfoHandler IGN: 0x%x,wakeSrc: 0x%x",*param_2 >> 6,
                param_2[1]);
      iVar1 = (int)param_1;
      if (((*param_2 & 0xc0) == 0) && ((param_2[1] == 0 || (param_2[1] == 0x80)))) {
        if ((*(int *)(param_1 + 0xc0) != 3) && (*(int *)(param_1 + 0xc0) != 2)) {
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                    ((_func_decltype_nullptr *)afStack_88);
                    /* try { // try from 004111c4 to 004111c7 has its CatchHandler @ 00411384 */
          mmi::utils::BaseService::removeMessages(param_1 + 8,0x1003,afStack_88);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_88);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                    ((_func_decltype_nullptr *)afStack_68);
                    /* try { // try from 004111f4 to 004111f7 has its CatchHandler @ 00411398 */
          mmi::utils::BaseService::removeMessages(param_1 + 8,0x100b,afStack_68);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_68);
          mmi::utils::BaseService::postMsg(iVar1 + 8,0x1003);
        }
      }
      else if (*(int *)(param_1 + 0xc0) != 1) {
        FUN_004101b8(param_1);
        if (*(int *)(param_1 + 0xc0) == 3) {
          _mmi_vlog(6,"PowerService",0x163,"Exit sleep");
          mmi::utils::BaseService::postMsg(iVar1 + 8,0x1007);
        }
        else {
          _mmi_vlog(6,"PowerService",0x167,"Exit pre sleep");
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                    ((_func_decltype_nullptr *)afStack_48);
                    /* try { // try from 004112c4 to 004112c7 has its CatchHandler @ 004113ac */
          mmi::utils::BaseService::removeMessages(param_1 + 8,0x1002,afStack_48);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_48);
          mmi::utils::BaseService::postMsg(iVar1 + 8,0x1002);
        }
      }
      *(byte *)(param_1 + 0xc4) = *param_2 >> 6;
      *(uint *)(param_1 + 0xbc) = (uint)*(byte *)(param_1 + 0xc4);
      *(byte *)(param_1 + 0xc5) = param_2[1];
      std::allocator<char>::allocator();
                    /* try { // try from 00411344 to 00411347 has its CatchHandler @ 004113d0 */
      std::__cxx11::string::string(asStack_28,"",aaStack_8);
                    /* try { // try from 0041136c to 0041136f has its CatchHandler @ 004113c0 */
      FUN_00411ef0(param_1,asStack_28,*(undefined4 *)(param_1 + 0xbc),
                   *(undefined1 *)(param_1 + 0xc5));
      std::__cxx11::string::~string(asStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    }
  }
  return;
}

