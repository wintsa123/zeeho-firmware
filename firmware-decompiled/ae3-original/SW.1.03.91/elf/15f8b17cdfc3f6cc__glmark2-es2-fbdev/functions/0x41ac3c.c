// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041ac3c
// address: 0x41ac3c
// body: available
// range: 0x41ac3c-0x41ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ac7c to 0x441140 FUN_00441140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041ac3c(undefined1 *param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  size_t __n;
  float fVar4;
  
  FUN_0041aa00();
  FUN_00435940(param_1 + 0x58);
  if (param_1[0x6b0] == '\0') {
    pcVar2 = "SceneIdeas: table object not properly initialized!\n";
  }
  else {
    FUN_004313ac(param_1 + 0x6b8);
    if (param_1[0xe10] == '\0') {
      pcVar2 = "SceneIdeas: logo object not properly initialized!\n";
    }
    else {
      FUN_0043008c(param_1 + 0xe18);
      if (param_1[0xfc0] != '\0') {
        FUN_0041a944(param_1);
        if (((DAT_0046d4d0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0041ace8 to 0041aceb has its CatchHandler @ 0041ade8 */
          FUN_0041a8c0(&DAT_0046d4d8,"duration");
          __cxa_guard_release(&DAT_0046d4d0);
          __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d4d8,&DAT_0046c760);
        }
        if (((DAT_0046d4f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0041ad30 to 0041ad33 has its CatchHandler @ 0041ae00 */
          FUN_0041a8c0(&DAT_0046d500,"speed");
          __cxa_guard_release(&DAT_0046d4f8);
          __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d500,&DAT_0046c760);
        }
        lVar3 = FUN_0041bd4c(param_2,&DAT_0046d500);
        __n = *(size_t *)(lVar3 + 0x28);
        if ((__n == DAT_0046d4e0) &&
           ((__n == 0 || (iVar1 = memcmp(*(void **)(lVar3 + 0x20),DAT_0046d4d8,__n), iVar1 == 0))))
        {
          lVar3 = FUN_0041bd4c(param_2,&DAT_0046d4d8);
          fVar4 = (float)FUN_0040e0dc(lVar3 + 0x20);
          fVar4 = 11.4 / fVar4;
        }
        else {
          lVar3 = FUN_0041bd4c(param_2,&DAT_0046d500);
          fVar4 = (float)FUN_0040e0dc(lVar3 + 0x20);
        }
        *param_1 = 1;
        *(float *)(param_1 + 0x38) = fVar4;
        return;
      }
      pcVar2 = "SceneIdeas: lamp object not properly initialized!\n";
    }
  }
  FUN_00441140(pcVar2);
  return;
}

