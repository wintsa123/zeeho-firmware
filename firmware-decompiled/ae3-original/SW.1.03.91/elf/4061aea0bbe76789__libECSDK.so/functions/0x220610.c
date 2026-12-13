// 功能：P2CService：处理 SmallScreenWindowAction。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleSmallScreenWindowAction
// address: 0x220610
// body: available
// range: 0x220610-0x2206ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleSmallScreenWindowAction(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleSmallScreenWindowAction
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  uint local_3c;
  void *local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_24 = *(undefined4 *)(param_1 + 0xc);
  local_20[0] = auStack_10;
  local_30 = 0x20561;
  local_2c = 0;
  FUN_0021f590(local_20,param_2,(long)param_2 + (ulong)param_3);
  local_3c = 0;
  local_38 = (void *)0x0;
  pcVar2 = *(code **)(**(long **)(this + 0x68) + 0x210);
  if (pcVar2 != IECCallback::onECSmallScreenWindowAction) {
    (*pcVar2)(*(long **)(this + 0x68),local_20[0],&local_38,&local_3c);
  }
                    /* try { // try from 00220688 to 002206f3 has its CatchHandler @ 00220700 */
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&local_30,local_38,local_3c);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleSmallScreenWindowAction: sendCMD failed, cmdType: 0x%X",
          local_30);
  }
  if (local_38 != (void *)0x0) {
    free(local_38);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return 0;
}

