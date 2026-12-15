// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_0062f6f8
// address: 0x62f6f8
// body: available
// range: 0x62f6f8-0x62fe7f inclusive
// range: 0x62ff70-0x62ff87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62fe7c to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62ff78 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62ff84 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0062f6f8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  byte bVar6;
  ulong *local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong *local_a0;
  ulong local_98;
  ulong local_90;
  undefined8 uStack_88;
  ulong *local_80;
  ulong local_78;
  ulong local_70;
  undefined8 uStack_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  ulong *local_20;
  ulong local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  bVar6 = *(byte *)(param_1 + 3);
  if (bVar6 == 2) {
    local_c0 = &local_b0;
    FUN_006264a8(&local_c0,"TOAST","");
LAB_0062f800:
    bVar6 = *(byte *)((long)param_1 + 0x19);
    bVar4 = false;
    if (bVar6 != 2) {
LAB_0062f80c:
      if (bVar6 < 2 || bVar4) {
        if (bVar6 == 0) {
          local_a0 = &local_90;
                    /* try { // try from 0062fd40 to 0062fd43 has its CatchHandler @ 0062ff88 */
          FUN_006264a8(&local_a0,"INVALID","");
        }
        else if (bVar6 == 1) {
          local_a0 = &local_90;
                    /* try { // try from 0062f83c to 0062f83f has its CatchHandler @ 0062ff88 */
          FUN_006264a8(&local_a0,"FAULT","");
        }
        else {
LAB_0062fc14:
          __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x10,"%d",(string *)local_60)
          ;
                    /* try { // try from 0062fc4c to 0062fc4f has its CatchHandler @ 0062ff14 */
          puVar5 = (undefined8 *)
                   std::__cxx11::string::_M_replace((string *)local_60,0,0,"UNKNOWN(",8);
          local_20 = &local_10;
          if ((ulong *)*puVar5 == puVar5 + 2) {
            local_10 = puVar5[2];
            uStack_8 = puVar5[3];
          }
          else {
            local_10 = puVar5[2];
            local_20 = (ulong *)*puVar5;
          }
          local_18 = puVar5[1];
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          if (local_18 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062ff84 to 0062ff87 has its CatchHandler @ 0062ff90 */
            std::__throw_length_error("basic_string::append");
          }
          uVar1 = local_18 + 1;
          uVar2 = local_10;
          if (local_20 == &local_10) {
            uVar2 = 0xf;
          }
          if (uVar2 < uVar1) {
                    /* try { // try from 0062fe08 to 0062fe0b has its CatchHandler @ 0062ff90 */
            std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,")",1);
          }
          else {
            *(undefined1 *)((long)local_20 + local_18) = 0x29;
          }
          local_a0 = &local_90;
          *(undefined1 *)((long)local_20 + uVar1) = 0;
          if (local_20 == &local_10) {
            uStack_88 = uStack_8;
          }
          else {
            local_a0 = local_20;
          }
          local_90 = local_10;
          local_98 = uVar1;
          local_18 = uVar1;
          if (local_60[0] != auStack_50) {
            operator_delete(local_60[0]);
          }
        }
      }
      else if (bVar6 == 4) {
        local_a0 = &local_90;
                    /* try { // try from 0062fc0c to 0062fc33 has its CatchHandler @ 0062ff88 */
        FUN_006264a8(&local_a0,"WEATHER","");
      }
      else {
        if (bVar6 != 8) goto LAB_0062fc14;
        local_a0 = &local_90;
                    /* try { // try from 0062fa88 to 0062fa8b has its CatchHandler @ 0062ff88 */
        FUN_006264a8(&local_a0,"ACHIEVEMENT","");
      }
      cVar3 = *(char *)((long)param_1 + 0x1a);
      goto joined_r0x0062f848;
    }
  }
  else {
    if (bVar6 < 3) {
      if (bVar6 == 0) {
        local_c0 = &local_b0;
        FUN_006264a8(&local_c0,"INVALID","");
      }
      else if (bVar6 == 1) {
        local_c0 = &local_b0;
        FUN_006264a8(&local_c0,"SPECIAL_ALERT","");
      }
      else {
LAB_0062f94c:
        __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x10,"%d",(string *)local_40);
                    /* try { // try from 0062f984 to 0062f987 has its CatchHandler @ 0062fef0 */
        puVar5 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"UNKNOWN(",8)
        ;
        local_20 = &local_10;
        if ((ulong *)*puVar5 == puVar5 + 2) {
          local_10 = puVar5[2];
          uStack_8 = puVar5[3];
        }
        else {
          local_10 = puVar5[2];
          local_20 = (ulong *)*puVar5;
        }
        local_18 = puVar5[1];
        *puVar5 = puVar5 + 2;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        if (local_18 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062ff78 to 0062ff7b has its CatchHandler @ 0062ff2c */
          std::__throw_length_error("basic_string::append");
        }
        uVar1 = local_18 + 1;
        uVar2 = local_10;
        if (local_20 == &local_10) {
          uVar2 = 0xf;
        }
        if (uVar2 < uVar1) {
                    /* try { // try from 0062fe3c to 0062fe3f has its CatchHandler @ 0062ff2c */
          std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,")",1);
        }
        else {
          *(undefined1 *)((long)local_20 + local_18) = 0x29;
        }
        local_c0 = &local_b0;
        *(undefined1 *)((long)local_20 + uVar1) = 0;
        if (local_20 == &local_10) {
          uStack_a8 = uStack_8;
        }
        else {
          local_c0 = local_20;
        }
        local_b0 = local_10;
        local_b8 = uVar1;
        local_18 = uVar1;
        if (local_40[0] != auStack_30) {
          operator_delete(local_40[0]);
        }
      }
      goto LAB_0062f800;
    }
    if (bVar6 == 4) {
      local_c0 = &local_b0;
      FUN_006264a8(&local_c0,"NOTICE","");
      goto LAB_0062f800;
    }
    if (bVar6 < 4) {
      local_c0 = &local_b0;
      FUN_006264a8(&local_c0,"FAULT","");
      goto LAB_0062f800;
    }
    if (bVar6 != 5) goto LAB_0062f94c;
    local_c0 = &local_b0;
    FUN_006264a8(&local_c0,"BLACK_ALERT","");
    bVar6 = *(byte *)((long)param_1 + 0x19);
    bVar4 = bVar6 == 2;
    if (!bVar4) goto LAB_0062f80c;
  }
  local_a0 = &local_90;
                    /* try { // try from 0062f798 to 0062f79b has its CatchHandler @ 0062ff88 */
  FUN_006264a8(&local_a0,"NOTICE","");
  cVar3 = *(char *)((long)param_1 + 0x1a);
