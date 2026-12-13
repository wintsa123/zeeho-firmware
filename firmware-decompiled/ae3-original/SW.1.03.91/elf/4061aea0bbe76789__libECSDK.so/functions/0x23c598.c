// 功能：功能未能确认；可见对 std::__throw_system_error、strlen 的调用。
// rea decompile_all
// name: CarbitECSDK::ECContext::generateQRCodeUrl[abi:cxx11]
// address: 0x23c598
// body: available
// range: 0x23c598-0x23d467 inclusive
// range: 0x23d4fc-0x23d513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23d464 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23d510 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::generateQRCodeUrl[abi:cxx11](CarbitECSDK::ECQRInfo const&) */

ECContext * __thiscall
CarbitECSDK::ECContext::generateQRCodeUrl_abi_cxx11_(ECContext *this,ECQRInfo *param_1)

{
  ECQRInfo *pEVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  undefined8 *puVar7;
  ECContext *pEVar8;
  string *extraout_x1;
  string *extraout_x1_00;
  string *extraout_x1_01;
  string *extraout_x1_02;
  string *extraout_x1_03;
  string *extraout_x1_04;
  string *extraout_x1_05;
  string *extraout_x1_06;
  string *psVar9;
  string *extraout_x1_07;
  ulong uVar10;
  undefined1 *local_e0;
  ulong local_d8;
  undefined1 local_d0 [16];
  undefined1 *local_c0;
  ulong local_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [2];
  undefined1 auStack_90 [16];
  char *local_80;
  ulong local_78;
  char local_70 [16];
  string *local_60 [2];
  string asStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  string *local_20;
  ulong local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  local_c0 = auStack_b0;
  local_e0 = local_d0;
  local_d8 = 0;
  local_d0[0] = 0;
                    /* try { // try from 0023c600 to 0023c603 has its CatchHandler @ 0023d564 */
  FUN_002389e0((string *)&local_c0,"?","");
  local_a0[0] = auStack_90;
  pEVar8 = this + 0x268;
  sVar5 = strlen((char *)pEVar8);
                    /* try { // try from 0023c630 to 0023c633 has its CatchHandler @ 0023d57c */
  FUN_002389e0((NetworkOTA *)local_a0,pEVar8,pEVar8 + sVar5);
  uVar2 = *(uint *)(this + 0x28c8);
  if (uVar2 == 0x15) {
    std::__cxx11::string::_M_replace
              ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down6/636/637/_yltp",0x2c);
  }
  else if (uVar2 < 0x16) {
    if (uVar2 == 1) {
                    /* try { // try from 0023d3c4 to 0023d443 has its CatchHandler @ 0023d574 */
      std::__cxx11::string::_M_replace
                ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down5/310",0x22);
    }
    else if (uVar2 == 0) {
      std::__cxx11::string::_M_replace
                ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down5/663",0x22);
    }
    else {
      if ((uVar2 != 2) && (uVar2 != 4)) goto LAB_0023d3ec;
      std::__cxx11::string::_M_replace
                ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down5/227",0x22);
    }
  }
  else if (uVar2 == 0x32) {
    std::__cxx11::string::_M_replace
              ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down6/642/643/_ylqx",0x2c);
  }
  else if (uVar2 < 0x33) {
    if (uVar2 == 0x30) {
      std::__cxx11::string::_M_replace
                ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down6/654/655/_motofun",
                 0x2f);
    }
    else if (uVar2 == 0x31) {
                    /* try { // try from 0023c678 to 0023c6ef has its CatchHandler @ 0023d574 */
      std::__cxx11::string::_M_replace
                ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down6/646/647/_motofunos",
                 0x31);
    }
    else {
LAB_0023d3ec:
      std::__cxx11::string::_M_assign((string *)&local_e0,(string *)(this + 0x29d0));
      if (local_d8 == 0) {
        ecLog(1,4,"ERROR","[ECContext]generateQRCodeUrl:FLAVOR NOT SUPPORT");
        std::__cxx11::string::_M_replace((string *)(this + 0x2b38),0,*(ulong *)(this + 0x2b40),"",0)
        ;
        goto LAB_0023d00c;
      }
    }
  }
  else if (uVar2 == 0x33) {
    std::__cxx11::string::_M_replace
              ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down6/645/644/_ylqxos",0x2e)
    ;
  }
  else {
    if (uVar2 != 0x34) goto LAB_0023d3ec;
                    /* try { // try from 0023d0a4 to 0023d127 has its CatchHandler @ 0023d574 */
    std::__cxx11::string::_M_replace
              ((string *)&local_e0,0,local_d8,"http://www.carbit.com.cn/down6/652/653/_kymco",0x2d);
  }
  lVar6 = std::__cxx11::string::find((string *)&local_e0,"?",0,1);
  if (lVar6 != -1) {
    std::__cxx11::string::_M_replace((string *)&local_c0,0,local_b8,"&",1);
  }
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
                    /* try { // try from 0023c72c to 0023c72f has its CatchHandler @ 0023d550 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)local_40,(ulong)*(uint *)(this + 0x28a8));
                    /* try { // try from 0023c748 to 0023c74b has its CatchHandler @ 0023d548 */
  puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"modelid=",8);
  local_20 = (string *)&local_10;
  if ((ulong *)*puVar7 == puVar7 + 2) {
    local_10 = puVar7[2];
    uStack_8 = puVar7[3];
  }
  else {
    local_10 = puVar7[2];
    local_20 = (string *)*puVar7;
  }
  local_18 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
                    /* try { // try from 0023c790 to 0023c793 has its CatchHandler @ 0023d518 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  local_20 = (string *)&local_10;
  local_18 = 0;
  local_10 = local_10 & 0xffffffffffffff00;
                    /* try { // try from 0023c7d4 to 0023c80f has its CatchHandler @ 0023d468 */
  std::__cxx11::string::reserve((string *)&local_20,*(long *)(this + 0x2b18) + 4);
  if (0x7fffffffffffffff - local_18 < 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023d464 to 0023d467 has its CatchHandler @ 0023d468 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_20,"&sn=",4);
  std::__cxx11::string::_M_append
            ((string *)&local_20,*(char **)(this + 0x2b10),*(ulong *)(this + 0x2b18));
                    /* try { // try from 0023c818 to 0023c81b has its CatchHandler @ 0023d514 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0023c848 to 0023c84b has its CatchHandler @ 0023d550 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x20,"%ld",(string *)local_40,*(undefined8 *)(param_1 + 0x310));
                    /* try { // try from 0023c864 to 0023c867 has its CatchHandler @ 0023d590 */
  puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&action=",8);
  local_20 = (string *)&local_10;
  if ((ulong *)*puVar7 == puVar7 + 2) {
    local_10 = puVar7[2];
    uStack_8 = puVar7[3];
  }
  else {
    local_10 = puVar7[2];
    local_20 = (string *)*puVar7;
  }
  local_18 = puVar7[1];
  *puVar7 = puVar7 + 2;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
                    /* try { // try from 0023c8a8 to 0023c8ab has its CatchHandler @ 0023d58c */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  if (*param_1 == (ECQRInfo)0x0) {
    local_20 = (string *)&local_10;
                    /* try { // try from 0023c8f4 to 0023c8f7 has its CatchHandler @ 0023d5f0 */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    local_60[0] = asStack_50;
    sVar5 = strlen((char *)param_1);
                    /* try { // try from 0023d17c to 0023d17f has its CatchHandler @ 0023d610 */
    FUN_002389e0((NetworkOTA *)local_60,param_1,param_1 + sVar5);
                    /* try { // try from 0023d188 to 0023d18b has its CatchHandler @ 0023d60c */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1_07);
                    /* try { // try from 0023d1a4 to 0023d1a7 has its CatchHandler @ 0023d600 */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&ssid=",6);
    local_20 = (string *)&local_10;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023c904 to 0023c907 has its CatchHandler @ 0023d5b4 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != asStack_50) {
      operator_delete(local_60[0]);
    }
    if (param_1[0x80] != (ECQRInfo)0x0) goto LAB_0023c954;
