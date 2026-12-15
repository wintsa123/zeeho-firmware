// 功能：AudioEffectService：更新 SystemStatus。
// rea decompile_all
// name: mmi::audio::AudioEffectService::updateSystemStatus
// address: 0x1c7f6c
// body: available
// range: 0x1c7f6c-0x1c8007 inclusive
// range: 0x1c801c-0x1c8027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::updateSystemStatus(unsigned char) */

void __thiscall
mmi::audio::AudioEffectService::updateSystemStatus(AudioEffectService *this,uchar param_1)

{
  undefined2 uVar1;
  undefined8 uVar2;
  long *plVar3;
  __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  _mmi_vlog(6,"AudioEffect",0x2bd,"system status: %d.",param_1);
  uVar2 = StrategyFactory::getInstance();
  uVar1 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xf8));
  StrategyFactory::create(a_Stack_10,uVar2,uVar1);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_10);
                    /* try { // try from 001c7ff8 to 001c7ffb has its CatchHandler @ 001c8008 */
  (**(code **)(*plVar3 + 0x30))(plVar3,param_1);
  std::shared_ptr<mmi::audio::EffectStrategy>::~shared_ptr
            ((shared_ptr<mmi::audio::EffectStrategy> *)a_Stack_10);
  return;
}

