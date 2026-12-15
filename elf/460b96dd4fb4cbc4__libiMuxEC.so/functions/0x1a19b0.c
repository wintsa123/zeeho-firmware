// 功能：构造 imuxClient 对象。
// rea decompile_all
// name: CarbitECSDK::imuxClient::imuxClient
// address: 0x1a19b0
// body: available
// range: 0x1a19b0-0x1a1cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a1cc4 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxClient::imuxClient(CarbitECSDK::Muxer*, int, unsigned long) */

void __thiscall
CarbitECSDK::imuxClient::imuxClient(imuxClient *this,Muxer *param_1,int param_2,ulong param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  imuxClient *__dest;
  undefined8 uVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  imuxClient *local_60;
  size_t local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  long local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
                    /* try { // try from 001a19d4 to 001a19d7 has its CatchHandler @ 001a1d64 */
  tihmstar::Manager::Manager((Manager *)this);
  *(Muxer **)(this + 0x48) = param_1;
  *(int *)(this + 0x50) = param_2;
  *(undefined ***)this = &PTR_loopEvent_00346510;
  *(ulong *)(this + 0x58) = param_3;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (imuxClient)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
                    /* try { // try from 001a1a28 to 001a1ac3 has its CatchHandler @ 001a1d54 */
  imux_log(6,"[Client] initializing Client %d",param_2);
  local_68 = 0x20000;
  uStack_64 = 1;
  pvVar2 = malloc(0x20000);
  *(void **)(this + 0x60) = pvVar2;
  iVar1 = setsockopt(*(int *)(this + 0x50),1,7,&local_68,4);
  if (iVar1 == -1) {
                    /* try { // try from 001a1c28 to 001a1c5b has its CatchHandler @ 001a1d54 */
    imux_log(6,"Could not set send buffer for client socket");
    iVar1 = setsockopt(*(int *)(this + 0x50),1,8,&local_68,4);
  }
  else {
    iVar1 = setsockopt(*(int *)(this + 0x50),1,8,&local_68,4);
  }
  if (iVar1 == -1) {
    imux_log(6,"Could not set receive buffer for client socket");
  }
  setsockopt(*(int *)(this + 0x50),6,1,&uStack_64,4);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",local_20,(ulong)*(uint *)(this + 0x50));
                    /* try { // try from 001a1adc to 001a1adf has its CatchHandler @ 001a1d5c */
  puVar3 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)local_20,0,(char *)0x0,0x2e64f8);
  local_40 = &local_30;
  if ((undefined8 *)*puVar3 == puVar3 + 2) {
    local_30 = puVar3[2];
    uStack_28 = puVar3[3];
  }
  else {
    local_30 = puVar3[2];
    local_40 = (undefined8 *)*puVar3;
  }
  local_38 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a1cc4 to 001a1cc7 has its CatchHandler @ 001a1cc8 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001a1b38 to 001a1b3b has its CatchHandler @ 001a1cc8 */
  puVar3 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x2e5988);
  local_60 = (imuxClient *)&local_50;
  if ((imuxClient *)*puVar3 == (imuxClient *)(puVar3 + 2)) {
    local_50 = puVar3[2];
    uStack_48 = puVar3[3];
  }
  else {
    local_50 = puVar3[2];
    local_60 = (imuxClient *)*puVar3;
  }
  local_58 = puVar3[1];
  *puVar3 = (imuxClient *)(puVar3 + 2);
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  __dest = *(imuxClient **)(this + 0x18);
  if (local_60 == (imuxClient *)&local_50) {
    if (local_58 != 0) {
      if (local_58 == 1) {
        *__dest = local_50._0_1_;
        __dest = *(imuxClient **)(this + 0x18);
      }
      else {
        memcpy(__dest,local_60,local_58);
        __dest = *(imuxClient **)(this + 0x18);
      }
    }
    *(size_t *)(this + 0x20) = local_58;
    __dest[local_58] = (imuxClient)0x0;
  }
  else {
    if (__dest == this + 0x28) {
      *(imuxClient **)(this + 0x18) = local_60;
      *(size_t *)(this + 0x20) = local_58;
      *(undefined8 *)(this + 0x28) = local_50;
    }
    else {
      uVar4 = *(undefined8 *)(this + 0x28);
      *(imuxClient **)(this + 0x18) = local_60;
      *(size_t *)(this + 0x20) = local_58;
      *(undefined8 *)(this + 0x28) = local_50;
      if (__dest != (imuxClient *)0x0) {
        local_60 = __dest;
        local_50 = uVar4;
        goto LAB_001a1bb4;
      }
    }
    local_60 = (imuxClient *)&local_50;
  }
LAB_001a1bb4:
  local_58 = 0;
  *local_60 = (imuxClient)0x0;
  if (local_60 != (imuxClient *)&local_50) {
    operator_delete(local_60);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}