LAB_0023d138:
    local_20 = (string *)&local_10;
                    /* try { // try from 0023d150 to 0023d153 has its CatchHandler @ 0023d614 */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    if (param_1[0x80] == (ECQRInfo)0x0) goto LAB_0023d138;
LAB_0023c954:
    pEVar1 = param_1 + 0x80;
    local_60[0] = asStack_50;
    sVar5 = strlen((char *)pEVar1);
                    /* try { // try from 0023c978 to 0023c97b has its CatchHandler @ 0023d5b0 */
    FUN_002389e0((NetworkOTA *)local_60,pEVar1,pEVar1 + sVar5);
                    /* try { // try from 0023c984 to 0023c987 has its CatchHandler @ 0023d594 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1);
                    /* try { // try from 0023c9a0 to 0023c9a3 has its CatchHandler @ 0023d68c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&pwd=",5);
    local_20 = (string *)&local_10;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023c9e4 to 0023c9e7 has its CatchHandler @ 0023d688 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != asStack_50) {
      operator_delete(local_60[0]);
    }
    if (param_1[0x100] != (ECQRInfo)0x0) goto LAB_0023ca34;
LAB_0023d250:
    local_20 = (string *)&local_10;
                    /* try { // try from 0023d268 to 0023d26b has its CatchHandler @ 0023d5f4 */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    if (param_1[0x100] == (ECQRInfo)0x0) goto LAB_0023d250;
