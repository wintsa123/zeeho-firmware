// 功能：功能未能确认；可见对 StatisticsTool::StatisticsTool、StatisticsTool::getInfo_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::ECSDKImp::changeCarNavigatorName
// address: 0x1fff70
// body: available
// range: 0x1fff70-0x2000db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECSDKImp::changeCarNavigatorName(char const*) */

int __thiscall CarbitECSDK::ECSDKImp::changeCarNavigatorName(ECSDKImp *this,char *param_1)

{
  int iVar1;
  int local_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  StatisticsTool aSStack_28 [40];
  
  local_48[0] = auStack_38;
  local_4c = 0;
  FUN_001f2c80((string *)local_48,"changeCarNavigatorName","");
                    /* try { // try from 001fffbc to 001fffbf has its CatchHandler @ 002000dc */
  StatisticsTool::StatisticsTool(aSStack_28,(string *)local_48,&local_4c);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 001fffdc to 001fffdf has its CatchHandler @ 0020012c */
  StatisticsTool::getInfo_abi_cxx11_(aSStack_28);
                    /* try { // try from 001ffffc to 001fffff has its CatchHandler @ 00200100 */
  ecLog(1,2,&DAT_003e7610,"[ECSDKImp]changeCarNavigatorName begin|%s",local_48[0]);
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
                    /* try { // try from 00200030 to 002000bb has its CatchHandler @ 0020012c */
  ecLog(1,1,"DEBUG","[ECSDKImp]changeCarNavigatorName: name=%s",param_1);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  local_4c = ECContext::setCarNavigatorName(Singleton<CarbitECSDK::ECContext>::sInstance,param_1);
  if (local_4c == 0) {
    ecLog(1,2,&DAT_003e7610,"[ECSDKImp]changeCarNavigatorName end");
    iVar1 = local_4c;
    StatisticsTool::~StatisticsTool(aSStack_28);
    return iVar1;
  }
  ecLog(1,4,"ERROR",
        "[ECSDKImp]changeCarNavigatorName: ECContext::setCarNavigatorName failed, ret=%d",local_4c);
  iVar1 = local_4c;
  StatisticsTool::~StatisticsTool(aSStack_28);
  return iVar1;
}

