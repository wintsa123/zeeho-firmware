// 功能：构造 imuxTcp 对象。
// rea decompile_all
// name: CarbitECSDK::imuxTcp::imuxTcp
// address: 0x1a4c80
// body: available
// range: 0x1a4c80-0x1a518f inclusive
// range: 0x1a5248-0x1a5253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a518c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5250 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a4cfc) */
/* WARNING: Removing unreachable block (ram,0x001a4d14) */
/* CarbitECSDK::imuxTcp::imuxTcp(unsigned short, unsigned short,
   std::shared_ptr<CarbitECSDK::imuxUsbDevice>, std::shared_ptr<CarbitECSDK::imuxClient>) */

void __thiscall
CarbitECSDK::imuxTcp::imuxTcp
          (imuxTcp *this,undefined2 param_1,undefined2 param_2,undefined8 *param_4,long *param_5)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  imuxTcp *__dest;
  int *piVar8;
  size_t __n;
  undefined8 uVar9;
  imuxTcp *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong *local_80;
  long local_78;
  ulong local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  ulong *local_20;
  long local_18;
  ulong local_10 [2];
  
  tihmstar::Manager::Manager((Manager *)this);
  *(undefined4 *)(this + 0x38) = 0;
  uVar9 = *param_4;
  lVar2 = param_4[1];
  *(undefined ***)this = &PTR_loopEvent_00346710;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x48) = 0x20000;
  *(undefined2 *)(this + 0x5c) = param_1;
  *(undefined2 *)(this + 0x5e) = param_2;
  *(undefined8 *)(this + 0x60) = uVar9;
  *(long *)(this + 0x68) = lVar2;
  if (lVar2 == 0) {
    lVar2 = param_5[1];
    *(long *)(this + 0x70) = *param_5;
    *(long *)(this + 0x78) = lVar2;
    if (lVar2 != 0) {
      piVar8 = (int *)(lVar2 + 8);
      goto LAB_001a50ac;
    }
  }
  else {
    piVar8 = (int *)(lVar2 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = *piVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    lVar2 = param_5[1];
    *(long *)(this + 0x70) = *param_5;
    *(long *)(this + 0x78) = lVar2;
    piVar8 = (int *)(lVar2 + 8);
    if (lVar2 != 0) {
LAB_001a50ac:
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = *piVar8 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
                    /* try { // try from 001a4d38 to 001a4d3b has its CatchHandler @ 001a5264 */
  tihmstar::Event::Event((Event *)(this + 0xb0));
                    /* try { // try from 001a4d48 to 001a4d4b has its CatchHandler @ 001a5270 */
  tihmstar::Event::Event((Event *)(this + 0x120));
  std::condition_variable::condition_variable((condition_variable *)(this + 400));
  *(undefined8 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1cc) = 0xffffffff;
  *(undefined2 *)(this + 0x1d0) = 1;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x48) = 0x20000;
  pvVar6 = malloc(0xc000);
  *(void **)(this + 0x1c0) = pvVar6;
  *(undefined4 *)(this + 0x1c8) = 0;
  this[0x1d4] = (imuxTcp)0x0;
                    /* try { // try from 001a4da0 to 001a4dd3 has its CatchHandler @ 001a5278 */
  uVar5 = imuxUsbDevice::get_muxd_head_size(*(imuxUsbDevice **)(this + 0x60));
  *(uint *)(this + 0x1dc) = 0x3feb - (uVar5 & 0xffff);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",local_40,(ulong)*(ushort *)(this + 0x5c));
                    /* try { // try from 001a4dec to 001a4def has its CatchHandler @ 001a5280 */
  puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)local_40,0,(char *)0x0,0x2e6de0);
  local_60 = &local_50;
  if ((undefined8 *)*puVar7 == puVar7 + 2) {
    local_50 = puVar7[2];
    uStack_48 = puVar7[3];
  }
  else {
    local_50 = puVar7[2];
    local_60 = (undefined8 *)*puVar7;
  }
  local_58 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  if (0x7fffffffffffffffU - local_58 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5250 to 001a5253 has its CatchHandler @ 001a5254 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001a4e4c to 001a4e4f has its CatchHandler @ 001a5254 */
  puVar7 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_60,0x2e6de8);
  local_80 = &local_70;
  if ((ulong *)*puVar7 == puVar7 + 2) {
    local_70 = puVar7[2];
    uStack_68 = puVar7[3];
  }
  else {
    local_70 = puVar7[2];
    local_80 = (ulong *)*puVar7;
  }
  local_78 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
                    /* try { // try from 001a4ea4 to 001a4ea7 has its CatchHandler @ 001a5288 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",&local_20,(ulong)*(ushort *)(this + 0x5e));
  uVar1 = local_70;
  if (local_80 == &local_70) {
    uVar1 = 0xf;
  }
  if (uVar1 < (ulong)(local_78 + local_18)) {
    if (local_20 == local_10) {
      local_10[0] = 0xf;
    }
    if (local_10[0] < (ulong)(local_78 + local_18)) goto LAB_001a4eec;
                    /* try { // try from 001a5168 to 001a516b has its CatchHandler @ 001a525c */
    puVar7 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)&local_20,0,(char *)0x0,(ulong)local_80);
  }
  else {
LAB_001a4eec:
                    /* try { // try from 001a4ef0 to 001a4ef3 has its CatchHandler @ 001a525c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_80,(ulong)local_20);
  }
  local_a0 = &local_90;
  if ((undefined8 *)*puVar7 == puVar7 + 2) {
    local_90 = puVar7[2];
    uStack_88 = puVar7[3];
  }
  else {
    local_90 = puVar7[2];
    local_a0 = (undefined8 *)*puVar7;
  }
  local_98 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  if (local_98 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a518c to 001a518f has its CatchHandler @ 001a5190 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001a4f4c to 001a4f4f has its CatchHandler @ 001a5190 */
  puVar7 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_a0,0x2e5988);
  local_c0 = (imuxTcp *)&local_b0;
  if ((imuxTcp *)*puVar7 == (imuxTcp *)(puVar7 + 2)) {
    local_b0 = puVar7[2];
    uStack_a8 = puVar7[3];
  }
  else {
    local_b0 = puVar7[2];
    local_c0 = (imuxTcp *)*puVar7;
  }
  __n = puVar7[1];
  *puVar7 = (imuxTcp *)(puVar7 + 2);
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  __dest = *(imuxTcp **)(this + 0x18);
  if (local_c0 == (imuxTcp *)&local_b0) {
    if (__n != 0) {
      if (__n == 1) {
        *__dest = local_b0._0_1_;
        __dest = *(imuxTcp **)(this + 0x18);
      }
      else {
        memcpy(__dest,local_c0,__n);
        __dest = *(imuxTcp **)(this + 0x18);
      }
    }
    *(size_t *)(this + 0x20) = __n;
    __dest[__n] = (imuxTcp)0x0;
  }
  else {
    if (__dest == this + 0x28) {
      *(imuxTcp **)(this + 0x18) = local_c0;
      *(size_t *)(this + 0x20) = __n;
      *(undefined8 *)(this + 0x28) = local_b0;
    }
    else {
      uVar9 = *(undefined8 *)(this + 0x28);
      *(imuxTcp **)(this + 0x18) = local_c0;
      *(size_t *)(this + 0x20) = __n;
      *(undefined8 *)(this + 0x28) = local_b0;
      if (__dest != (imuxTcp *)0x0) {
        local_c0 = __dest;
        local_b0 = uVar9;
        goto LAB_001a4fc8;
      }
    }
    local_c0 = (imuxTcp *)&local_b0;
  }
LAB_001a4fc8:
  *local_c0 = (imuxTcp)0x0;
  if (local_c0 != (imuxTcp *)&local_b0) {
    operator_delete(local_c0);
  }
  if (local_a0 != &local_90) {
    operator_delete(local_a0);
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_80 != &local_70) {
    operator_delete(local_80);
  }
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
                    /* try { // try from 001a5064 to 001a5067 has its CatchHandler @ 001a5278 */
  imux_log(3,"[TCP] (%d) creating connection for sport=%u, TCP_MTU = %d",
           *(undefined4 *)(*param_5 + 0x50),*(undefined2 *)(this + 0x5c),
           *(undefined4 *)(this + 0x1dc));
  return;
}