joined_r0x0062f848:
  if (cVar3 == '\x01') {
    local_80 = &local_70;
                    /* try { // try from 0062f7c8 to 0062f7cb has its CatchHandler @ 0062ff68 */
    FUN_006264a8(&local_80,"YELLOW","");
  }
  else if (cVar3 == '\0') {
    local_80 = &local_70;
                    /* try { // try from 0062fab0 to 0062fad7 has its CatchHandler @ 0062ff68 */
    FUN_006264a8(&local_80,&DAT_006e1b80,&DAT_006e1b83);
  }
  else if (cVar3 == '\x02') {
    local_80 = &local_70;
                    /* try { // try from 0062fbe4 to 0062fbe7 has its CatchHandler @ 0062ff68 */
    FUN_006264a8(&local_80,"WHITE","");
  }
  else if (cVar3 == '\x03') {
    local_80 = &local_70;
                    /* try { // try from 0062f880 to 0062f883 has its CatchHandler @ 0062ff68 */
    FUN_006264a8(&local_80,"INVALID","");
  }
  else {
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x10,"%d",(string *)local_40);
                    /* try { // try from 0062faf0 to 0062faf3 has its CatchHandler @ 0062ff0c */
    puVar5 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"UNKNOWN(",8);
    local_20 = &local_10;
    if ((ulong *)*puVar5 == puVar5 + 2) {
      local_10 = puVar5[2];
      uStack_8 = puVar5[3];
    }
    else {
      local_10 = puVar5[2];
      local_20 = (ulong *)*puVar5;
    }
    local_18 = puVar5[1];
    *puVar5 = puVar5 + 2;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    if (local_18 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062fe7c to 0062fe7f has its CatchHandler @ 0062fe80 */
      std::__throw_length_error("basic_string::append");
    }
    uVar1 = local_18 + 1;
    uVar2 = local_10;
    if (local_20 == &local_10) {
      uVar2 = 0xf;
    }
    if (uVar2 < uVar1) {
                    /* try { // try from 0062fdec to 0062fdef has its CatchHandler @ 0062fe80 */
      std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,")",1);
    }
    else {
      *(undefined1 *)((long)local_20 + local_18) = 0x29;
    }
    local_80 = &local_70;
    *(undefined1 *)((long)local_20 + uVar1) = 0;
    if (local_20 == &local_10) {
      uStack_68 = uStack_8;
    }
    else {
      local_80 = local_20;
    }
    local_70 = local_10;
    local_78 = uVar1;
    local_18 = uVar1;
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
                    /* try { // try from 0062f8c8 to 0062f8cb has its CatchHandler @ 0062ff4c */
  _mmi_vlog(6,param_2,0xbd,
            "%s==> timestamp: %llu, id: %d, title: %s, content: %s, isHandled: %d, isShow: %d, needPlayAudioEffect: %d"
            ,param_3,*param_1,*(undefined4 *)((long)param_1 + 0x14),param_1[4],param_1[8],
            *(undefined1 *)(param_1 + 0xc),*(undefined1 *)((long)param_1 + 0x61),
            *(undefined1 *)((long)param_1 + 0x62));
  if (local_80 != &local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != &local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != &local_b0) {
    operator_delete(local_c0);
  }
  return;
}

