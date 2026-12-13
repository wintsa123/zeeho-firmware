// 功能：ECSDKFrameContext：初始化 CarDesc。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::initCarDesc
// address: 0x166358
// body: available
// range: 0x166358-0x167187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x167184 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameContext::initCarDesc(Json::Value const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::initCarDesc(ECSDKFrameContext *this,Value *param_1)

{
  ECSDKFrameContext *__s;
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  size_t sVar5;
  ECSDKFrameContext local_1d7;
  ECSDKFrameContext local_1d6;
  ECSDKFrameContext local_1d5;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  undefined1 *local_1c0;
  ulong uStack_1b8;
  undefined1 local_1b0 [16];
  ulong *local_1a0;
  ulong local_198;
  ulong local_190 [2];
  undefined1 *local_180;
  ulong local_178;
  undefined1 local_170 [16];
  undefined1 *local_160;
  ulong local_158;
  undefined1 local_150 [16];
  undefined1 *local_140;
  ulong local_138;
  undefined1 local_130 [16];
  undefined1 *local_120;
  ulong local_118;
  undefined1 local_110 [16];
  undefined1 *local_100;
  ulong local_f8;
  undefined1 local_f0 [16];
  undefined1 *local_e0;
  ulong local_d8;
  undefined1 local_d0 [16];
  undefined1 *local_c0;
  ulong uStack_b8;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  long local_98;
  undefined1 auStack_90 [16];
  ulong *local_80;
  long local_78;
  ulong local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  ulong *local_40;
  long local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  local_1d7 = (ECSDKFrameContext)0x1;
  local_1d6 = (ECSDKFrameContext)0x1;
  local_1a0 = local_190;
  local_198 = 0;
  local_180 = local_170;
  local_160 = local_150;
  local_1c0 = local_1b0;
  local_1d5 = (ECSDKFrameContext)0x0;
  uStack_1b8 = 0;
  local_c0 = local_b0;
  local_1b0[0] = 0;
  local_190[0] = local_190[0] & 0xffffffffffffff00;
  local_178 = 0;
  local_170[0] = 0;
  local_140 = local_130;
  local_158 = 0;
  local_150[0] = 0;
  local_138 = 0;
  local_120 = local_110;
  local_100 = local_f0;
  uStack_b8 = 0;
  local_e0 = local_d0;
  local_130[0] = 0;
  local_118 = 0;
  local_110[0] = 0;
  local_f8 = 0;
  local_f0[0] = 0;
  local_d8 = 0;
  local_d0[0] = 0;
  local_b0[0] = 0;
  memset(this + 0x1358,0,0x40c);
  local_20 = &local_10;
                    /* try { // try from 00166474 to 00166477 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_mediaLevel","");
                    /* try { // try from 00166488 to 0016648b has its CatchHandler @ 00167308 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,&local_1d4);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(uint *)(this + 0x1358) = local_1d4;
  }
  else {
    *(undefined4 *)(this + 0x1358) = 0;
  }
  local_20 = &local_10;
                    /* try { // try from 001664d0 to 001664d3 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_mediaOS","");
                    /* try { // try from 001664e4 to 001664e7 has its CatchHandler @ 00167304 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_1c0);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = uStack_1b8;
    if (0x3f < uStack_1b8) {
      sVar5 = 0x3f;
    }
    memcpy(this + 0x135c,local_1c0,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 00166540 to 00166543 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_mediaModel","");
                    /* try { // try from 00166554 to 00166557 has its CatchHandler @ 001672a8 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_1a0);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) goto LAB_00166578;
  local_a0 = auStack_90;
  FUN_00164680(&local_a0,&DAT_0019e340,&DAT_0019e346);
  if (local_98 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00167184 to 00167187 has its CatchHandler @ 00167188 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00166f14 to 00166f17 has its CatchHandler @ 00167188 */
  puVar4 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_a0,0x19e360);
  local_80 = &local_70;
  if ((ulong *)*puVar4 == puVar4 + 2) {
    local_70 = puVar4[2];
    uStack_68 = puVar4[3];
  }
  else {
    local_70 = puVar4[2];
    local_80 = (ulong *)*puVar4;
  }
  local_78 = puVar4[1];
  __s = this + 0x248;
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  local_60 = auStack_50;
  *(undefined1 *)(puVar4 + 2) = 0;
  sVar5 = strlen((char *)__s);
                    /* try { // try from 00166f80 to 00166f83 has its CatchHandler @ 00167268 */
  FUN_00164680(&local_60,__s,__s + sVar5);
  local_40 = local_30;
  if (4 < local_58) {
    local_58 = 4;
  }
                    /* try { // try from 00166fb0 to 00166fb3 has its CatchHandler @ 00167288 */
  FUN_00164680(&local_40,local_60,local_60 + local_58);
  uVar1 = local_70;
  if (local_80 == &local_70) {
    uVar1 = 0xf;
  }
  if (uVar1 < (ulong)(local_78 + local_38)) {
    if (local_40 == local_30) {
      local_30[0] = 0xf;
    }
    if (local_30[0] < (ulong)(local_78 + local_38)) goto LAB_00167000;
    puVar4 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)&local_40,0,(char *)0x0,(ulong)local_80);
  }
  else {
LAB_00167000:
                    /* try { // try from 00167004 to 00167107 has its CatchHandler @ 001672e0 */
    puVar4 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_80,(ulong)local_40);
  }
  uVar1 = local_190[0];
  puVar2 = local_1a0;
  local_20 = &local_10;
  if ((ulong *)*puVar4 == puVar4 + 2) {
    local_10 = puVar4[2];
    uStack_8 = puVar4[3];
  }
  else {
    local_10 = puVar4[2];
    local_20 = (ulong *)*puVar4;
  }
  local_18 = puVar4[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  if (local_20 == &local_10) {
    sVar5 = local_18;
    if (local_18 != 0) {
      if (local_18 == 1) {
        *(undefined1 *)local_1a0 = (undefined1)local_10;
        sVar5 = local_18;
      }
      else {
        memcpy(local_1a0,local_20,local_18);
        sVar5 = local_18;
      }
    }
    *(undefined1 *)((long)local_1a0 + sVar5) = 0;
    local_198 = sVar5;
  }
  else {
    local_1a0 = local_20;
    local_198 = local_18;
    if ((puVar2 == local_190) || (local_190[0] = local_10, puVar2 == (ulong *)0x0)) {
      local_190[0] = local_10;
      local_20 = &local_10;
    }
    else {
      local_20 = puVar2;
      local_10 = uVar1;
    }
  }
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != auStack_50) {
    operator_delete(local_60);
  }
  if (local_80 != &local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != auStack_90) {
    operator_delete(local_a0);
  }
