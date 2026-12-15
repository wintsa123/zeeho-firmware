// 功能：构造 imuxClientManager 对象。
// rea decompile_all
// name: CarbitECSDK::imuxClientManager::imuxClientManager
// address: 0x1a3788
// body: available
// range: 0x1a3788-0x1a3aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a3aac to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxClientManager::imuxClientManager(CarbitECSDK::Muxer*) */

void __thiscall
CarbitECSDK::imuxClientManager::imuxClientManager(imuxClientManager *this,Muxer *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  imuxClientManager *__dest;
  int *piVar3;
  char *pcVar4;
  size_t __n;
  undefined8 uVar5;
  imuxClientManager *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90 [2];
  undefined1 auStack_80 [16];
  sockaddr local_70;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined2 uStack_58;
  undefined6 uStack_56;
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined2 uStack_38;
  undefined6 uStack_36;
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined2 uStack_28;
  undefined6 uStack_26;
  undefined2 local_20;
  undefined6 uStack_1e;
  undefined2 uStack_18;
  undefined6 uStack_16;
  undefined2 local_10;
  undefined6 uStack_e;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  tihmstar::Manager::Manager((Manager *)this);
  local_70.sa_family = 0;
  local_70.sa_data[0] = '\0';
  local_70.sa_data[1] = '\0';
  local_70.sa_data[2] = '\0';
  local_70.sa_data[3] = '\0';
  local_70.sa_data[4] = '\0';
  local_70.sa_data[5] = '\0';
  local_70.sa_data[6] = '\0';
  local_70.sa_data[7] = '\0';
  local_70.sa_data[8] = '\0';
  local_70.sa_data[9] = '\0';
  local_70.sa_data[10] = '\0';
  local_70.sa_data[0xb] = '\0';
  local_70.sa_data[0xc] = '\0';
  local_70.sa_data[0xd] = '\0';
  *(Muxer **)(this + 0x38) = param_1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined ***)this = &PTR_loopEvent_00346640;
  local_60 = 0;
  uStack_5e = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  local_50 = 0;
  uStack_4e = 0;
  uStack_48 = 0;
  uStack_46 = 0;
  local_40 = 0;
  uStack_3e = 0;
  uStack_38 = 0;
  uStack_36 = 0;
  local_30 = 0;
  uStack_2e = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  local_20 = 0;
  uStack_1e = 0;
  uStack_18 = 0;
  uStack_16 = 0;
  local_10 = 0;
  uStack_e = 0;
  local_8 = 0;
  uStack_6 = 0;
  local_4 = 0;
  iVar1 = socket(1,1,0);
  *(int *)(this + 0x48) = iVar1;
                    /* try { // try from 001a3800 to 001a388b has its CatchHandler @ 001a3b08 */
  fcntl(iVar1,2,1);
  uStack_e = 0;
  local_8 = 0;
  local_70.sa_family = 1;
  local_70.sa_data[0] = '\0';
  local_70.sa_data[1] = '\0';
  local_70.sa_data[2] = '\0';
  local_70.sa_data[3] = '\0';
  local_70.sa_data[4] = '\0';
  local_70.sa_data[5] = '\0';
  local_70.sa_data[6] = '\0';
  local_70.sa_data[7] = '\0';
  local_70.sa_data[8] = '\0';
  local_70.sa_data[9] = '\0';
  local_70.sa_data[10] = '\0';
  local_70.sa_data[0xb] = '\0';
  local_70.sa_data[0xc] = '\0';
  local_70.sa_data[0xd] = '\0';
  local_60 = 0;
  uStack_5e = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  local_50 = 0;
  uStack_4e = 0;
  uStack_48 = 0;
  uStack_46 = 0;
  local_40 = 0;
  uStack_3e = 0;
  uStack_38 = 0;
  uStack_36 = 0;
  local_30 = 0;
  uStack_2e = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  local_20 = 0;
  uStack_1e = 0;
  uStack_18 = 0;
  uStack_16 = 0;
  local_10 = 0;
  uStack_6 = 0;
  local_4 = 0;
  strncpy(local_70.sa_data + 1,"com.carbit.usbmuxd",0x6b);
  iVar1 = bind(*(int *)(this + 0x48),&local_70,0x15);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
                    /* try { // try from 001a39f4 to 001a3a07 has its CatchHandler @ 001a3b08 */
    imux_log(6,"bind() failed: %s",pcVar4);
    if (*(int *)(this + 0x48) == -1) {
      return;
    }
    close(*(int *)(this + 0x48));
    *(undefined4 *)(this + 0x48) = 0xffffffff;
    return;
  }
  listen(*(int *)(this + 0x48),5);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",local_90,(ulong)*(uint *)(this + 0x48));
                    /* try { // try from 001a38a4 to 001a38a7 has its CatchHandler @ 001a3b00 */
  puVar2 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)local_90,0,(char *)0x0,0x2e6b50);
  local_b0 = &local_a0;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_a0 = puVar2[2];
    uStack_98 = puVar2[3];
  }
  else {
    local_a0 = puVar2[2];
    local_b0 = (undefined8 *)*puVar2;
  }
  local_a8 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  if (local_a8 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a3aac to 001a3aaf has its CatchHandler @ 001a3ab0 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001a3904 to 001a3907 has its CatchHandler @ 001a3ab0 */
  puVar2 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_b0,0x2e5988);
  local_d0 = (imuxClientManager *)&local_c0;
  if ((imuxClientManager *)*puVar2 == (imuxClientManager *)(puVar2 + 2)) {
    local_c0 = puVar2[2];
    uStack_b8 = puVar2[3];
  }
  else {
    local_c0 = puVar2[2];
    local_d0 = (imuxClientManager *)*puVar2;
  }
  __n = puVar2[1];
  *puVar2 = (imuxClientManager *)(puVar2 + 2);
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  __dest = *(imuxClientManager **)(this + 0x18);
  if (local_d0 == (imuxClientManager *)&local_c0) {
    if (__n != 0) {
      if (__n == 1) {
        *__dest = local_c0._0_1_;
        __dest = *(imuxClientManager **)(this + 0x18);
      }
      else {
        memcpy(__dest,local_d0,__n);
        __dest = *(imuxClientManager **)(this + 0x18);
      }
    }
    *(size_t *)(this + 0x20) = __n;
    __dest[__n] = (imuxClientManager)0x0;
  }
  else {
    if (__dest == this + 0x28) {
      *(imuxClientManager **)(this + 0x18) = local_d0;
      *(size_t *)(this + 0x20) = __n;
      *(undefined8 *)(this + 0x28) = local_c0;
    }
    else {
      uVar5 = *(undefined8 *)(this + 0x28);
      *(imuxClientManager **)(this + 0x18) = local_d0;
      *(size_t *)(this + 0x20) = __n;
      *(undefined8 *)(this + 0x28) = local_c0;
      if (__dest != (imuxClientManager *)0x0) {
        local_d0 = __dest;
        local_c0 = uVar5;
        goto LAB_001a3980;
      }
    }
    local_d0 = (imuxClientManager *)&local_c0;
  }
LAB_001a3980:
  *local_d0 = (imuxClientManager)0x0;
  if (local_d0 != (imuxClientManager *)&local_c0) {
    operator_delete(local_d0);
  }
  if (local_b0 != &local_a0) {
    operator_delete(local_b0);
  }
  if (local_90[0] == auStack_80) {
    return;
  }
  operator_delete(local_90[0]);
  return;
}

