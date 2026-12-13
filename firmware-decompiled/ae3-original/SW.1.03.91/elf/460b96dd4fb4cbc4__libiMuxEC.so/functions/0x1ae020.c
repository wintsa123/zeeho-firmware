// 功能：Muxer：读取 ClientPlist。
// rea decompile_all
// name: CarbitECSDK::Muxer::getClientPlist
// address: 0x1ae020
// body: available
// range: 0x1ae020-0x1ae35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ae358 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae35c to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Muxer::getClientPlist(std::shared_ptr<CarbitECSDK::imuxClient>) */

code * CarbitECSDK::Muxer::getClientPlist(long *param_1)

{
  char *__s;
  code **ppcVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *local_88;
  function<void()> afStack_80 [16];
  code *local_70;
  code *local_68;
  code **local_60;
  size_t local_58;
  code *local_50 [2];
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  code **local_20;
  size_t local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  local_20 = &local_88;
  local_88 = (code *)0x0;
  local_10 = FUN_001ac388;
  puStack_8 = &LAB_001ac630;
  std::function<void()>::function(afStack_80,(function *)&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  lVar2 = *param_1;
  uVar8 = *(undefined8 *)(lVar2 + 0x80);
  __s = *(char **)(lVar2 + 0x90);
  uVar7 = *(undefined8 *)(lVar2 + 0x98);
  pcVar3 = (code *)plist_new_dict();
  local_88 = pcVar3;
  uVar4 = plist_new_bool(0);
  plist_dict_set_item(pcVar3,"Blacklisted",uVar4);
  pcVar3 = local_88;
  uVar4 = plist_new_string(uVar8);
  plist_dict_set_item(pcVar3,"BundleID",uVar4);
  pcVar3 = local_88;
  uVar4 = plist_new_uint(0);
  plist_dict_set_item(pcVar3,"ConnType",uVar4);
  local_60 = local_50;
  local_50[0] = (code *)((ulong)local_50[0] & 0xffffffffffffff00);
  local_58 = 0;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x20,"%lu",&local_40,*(undefined8 *)(*param_1 + 0x58));
  if (local_38 == 0x7fffffffffffffff) goto LAB_001ae350;
  puVar5 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x2e8df8);
  pcVar3 = local_50[0];
  ppcVar1 = local_60;
  local_20 = &local_10;
  if ((code **)*puVar5 == (code **)(puVar5 + 2)) {
    local_10 = (code *)puVar5[2];
    puStack_8 = (undefined1 *)puVar5[3];
  }
  else {
    local_10 = (code *)puVar5[2];
    local_20 = (code **)*puVar5;
  }
  local_18 = puVar5[1];
  *puVar5 = puVar5 + 2;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  if (local_20 == &local_10) {
    if (local_18 != 0) {
      if (local_18 == 1) {
        *(undefined1 *)local_60 = local_10._0_1_;
      }
      else {
        memcpy(local_60,local_20,local_18);
      }
    }
    *(undefined1 *)((long)local_60 + local_18) = 0;
    local_58 = local_18;
  }
  else {
    local_58 = local_18;
    if (local_60 != local_50) {
      local_60 = local_20;
      local_50[0] = local_10;
      if (ppcVar1 != (code **)0x0) {
        local_20 = ppcVar1;
        local_10 = pcVar3;
        goto LAB_001ae1cc;
      }
    }
    local_50[0] = local_10;
    local_60 = local_20;
    local_20 = &local_10;
  }
LAB_001ae1cc:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  sVar6 = strlen(__s);
  if (sVar6 <= 0x7fffffffffffffff - local_58) {
    std::__cxx11::string::_M_append((char *)&local_60,(ulong)__s);
    pcVar3 = local_88;
    uVar4 = plist_new_string(local_60);
    plist_dict_set_item(pcVar3,"ID String",uVar4);
    if (local_60 != local_50) {
      operator_delete(local_60);
    }
    pcVar3 = local_88;
    uVar4 = plist_new_string(__s);
    plist_dict_set_item(pcVar3,"ProgName",uVar4);
    pcVar3 = local_88;
    uVar7 = plist_new_uint(uVar7);
    plist_dict_set_item(pcVar3,"kLibUSBMuxVersion",uVar7);
    pcVar3 = local_88;
    local_88 = (code *)0x0;
    if (local_70 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_68)(afStack_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(afStack_80,afStack_80,3);
    }
    return pcVar3;
  }
LAB_001ae350:
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

