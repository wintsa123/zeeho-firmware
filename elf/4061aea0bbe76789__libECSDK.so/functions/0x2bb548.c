// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_002bb548
// address: 0x2bb548
// body: available
// range: 0x2bb548-0x2bb6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002bb548(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Value *pVVar3;
  int *piVar4;
  char *pcVar5;
  Value aVStack_50 [40];
  undefined1 *local_28;
  undefined4 local_20;
  undefined1 auStack_18 [24];
  
  iVar1 = FUN_002bb040();
  if (iVar1 < 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    uVar2 = 0xffffffff;
    pcVar5 = strerror(iVar1);
    ecLog(1,4,"ERROR",
          "sdkCoreReportDeviceStatus failed to connect local server of sdkCore, errno=%d, %s",iVar1,
          pcVar5);
  }
  else {
    Json::Value::Value(aVStack_50,0);
                    /* try { // try from 002bb590 to 002bb5a7 has its CatchHandler @ 002bb70c */
    pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"source");
    Json::Value::Value((Value *)&local_28,*param_1);
                    /* try { // try from 002bb5b0 to 002bb5b3 has its CatchHandler @ 002bb708 */
    Json::Value::operator=(pVVar3,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002bb5c8 to 002bb5db has its CatchHandler @ 002bb70c */
    pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"type");
    Json::Value::Value((Value *)&local_28,param_1[1]);
                    /* try { // try from 002bb5e4 to 002bb5e7 has its CatchHandler @ 002bb704 */
    Json::Value::operator=(pVVar3,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002bb5fc to 002bb60f has its CatchHandler @ 002bb70c */
    pVVar3 = (Value *)Json::Value::operator[](aVStack_50,"data");
    Json::Value::Value((Value *)&local_28,*(char **)(param_1 + 2));
                    /* try { // try from 002bb618 to 002bb61b has its CatchHandler @ 002bb6f4 */
    Json::Value::operator=(pVVar3,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002bb62c to 002bb62f has its CatchHandler @ 002bb70c */
    Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 002bb640 to 002bb64f has its CatchHandler @ 002bb6c8 */
    uVar2 = FUN_002bb450(iVar1,0x100010,local_28,local_20);
    close(iVar1);
    if (local_28 != auStack_18) {
      operator_delete(local_28);
    }
    Json::Value::~Value(aVStack_50);
  }
  return uVar2;
}

