// 功能：P2CService：处理 QuerySmallScreenWindowInfo。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleQuerySmallScreenWindowInfo
// address: 0x220550
// body: available
// range: 0x220550-0x22060b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleQuerySmallScreenWindowInfo(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined8
CarbitECSDK::P2CService::handleQuerySmallScreenWindowInfo
          (CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  uint local_1c;
  void *local_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)((long)param_2 + 0xc);
  local_1c = 0;
  local_18 = (void *)0x0;
  local_10 = 0x20551;
  local_c = 0;
  pcVar2 = *(code **)(**(long **)(param_1 + 0x68) + 0x208);
  if (pcVar2 != IECCallback::onECQuerySmallScreenWindowInfo) {
    (*pcVar2)(*(long **)(param_1 + 0x68),&local_18,&local_1c);
  }
  iVar1 = PXCService::sendCMD((PXCService *)param_1,(CmdBase *)&local_10,local_18,local_1c);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleQuerySmallScreenWindowInfo: sendCMD failed, cmdType: 0x%X",
          local_10);
  }
  if (local_18 != (void *)0x0) {
    free(local_18);
  }
  return 0;
}