LAB_0023ca34:
    pEVar1 = param_1 + 0x100;
    local_60[0] = asStack_50;
    sVar5 = strlen((char *)pEVar1);
                    /* try { // try from 0023ca58 to 0023ca5b has its CatchHandler @ 0023d684 */
    FUN_002389e0((NetworkOTA *)local_60,pEVar1,pEVar1 + sVar5);
                    /* try { // try from 0023ca64 to 0023ca67 has its CatchHandler @ 0023d680 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1_00);
                    /* try { // try from 0023ca80 to 0023ca83 has its CatchHandler @ 0023d67c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&auth=",6);
    local_20 = (string *)&local_10;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023cac4 to 0023cac7 has its CatchHandler @ 0023d678 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != asStack_50) {
      operator_delete(local_60[0]);
    }
    if (param_1[0x180] != (ECQRInfo)0x0) goto LAB_0023cb14;
LAB_0023d220:
    local_20 = (string *)&local_10;
                    /* try { // try from 0023d238 to 0023d23b has its CatchHandler @ 0023d5f8 */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    if (param_1[0x180] == (ECQRInfo)0x0) goto LAB_0023d220;
LAB_0023cb14:
    pEVar1 = param_1 + 0x180;
    local_60[0] = asStack_50;
    sVar5 = strlen((char *)pEVar1);
                    /* try { // try from 0023cb38 to 0023cb3b has its CatchHandler @ 0023d674 */
    FUN_002389e0((NetworkOTA *)local_60,pEVar1,pEVar1 + sVar5);
                    /* try { // try from 0023cb44 to 0023cb47 has its CatchHandler @ 0023d670 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1_01);
                    /* try { // try from 0023cb60 to 0023cb63 has its CatchHandler @ 0023d66c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&mac=",5);
    local_20 = (string *)&local_10;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023cba4 to 0023cba7 has its CatchHandler @ 0023d668 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != asStack_50) {
      operator_delete(local_60[0]);
    }
    if (param_1[0x200] != (ECQRInfo)0x0) goto LAB_0023cbf4;
LAB_0023d2b0:
    local_20 = (string *)&local_10;
                    /* try { // try from 0023d2c8 to 0023d2cb has its CatchHandler @ 0023d584 */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    if (param_1[0x200] == (ECQRInfo)0x0) goto LAB_0023d2b0;