LAB_00166578:
  sVar5 = local_198;
  if (0x3f < local_198) {
    sVar5 = 0x3f;
  }
  memcpy(this + 0x139c,local_1a0,sVar5);
  local_20 = &local_10;
                    /* try { // try from 001665b4 to 001665b7 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_screenType","");
                    /* try { // try from 001665c8 to 001665cb has its CatchHandler @ 001672c8 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,&local_1d0);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(uint *)(this + 0x13dc) = local_1d0;
  }
  else {
    *(undefined4 *)(this + 0x13dc) = 0;
  }
  local_20 = &local_10;
                    /* try { // try from 00166610 to 00166613 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_carBrand","");
                    /* try { // try from 00166624 to 00166627 has its CatchHandler @ 001672c4 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_180);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = local_178;
    if (0x3f < local_178) {
      sVar5 = 0x3f;
    }
    memcpy(this + 0x13e0,local_180,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 00166680 to 00166683 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_carModel","");
                    /* try { // try from 00166694 to 00166697 has its CatchHandler @ 00167318 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_160);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = local_158;
    if (0x3f < local_158) {
      sVar5 = 0x3f;
    }
    memcpy(this + 0x1420,local_160,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 001666f0 to 001666f3 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_carConfig","");
                    /* try { // try from 00166704 to 00166707 has its CatchHandler @ 0016731c */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_140);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = local_138;
    if (0x3f < local_138) {
      sVar5 = 0x3f;
    }
    memcpy(this + 0x1460,local_140,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 00166760 to 00166763 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_micType","");
                    /* try { // try from 00166774 to 00166777 has its CatchHandler @ 00167314 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,&local_1cc);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(uint *)(this + 0x14a0) = local_1cc;
  }
  else {
    *(undefined4 *)(this + 0x14a0) = 1;
  }
  local_20 = &local_10;
                    /* try { // try from 001667bc to 001667bf has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_supportBTCall","");
                    /* try { // try from 001667d0 to 001667d3 has its CatchHandler @ 0016733c */
  bVar3 = getValue<bool>(this,param_1,(string *)&local_20,(bool *)&local_1d7);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    this[0x14a4] = local_1d7;
  }
  else {
    this[0x14a4] = (ECSDKFrameContext)0x0;
  }
  local_20 = &local_10;
                    /* try { // try from 0016681c to 0016681f has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_supportBTSetting","");
                    /* try { // try from 00166830 to 00166833 has its CatchHandler @ 00167338 */
  bVar3 = getValue<bool>(this,param_1,(string *)&local_20,(bool *)&local_1d6);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    this[0x14a5] = local_1d6;
  }
  else {
    this[0x14a5] = (ECSDKFrameContext)0x0;
  }
  local_20 = &local_10;
                    /* try { // try from 00166880 to 00166883 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_btName","");
                    /* try { // try from 00166894 to 00166897 has its CatchHandler @ 00167334 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_120);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = local_118;
    if (0x3f < local_118) {
      sVar5 = 0x3f;
    }
    memcpy(this + 0x14a6,local_120,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 001668f8 to 001668fb has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_btAddress","");
                    /* try { // try from 0016690c to 0016690f has its CatchHandler @ 00167330 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_100);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = local_f8;
    if (0x3f < local_f8) {
      sVar5 = 0x3f;
    }
    memcpy(this + 0x14e6,local_100,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 00166970 to 00166973 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_btPin","");
                    /* try { // try from 00166984 to 00166987 has its CatchHandler @ 0016732c */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_e0);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = local_d8;
    if (0x1f < local_d8) {
      sVar5 = 0x1f;
    }
    memcpy(this + 0x1526,local_e0,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 001669e8 to 001669eb has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,&DAT_0019e418,&DAT_0019e41f);
                    /* try { // try from 001669fc to 001669ff has its CatchHandler @ 00167328 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,&local_1c8);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(uint *)(this + 0x1548) = local_1c8;
  }
  else {
    *(undefined4 *)(this + 0x1548) = 0;
  }
  local_20 = &local_10;
                    /* try { // try from 00166a4c to 00166a4f has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_enableDpi","");
                    /* try { // try from 00166a60 to 00166a63 has its CatchHandler @ 00167324 */
  bVar3 = getValue<bool>(this,param_1,(string *)&local_20,(bool *)&local_1d5);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    this[0x154c] = local_1d5;
  }
  else {
    this[0x154c] = (ECSDKFrameContext)0x0;
  }
  local_20 = &local_10;
                    /* try { // try from 00166ab0 to 00166ab3 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_supportConnect","");
                    /* try { // try from 00166ac4 to 00166ac7 has its CatchHandler @ 00167320 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,&local_1c4);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(uint *)(this + 0x1550) = local_1c4;
  }
  else {
    *(undefined4 *)(this + 0x1550) = 0x34a;
  }
  local_20 = &local_10;
                    /* try { // try from 00166b14 to 00166b17 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_supportFunction","");
                    /* try { // try from 00166b28 to 00166b2b has its CatchHandler @ 001672dc */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,(uint *)&local_a0);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(undefined4 *)(this + 0x1554) = local_a0._0_4_;
  }
  else {
    *(undefined4 *)(this + 0x1554) = 0x40000080;
  }
  local_20 = &local_10;
                    /* try { // try from 00166b78 to 00166b7b has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_micSupportFeature","");
                    /* try { // try from 00166b8c to 00166b8f has its CatchHandler @ 001672d8 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,(uint *)&local_80);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(undefined4 *)(this + 0x1558) = local_80._0_4_;
  }
  else {
    *(undefined4 *)(this + 0x1558) = 0;
  }
  local_20 = &local_10;
                    /* try { // try from 00166bdc to 00166bdf has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_productType","");
                    /* try { // try from 00166bf0 to 00166bf3 has its CatchHandler @ 001672d4 */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,(uint *)&local_60);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    *(undefined4 *)(this + 0x155c) = local_60._0_4_;
  }
  else {
    *(undefined4 *)(this + 0x155c) = 3;
  }
  local_20 = &local_10;
                    /* try { // try from 00166c40 to 00166c43 has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_wakeupWord","");
                    /* try { // try from 00166c54 to 00166c57 has its CatchHandler @ 001672d0 */
  bVar3 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_c0);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    sVar5 = uStack_b8;
    if (0xff < uStack_b8) {
      sVar5 = 0xff;
    }
    memcpy(this + 0x1560,local_c0,sVar5);
  }
  local_20 = &local_10;
                    /* try { // try from 00166cb8 to 00166cbb has its CatchHandler @ 0016730c */
  FUN_00164680((string *)&local_20,"car_steeringMode","");
                    /* try { // try from 00166ccc to 00166ccf has its CatchHandler @ 001672cc */
  bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_20,(uint *)&local_40);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (bVar3) {
    this[0x1660] = SUB81(local_40,0);
  }
                    /* try { // try from 00166d7c to 00166ef3 has its CatchHandler @ 0016730c */
  ecLog(0x10,1,"DEBUG",
        "[ECSDKFrameContext]:initCarDesc mesiaOS:%s, mediaMode:%s, carBrand:%s, carModel:%s, carConfig:%s, mediaLevel:%d, screenType:%d, micType:%d, supportConnect:%d, supportFunction:%d micSupportFeature:%u, productType:%u, wakeupWord:%s"
        ,this + 0x135c,this + 0x139c,this + 0x13e0,this + 0x1420,this + 0x1460,
        *(undefined4 *)(this + 0x1358),*(undefined4 *)(this + 0x13dc),*(undefined4 *)(this + 0x14a0)
        ,*(undefined4 *)(this + 0x1550),*(undefined4 *)(this + 0x1554),
        *(undefined4 *)(this + 0x1558),*(undefined4 *)(this + 0x155c),this + 0x1560);
  if (local_c0 != local_b0) {
    operator_delete(local_c0);
  }
  if (local_e0 != local_d0) {
    operator_delete(local_e0);
  }
  if (local_100 != local_f0) {
    operator_delete(local_100);
  }
  if (local_120 != local_110) {
    operator_delete(local_120);
  }
  if (local_140 != local_130) {
    operator_delete(local_140);
  }
  if (local_160 != local_150) {
    operator_delete(local_160);
  }
  if (local_180 != local_170) {
    operator_delete(local_180);
  }
  if (local_1a0 != local_190) {
    operator_delete(local_1a0);
  }
  if (local_1c0 != local_1b0) {
    operator_delete(local_1c0);
  }
  return;
}

