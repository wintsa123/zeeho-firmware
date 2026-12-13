// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::append 的调用。
// rea decompile_all
// name: FUN_00417fbc
// address: 0x417fbc
// body: available
// range: 0x417fbc-0x41808f inclusive
// range: 0x4180ac-0x41810b inclusive
// range: 0x418128-0x418257 inclusive
// range: 0x418270-0x4182e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00417fbc(undefined8 param_1,long param_2,int *param_3,undefined4 *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  float local_1bc;
  long local_1b8;
  long local_1b0;
  undefined8 local_1a8;
  long local_1a0;
  long local_198;
  undefined8 local_190;
  float local_188 [98];
  
  local_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
                    /* try { // try from 00417ffc to 0041800b has its CatchHandler @ 00418318 */
  FUN_004445a4(param_1,0x3b,&local_1b8,0);
  FUN_00441140("Parsing kernel matrix:\n");
  if (((DAT_0046d300 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0046d300), iVar3 != 0)) {
                    /* try { // try from 00418034 to 00418037 has its CatchHandler @ 004182e4 */
    FUN_00417ecc(&DAT_0046d308,&DAT_00447de8);
    __cxa_guard_release(&DAT_0046d300);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d308,&DAT_0046c760);
  }
  if (((DAT_0046d328 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0041807c to 0041807f has its CatchHandler @ 00418300 */
    std::__cxx11::string::string((string *)&DAT_0046d330,(string *)&DAT_0046e158);
                    /* try { // try from 00418088 to 0041808b has its CatchHandler @ 00418090 */
    std::__cxx11::string::append((string *)&DAT_0046d330);
    __cxa_guard_release(&DAT_0046d328);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d330,&DAT_0046c760);
  }
  if (((DAT_0046d350 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 004180f4 to 004180f7 has its CatchHandler @ 00418308 */
    std::__cxx11::string::string((string *)&DAT_0046d358,(string *)&DAT_0046e158);
                    /* try { // try from 00418104 to 00418107 has its CatchHandler @ 0041810c */
    std::__cxx11::string::append((char *)&DAT_0046d358);
    __cxa_guard_release(&DAT_0046d350);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d358,&DAT_0046c760);
  }
  uVar8 = 0xffffffff;
  lVar5 = local_1b8;
  do {
    if (lVar5 == local_1b0) {
      *param_3 = (int)uVar8;
      *param_4 = (int)(lVar5 - local_1b8 >> 5);
      uVar6 = 1;
LAB_004181f0:
      FUN_0040b33c(&local_1b8);
      return uVar6;
    }
    local_1a0 = 0;
    local_198 = 0;
    local_190 = 0;
                    /* try { // try from 00418178 to 004181df has its CatchHandler @ 00418310 */
    FUN_004445a4(lVar5,0x2c,&local_1a0,0);
    uVar4 = local_198 - local_1a0 >> 5;
    if (((int)uVar8 != -1) && (uVar4 != uVar8)) {
      FUN_004411f0("Matrix row %u contains %u elements, whereas previous rows had %u\n",
                   lVar5 - local_1b8 >> 5,uVar4,uVar8);
      uVar6 = 0;
      FUN_0040b33c(&local_1a0);
      goto LAB_004181f0;
    }
    uVar8 = uVar4 & 0xffffffff;
    for (lVar7 = local_1a0; lVar7 != local_198; lVar7 = lVar7 + 0x20) {
      std::__cxx11::stringstream::stringstream((stringstream *)local_188,lVar7,0x18);
      local_1bc = 0.0;
                    /* try { // try from 00418228 to 0041822b has its CatchHandler @ 00418258 */
      std::istream::operator>>((istream *)local_188,&local_1bc);
      fVar2 = local_1bc;
      std::__cxx11::stringstream::~stringstream((stringstream *)local_188);
      local_188[0] = fVar2;
      pfVar1 = *(float **)(param_2 + 8);
      if (pfVar1 == *(float **)(param_2 + 0x10)) {
                    /* try { // try from 00418250 to 004182b7 has its CatchHandler @ 00418310 */
        FUN_00419204(param_2,pfVar1,local_188);
      }
      else {
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fVar2;
        }
        *(float **)(param_2 + 8) = pfVar1 + 1;
      }
      if (lVar7 == local_1a0) {
        uVar6 = DAT_0046d308;
      }
      else {
        uVar6 = DAT_0046d330;
      }
      FUN_00441140((double)local_188[0],uVar6);
    }
    FUN_00441140(DAT_0046d358);
    lVar5 = lVar5 + 0x20;
    FUN_0040b33c(&local_1a0);
  } while( true );
}