LAB_0023cbf4:
    pEVar1 = param_1 + 0x200;
    local_60[0] = asStack_50;
    sVar5 = strlen((char *)pEVar1);
                    /* try { // try from 0023cc18 to 0023cc1b has its CatchHandler @ 0023d664 */
    FUN_002389e0((NetworkOTA *)local_60,pEVar1,pEVar1 + sVar5);
                    /* try { // try from 0023cc24 to 0023cc27 has its CatchHandler @ 0023d660 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1_02);
                    /* try { // try from 0023cc40 to 0023cc43 has its CatchHandler @ 0023d65c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&name=",6);
    local_20 = (string *)&local_10;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023cc84 to 0023cc87 has its CatchHandler @ 0023d658 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != asStack_50) {
      operator_delete(local_60[0]);
    }
    if (param_1[0x280] != (ECQRInfo)0x0) goto LAB_0023ccd4;
LAB_0023d280:
    local_20 = (string *)&local_10;
                    /* try { // try from 0023d298 to 0023d29b has its CatchHandler @ 0023d588 */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    if (param_1[0x280] == (ECQRInfo)0x0) goto LAB_0023d280;
LAB_0023ccd4:
    pEVar1 = param_1 + 0x280;
    local_60[0] = asStack_50;
    sVar5 = strlen((char *)pEVar1);
                    /* try { // try from 0023ccf8 to 0023ccfb has its CatchHandler @ 0023d654 */
    FUN_002389e0((NetworkOTA *)local_60,pEVar1,pEVar1 + sVar5);
                    /* try { // try from 0023cd04 to 0023cd07 has its CatchHandler @ 0023d650 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1_03);
                    /* try { // try from 0023cd20 to 0023cd23 has its CatchHandler @ 0023d64c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&bm=",4);
    local_20 = (string *)&local_10;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023cd64 to 0023cd67 has its CatchHandler @ 0023d648 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_60[0] != asStack_50) {
      operator_delete(local_60[0]);
    }
    if (param_1[0x300] != (ECQRInfo)0x0) goto LAB_0023cdb4;
LAB_0023d1f0:
    local_20 = (string *)&local_10;
                    /* try { // try from 0023d208 to 0023d20b has its CatchHandler @ 0023d5fc */
    FUN_002389e0((string *)&local_20,"");
    bVar3 = false;
  }
  else {
    if (param_1[0x300] == (ECQRInfo)0x0) goto LAB_0023d1f0;
LAB_0023cdb4:
    local_60[0] = asStack_50;
    pEVar1 = param_1 + 0x300;
    sVar5 = strlen((char *)pEVar1);
                    /* try { // try from 0023cdd4 to 0023cdd7 has its CatchHandler @ 0023d644 */
    FUN_002389e0((NetworkOTA *)local_60,pEVar1,pEVar1 + sVar5);
                    /* try { // try from 0023cde0 to 0023cde3 has its CatchHandler @ 0023d640 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_60,extraout_x1_04);
                    /* try { // try from 0023cdfc to 0023cdff has its CatchHandler @ 0023d63c */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&ip=",4);
    local_20 = (string *)&local_10;
    if ((string *)*puVar7 == (string *)(puVar7 + 2)) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    bVar3 = true;
    *puVar7 = (string *)(puVar7 + 2);
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
  }
                    /* try { // try from 0023ce40 to 0023ce43 has its CatchHandler @ 0023d638 */
  std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
  psVar9 = (string *)&local_10;
  if (local_20 != psVar9) {
    operator_delete(local_20);
    psVar9 = extraout_x1_05;
  }
  if (bVar3) {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    psVar9 = asStack_50;
    if (local_60[0] != psVar9) {
      operator_delete(local_60[0]);
      psVar9 = extraout_x1_06;
    }
  }
  if ((*(uint *)(this + 0xe6c) >> 2 & 1) != 0) {
                    /* try { // try from 0023ce98 to 0023ce9b has its CatchHandler @ 0023d550 */
    NetworkOTA::encodeUrl((NetworkOTA *)local_a0,psVar9);
                    /* try { // try from 0023ceb4 to 0023ceb7 has its CatchHandler @ 0023d634 */
    puVar7 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"&uid=",5);
    local_20 = (string *)&local_10;
    if ((string *)*puVar7 == (string *)(puVar7 + 2)) {
      local_10 = puVar7[2];
      uStack_8 = puVar7[3];
    }
    else {
      local_10 = puVar7[2];
      local_20 = (string *)*puVar7;
    }
    local_18 = puVar7[1];
    *puVar7 = (string *)(puVar7 + 2);
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
                    /* try { // try from 0023cef8 to 0023cefb has its CatchHandler @ 0023d630 */
    std::__cxx11::string::_M_append((string *)&local_80,(char *)local_20,local_18);
    if (local_20 != (string *)&local_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
                    /* try { // try from 0023cf3c to 0023cf3f has its CatchHandler @ 0023d550 */
  std::operator+((string *)&local_e0,(string *)&local_c0);
                    /* try { // try from 0023cf48 to 0023cf4b has its CatchHandler @ 0023d618 */
  puVar7 = (undefined8 *)std::__cxx11::string::_M_append((string *)local_40,local_80,local_78);
  local_20 = (string *)&local_10;
  if ((ECContext *)*puVar7 == (ECContext *)(puVar7 + 2)) {
    local_10 = puVar7[2];
    uStack_8 = puVar7[3];
  }
  else {
    local_10 = puVar7[2];
    local_20 = (string *)*puVar7;
  }
  local_18 = puVar7[1];
  *puVar7 = (ECContext *)(puVar7 + 2);
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  pEVar8 = *(ECContext **)(this + 0x2b38);
  if (local_20 == (string *)&local_10) {
    if (local_18 != 0) {
      if (local_18 == 1) {
        *pEVar8 = local_10._0_1_;
        pEVar8 = *(ECContext **)(this + 0x2b38);
      }
      else {
        memcpy(pEVar8,local_20,local_18);
        pEVar8 = *(ECContext **)(this + 0x2b38);
      }
    }
    *(ulong *)(this + 0x2b40) = local_18;
    pEVar8[local_18] = (ECContext)0x0;
  }
  else {
    if (pEVar8 == this + 0x2b48) {
      *(string **)(this + 0x2b38) = local_20;
      *(ulong *)(this + 0x2b40) = local_18;
      *(ulong *)(this + 0x2b48) = local_10;
    }
    else {
      uVar10 = *(ulong *)(this + 0x2b48);
      *(string **)(this + 0x2b38) = local_20;
      *(ulong *)(this + 0x2b40) = local_18;
      *(ulong *)(this + 0x2b48) = local_10;
      if (pEVar8 != (ECContext *)0x0) {
        local_20 = (string *)pEVar8;
        local_10 = uVar10;
        goto LAB_0023cfc0;
      }
    }
    local_20 = (string *)&local_10;
  }
LAB_0023cfc0:
  local_18 = 0;
  *local_20 = (string)0x0;
  if (local_20 != (string *)&local_10) {
    operator_delete(local_20);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
LAB_0023d00c:
  if (local_a0[0] != auStack_90) {
    operator_delete(local_a0[0]);
  }
  if (local_c0 != auStack_b0) {
    operator_delete(local_c0);
  }
  if (local_e0 != local_d0) {
    operator_delete(local_e0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return this + 0x2b38;
}

