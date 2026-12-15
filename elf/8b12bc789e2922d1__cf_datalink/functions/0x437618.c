// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_00437618
// address: 0x437618
// body: available
// range: 0x437618-0x43867f inclusive
// range: 0x43868c-0x4388eb inclusive
// range: 0x438a38-0x438a3b inclusive
// range: 0x438d00-0x438d03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x438a38 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x438d00 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00437618(long param_1,long *param_2,string *param_3,undefined4 param_4,string *param_5,
                 undefined4 param_6,undefined1 param_7,undefined1 *param_8,long param_9,
                 undefined1 *param_10)

{
  long lVar1;
  code **ppcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  long lVar10;
  istream *piVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  undefined8 local_12f0;
  undefined8 uStack_12e8;
  undefined8 local_12e0;
  undefined1 *local_12d8 [2];
  undefined1 auStack_12c8 [16];
  undefined1 *local_12b8 [2];
  undefined1 auStack_12a8 [16];
  undefined1 *local_1298 [2];
  undefined1 auStack_1288 [16];
  undefined1 *local_1278 [2];
  undefined1 auStack_1268 [16];
  undefined1 *local_1258;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1250;
  undefined1 local_1248 [16];
  code *local_1238;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1230;
  undefined1 auStack_1228 [16];
  char *local_1218;
  ulong local_1210;
  char local_1208 [16];
  code **local_11f8 [2];
  code *local_11e8;
  undefined1 *puStack_11e0;
  long *local_11d8;
  undefined1 *local_11d0;
  undefined8 local_11c8;
  undefined8 uStack_11c0;
  undefined1 *local_11b8;
  long local_11b0;
  undefined1 local_11a8 [16];
  undefined1 *local_1198;
  undefined8 uStack_1190;
  undefined1 local_1188 [16];
  int local_1178;
  undefined1 *local_1170;
  undefined8 local_1168;
  undefined1 local_1160 [16];
  undefined8 *local_1150;
  undefined8 local_1148;
  undefined8 local_1140;
  undefined8 local_1138;
  undefined4 local_1130;
  undefined8 local_1128;
  undefined8 local_1120;
  undefined8 *local_1118;
  undefined8 local_1110;
  undefined8 local_1108;
  undefined8 local_1100;
  undefined4 local_10f8;
  undefined8 local_10f0;
  undefined8 local_10e8;
  undefined1 *local_10e0;
  undefined8 local_10d8;
  undefined1 local_10d0 [16];
  undefined1 *local_10c0;
  undefined8 local_10b8;
  undefined1 local_10b0 [16];
  undefined8 *local_10a0;
  undefined8 local_1098;
  undefined8 local_1090;
  undefined8 local_1088;
  undefined4 local_1080;
  undefined8 local_1078;
  undefined8 local_1070;
  undefined8 local_1068;
  undefined1 auStack_1060 [16];
  code *local_1050;
  undefined8 local_1048;
  undefined8 local_1030;
  undefined1 local_1020;
  undefined1 local_101f;
  code **local_1018;
  long local_1010;
  undefined1 local_1008 [16];
  undefined1 *local_ff8;
  long local_ff0;
  undefined1 local_fe8 [16];
  undefined1 *local_fd8;
  undefined8 local_fd0;
  undefined1 local_fc8 [16];
  undefined1 *local_fb8;
  undefined8 local_fb0;
  undefined1 local_fa8 [16];
  undefined1 *local_f98;
  undefined8 local_f90;
  undefined1 local_f88 [24];
  undefined4 local_f70 [2];
  undefined8 local_f68;
  undefined4 *puStack_f60;
  undefined4 *local_f58;
  undefined8 uStack_f50;
  undefined8 *local_f48;
  undefined8 local_f40;
  undefined8 local_f38;
  undefined8 local_f30;
  undefined4 local_f28;
  undefined8 local_f20;
  undefined8 local_f18;
  undefined8 *local_f10;
  undefined8 local_f08;
  undefined8 local_f00;
  undefined8 local_ef8;
  undefined4 local_ef0;
  undefined8 local_ee8;
  undefined8 local_ee0;
  undefined1 *local_ed8;
  undefined8 local_ed0;
  undefined1 local_ec8 [16];
  undefined1 *local_eb8;
  undefined8 local_eb0;
  undefined1 local_ea8 [16];
  undefined4 local_e98;
  undefined1 *local_e90;
  undefined8 local_e88;
  undefined1 local_e80 [16];
  undefined4 local_e70;
  undefined1 *local_e68;
  undefined8 local_e60;
  undefined1 local_e58 [16];
  undefined1 *local_e48;
  ulong local_e40;
  undefined1 local_e38 [24];
  undefined4 local_e20 [2];
  undefined8 local_e18;
  undefined4 *local_e10;
  undefined4 *local_e08;
  undefined8 local_e00;
  undefined4 local_df0 [2];
  undefined8 local_de8;
  undefined4 *local_de0;
  undefined4 *local_dd8;
  undefined8 local_dd0;
  long local_dc8;
  long local_dc0;
  undefined8 uStack_db8;
  undefined8 local_db0;
  undefined8 uStack_da8;
  undefined8 local_da0;
  undefined8 uStack_d98;
  undefined8 *local_d90;
  undefined8 local_d88;
  undefined8 local_d80;
  undefined8 local_d78;
  undefined4 local_d70;
  undefined8 local_d68;
  undefined8 local_d60;
  code **local_d58;
  ulong local_d50;
  code *local_d48;
  undefined1 *local_d40;
  undefined8 uStack_d38;
  undefined8 local_d30;
  undefined8 uStack_d28;
  undefined8 local_d10;
  undefined8 local_cf0;
  undefined8 local_cd0;
  undefined8 local_cb0;
  char local_ca0;
  undefined8 local_c98;
  undefined8 local_c90;
  undefined8 local_c78;
  undefined1 local_c68;
  undefined8 local_c60;
  undefined8 local_c58;
  code **local_c50;
  ulong local_c48;
  code *local_c40;
  undefined1 *local_c38;
  undefined1 auStack_800 [2048];
  
  local_11d0 = memset(auStack_800,0,0x800);
  local_11b8 = local_11a8;
  local_11c8 = 0x800;
  uStack_11c0 = 0;
  local_11b0 = 0;
  local_11a8[0] = 0;
  local_11d8 = param_2;
                    /* try { // try from 00437690 to 00437693 has its CatchHandler @ 00438ca4 */
  cVar3 = FUN_00413de0(&local_11d8);
  cVar4 = '\0';
  if (cVar3 == '\0') goto LAB_004376a0;
  local_fd8 = local_fc8;
  puStack_f60 = local_f70;
  local_fd0 = 0;
  local_fc8[0] = 0;
  local_fb0 = 0;
  local_fa8[0] = 0;
  local_e90 = local_e80;
  local_f90 = 0;
  local_f88[0] = 0;
  local_f70[0] = 0;
  local_ec8[0] = 0;
  local_f68 = 0;
  uStack_f50 = 0;
  local_f48 = &local_f18;
  local_fb8 = local_fa8;
  local_f10 = &local_ee0;
  local_f98 = local_f88;
  local_f40 = 1;
  local_ed8 = local_ec8;
  local_f38 = 0;
  local_eb8 = local_ea8;
  local_f30 = 0;
  local_f28 = 0x3f800000;
  local_f20 = 0;
  local_f18 = 0;
  local_f08 = 1;
  local_f00 = 0;
  local_ef8 = 0;
  local_ef0 = 0x3f800000;
  local_ee8 = 0;
  local_ee0 = 0;
  local_e10 = local_e20;
  local_ed0 = 0;
  local_eb0 = 0;
  local_de0 = local_df0;
  local_e98 = 0xffffffff;
  local_e70 = 0xffffffff;
  local_e88 = 0;
  local_e60 = 0;
  local_e40 = 0;
  local_e20[0] = 0;
  local_e18 = 0;
  local_e00 = 0;
  local_df0[0] = 0;
  local_de8 = 0;
  local_dd0 = 0;
  local_dc8 = 0;
  local_dc0 = 0;
  uStack_db8 = 0;
  local_e68 = local_e58;
  local_db0 = 0;
  uStack_da8 = 0;
  local_da0 = 0;
  uStack_d98 = 0;
  local_ea8[0] = 0;
  local_e80[0] = 0;
  local_e48 = local_e38;
  local_e58[0] = 0;
  local_e38[0] = 0;
  local_d88 = 1;
  local_d90 = &local_d60;
  local_d80 = 0;
  local_d78 = 0;
  local_d70 = 0x3f800000;
  local_d68 = 0;
  local_d60 = 0;
  local_d40 = &LAB_0040a128;
  uStack_d38 = 0;
  local_d30 = 0;
  uStack_d28 = 0;
  local_d48 = FUN_0040a130;
  local_d10 = 0;
  local_cf0 = 0;
  local_cd0 = 0;
  local_cb0 = 0;
  local_ca0 = '\0';
  local_c98 = 0x14;
  local_c90 = 0;
  local_c78 = 0;
  local_c68 = 0;
  local_c60 = 0;
  local_c58 = 0x8000000000000000;
  local_f58 = puStack_f60;
  local_e08 = local_e10;
  local_dd8 = local_de0;
  local_c58 = std::chrono::_V2::steady_clock::now();
                    /* try { // try from 00437898 to 004378ab has its CatchHandler @ 00438cb0 */
  std::__cxx11::string::_M_assign((string *)&local_eb8,param_3);
  local_e98 = param_4;
  std::__cxx11::string::_M_assign((string *)&local_e90,param_5);
  local_1198 = local_1188;
  uStack_1190 = 0;
  local_1170 = local_1160;
  local_1150 = &local_1120;
  local_1118 = &local_10e8;
  local_10e0 = local_10d0;
  local_1188[0] = 0;
  local_10a0 = &local_1070;
  local_1178 = -1;
  local_10c0 = local_10b0;
  local_1168 = 0;
  local_1160[0] = 0;
  local_1148 = 1;
  local_1140 = 0;
  local_1138 = 0;
  local_1128 = 0;
  local_1120 = 0;
  local_1110 = 1;
  local_1108 = 0;
  local_1100 = 0;
  local_10f0 = 0;
  local_10e8 = 0;
  local_10d8 = 0;
  local_10d0[0] = 0;
  local_10b8 = 0;
  local_10b0[0] = 0;
  local_1018 = (code **)local_1008;
  local_1098 = 1;
  local_1090 = 0;
  local_ff8 = local_fe8;
  local_1088 = 0;
  local_1130 = 0x3f800000;
  local_10f8 = 0x3f800000;
  local_1080 = 0x3f800000;
  local_1078 = 0;
  local_1070 = 0;
  local_1068 = 0;
  local_1050 = (code *)0x0;
  local_1030 = 0;
  local_1020 = 0;
  local_101f = 0;
  local_1010 = 0;
  local_1008[0] = 0;
  local_ff0 = 0;
  local_fe8[0] = 0;
  local_e70 = param_6;
                    /* try { // try from 004379b0 to 00437a4f has its CatchHandler @ 00438bec */
  std::__cxx11::string::_M_replace((string *)&local_1198,0,0,"HTTP/1.1",8);
  FUN_00411b80(&local_1150,param_1 + 0x3c8);
  if (local_11b0 == 0) {
    puVar13 = local_11d0;
  }
  else {
    puVar13 = local_11b8;
  }
  cVar4 = FUN_0041eba8(param_1,puVar13,&local_fd8);
  if (cVar4 == '\0') {
    uVar6 = 0x17;
LAB_004379e8:
    local_1178 = 400;
    local_c50 = (code **)CONCAT44(local_c50._4_4_,uVar6);
    FUN_0040dd90(param_1,&local_c50,&local_fd8);
LAB_00437a0c:
    local_dc0 = local_dc8;
    cVar4 = FUN_00424c60(param_1,param_2,param_7,&local_fd8,&local_1198,0);
  }
  else {
    cVar4 = FUN_00425580(param_2,&local_f48);
    if (cVar4 == '\0') {
      uVar6 = 0x1a;
      goto LAB_004379e8;
    }
                    /* try { // try from 00437a74 to 00437a77 has its CatchHandler @ 00438ca0 */
    FUN_0040cdd8(local_11f8,"Content-Length");
    auVar17 = FUN_00419ce0(&local_f48,local_11f8);
    lVar10 = auVar17._0_8_;
                    /* try { // try from 00437ab0 to 00437ae3 has its CatchHandler @ 00438c80 */
    if ((((lVar10 != auVar17._8_8_) && (*(long *)(lVar10 + 0x30) != 0)) &&
        (lVar1 = *(long *)(lVar10 + 0x28) + *(long *)(lVar10 + 0x30),
        lVar7 = FUN_00419620(*(long *)(lVar10 + 0x28),lVar1,&LAB_0040a090,0), lVar1 == lVar7)) &&
       (uVar8 = strtoull(*(char **)(lVar10 + 0x28),(char **)0x0,10), uVar8 != 0)) {
      FUN_0040cdd8(&local_c50,"Transfer-Encoding");
      cVar4 = FUN_00419ae0(&local_f48,&local_c50);
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
      if (local_11f8[0] != &local_11e8) {
        operator_delete(local_11f8[0]);
      }
      if (cVar4 == '\0') goto LAB_00437b5c;
      *param_8 = 1;
      local_1178 = 400;
      goto LAB_00437a0c;
    }
    if (local_11f8[0] != &local_11e8) {
      operator_delete(local_11f8[0]);
    }
LAB_00437b5c:
    if (0x2000 < local_e40) {
      *param_8 = 1;
      local_1178 = 0x19e;
      local_c50 = (code **)CONCAT44(local_c50._4_4_,0x15);
      FUN_0040dd90(param_1,(string *)&local_c50,&local_fd8);
      goto LAB_00437a0c;
    }
                    /* try { // try from 00437b74 to 00437b77 has its CatchHandler @ 00438bec */
    FUN_0040cdd8((string *)&local_c50,"Connection");
                    /* try { // try from 00437b8c to 00437b9b has its CatchHandler @ 00438be8 */
    uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
    FUN_0040cdd8(local_1278,uVar9);
    iVar5 = std::__cxx11::string::compare((string *)local_1278,"close");
    if (local_1278[0] != auStack_1268) {
      operator_delete(local_1278[0]);
    }
    if (local_c50 != &local_c40) {
      operator_delete(local_c50);
    }
    if (iVar5 == 0) {
      *param_8 = 1;
    }
    iVar5 = std::__cxx11::string::compare((string *)&local_e68,"HTTP/1.0");
    if (iVar5 == 0) {
                    /* try { // try from 00437ff8 to 00437ffb has its CatchHandler @ 00438be0 */
      FUN_0040cdd8(local_11f8,"Connection");
                    /* try { // try from 00438010 to 0043801f has its CatchHandler @ 00438cbc */
      uVar9 = FUN_00419e48(&local_f48,local_11f8,"",0);
      FUN_0040cdd8((string *)&local_c50,uVar9);
      iVar5 = std::__cxx11::string::compare((string *)&local_c50,"Keep-Alive");
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
      if (local_11f8[0] != &local_11e8) {
        operator_delete(local_11f8[0]);
      }
      if (iVar5 != 0) {
        *param_8 = 1;
      }
    }
    if (*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x30)) {
LAB_00437fe0:
      std::__cxx11::string::_M_assign((string *)&local_eb8,param_3);
    }
    else {
                    /* try { // try from 00437c20 to 00437c57 has its CatchHandler @ 00438bec */
      FUN_0040cdd8((string *)&local_c50,"X-Forwarded-For");
      cVar4 = FUN_00419ae0(&local_f48,(string *)&local_c50);
      if (cVar4 == '\0') {
        if (local_c50 != &local_c40) {
          operator_delete(local_c50);
        }
        goto LAB_00437fe0;
      }
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
      FUN_0040cdd8((string *)&local_c50,"X-Forwarded-For");
                    /* try { // try from 00437c6c to 00437c7b has its CatchHandler @ 00438cc8 */
      uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
      FUN_0040cdd8(local_11f8,uVar9);
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
                    /* try { // try from 00437c9c to 00437c9f has its CatchHandler @ 00438cc0 */
      FUN_0041fca0((string *)&local_c50,local_11f8,param_1 + 0x30);
      if (local_c48 != 0) {
        param_3 = (string *)&local_c50;
      }
                    /* try { // try from 00437cb0 to 00437cb3 has its CatchHandler @ 00438cd0 */
      std::__cxx11::string::_M_assign((string *)&local_eb8,param_3);
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
      if (local_11f8[0] != &local_11e8) {
        operator_delete(local_11f8[0]);
      }
    }
    local_e98 = param_4;
                    /* try { // try from 00437ce8 to 00437d37 has its CatchHandler @ 00438bec */
    std::__cxx11::string::_M_assign((string *)&local_e90,param_5);
    local_e70 = param_6;
    FUN_0040cdd8(&local_1258,"Accept");
    cVar4 = FUN_00419ae0(&local_f48,&local_1258);
    if (local_1258 != local_1248) {
      operator_delete(local_1258);
    }
    if (cVar4 == '\0') {
LAB_00437d98:
                    /* try { // try from 00437da4 to 00437dff has its CatchHandler @ 00438bec */
      FUN_0040cdd8(&local_1238,"Range");
      cVar4 = FUN_00419ae0(&local_f48,&local_1238);
      if (local_1238 != (code *)auStack_1228) {
        operator_delete(local_1238);
      }
      if (cVar4 != '\0') {
                    /* try { // try from 00438304 to 00438307 has its CatchHandler @ 00438bec */
        FUN_0040cdd8((string *)&local_c50,"Range");
                    /* try { // try from 0043831c to 0043832b has its CatchHandler @ 00438bdc */
        uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
        FUN_0040cdd8(local_12b8,uVar9);
        if (local_c50 != &local_c40) {
          operator_delete(local_c50);
        }
                    /* try { // try from 00438348 to 0043834b has its CatchHandler @ 00438c28 */
        cVar4 = FUN_0040e2e0(local_12b8,&local_dc8);
        if (cVar4 == '\0') {
          *param_8 = 1;
          local_1178 = 0x1a0;
          local_c50 = (code **)CONCAT44(local_c50._4_4_,0x21);
                    /* try { // try from 004386cc to 004386f3 has its CatchHandler @ 00438c28 */
          FUN_0040dd90(param_1,(string *)&local_c50,&local_fd8);
          local_dc0 = local_dc8;
          cVar4 = FUN_00424c60(param_1,param_2,param_7,&local_fd8,&local_1198,0);
          if (local_12b8[0] != auStack_12a8) goto LAB_00438674;
          goto LAB_00437a28;
        }
        if (local_12b8[0] != auStack_12a8) {
          operator_delete(local_12b8[0]);
        }
      }
      if (*(long *)(param_9 + 0x10) != 0) {
        (**(code **)(param_9 + 0x18))(param_9,&local_fd8);
      }
      FUN_0040cdd8((string *)&local_c50,"Expect");
                    /* try { // try from 00437e14 to 00437e23 has its CatchHandler @ 00438cb8 */
      uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
      FUN_0040cdd8(&local_1218,uVar9);
      iVar5 = std::__cxx11::string::compare((string *)&local_1218,"100-continue");
      if (local_1218 != local_1208) {
        operator_delete(local_1218);
      }
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
      if (iVar5 == 0) {
        if (*(long *)(param_1 + 0x2e0) == 0) {
          iVar5 = 100;
        }
        else {
                    /* try { // try from 00437e7c to 00437f23 has its CatchHandler @ 00438bec */
          iVar5 = (**(code **)(param_1 + 0x2e8))(param_1 + 0x2d0,&local_fd8,&local_1198);
          if ((iVar5 != 100) && (iVar5 != 0x1a1)) {
            *param_8 = 1;
            local_dc0 = local_dc8;
            cVar4 = FUN_00424c60(param_1,param_2,1,&local_fd8,&local_1198,0);
            goto LAB_00437a28;
          }
        }
        FUN_004123e0(param_2,iVar5);
        (**(code **)(*param_2 + 0x38))(param_2,&DAT_0044ade8,2);
      }
      uVar6 = (**(code **)(*param_2 + 0x50))(param_2);
      uVar14 = local_c48;
      local_c38 = local_d40;
      local_c40 = local_d48;
      local_c50 = (code **)CONCAT44(local_c50._4_4_,uVar6);
      ppcVar2 = local_c50;
      local_c50 = local_d58;
      local_c48 = local_d50;
      local_d58 = ppcVar2;
      local_d50 = uVar14;
      local_d48 = (code *)&LAB_0040a728;
      local_d40 = &LAB_0040c5f8;
      if (local_c40 != (code *)0x0) {
        (*local_c40)((string *)&local_c50,(string *)&local_c50,3);
      }
                    /* try { // try from 00437f88 to 00437feb has its CatchHandler @ 00438bec */
      cVar4 = FUN_00419fc0(&local_fd8);
      if (cVar4 != '\0') {
        if ((*(long *)(param_1 + 0x280) != 0) &&
           (iVar5 = (**(code **)(param_1 + 0x288))(param_1 + 0x270,&local_fd8,&local_1198),
           iVar5 == 0)) {
          if (local_1178 == -1) {
            local_1178 = 200;
          }
          goto LAB_00437a0c;
        }
        puVar16 = *(undefined8 **)(param_1 + 0x218);
        puVar15 = *(undefined8 **)(param_1 + 0x220);
        if (puVar15 != puVar16) {
LAB_0043838c:
                    /* try { // try from 004383a0 to 004383bb has its CatchHandler @ 00438bec */
          cVar4 = (**(code **)(*(long *)*puVar16 + 0x10))((long *)*puVar16,&local_fd8);
          if (cVar4 == '\0') goto LAB_00438380;
          FUN_0040cdd8((string *)&local_c50,"Sec-WebSocket-Key");
                    /* try { // try from 004383d0 to 004383df has its CatchHandler @ 00438bc0 */
          uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
          FUN_0040cdd8(local_1298,uVar9);
          if (local_c50 != &local_c40) {
            operator_delete(local_c50);
          }
                    /* try { // try from 004383fc to 004383ff has its CatchHandler @ 00438bb8 */
          FUN_00413428(local_1278,local_1298);
          local_1258 = local_1248;
          local_1250 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          local_1248[0] = 0;
          if (puVar16[7] != 0) {
                    /* try { // try from 00438420 to 00438423 has its CatchHandler @ 00438bf0 */
            FUN_0040cdd8((string *)&local_c50,"Sec-WebSocket-Protocol");
                    /* try { // try from 00438438 to 00438447 has its CatchHandler @ 00438b9c */
            uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
            FUN_0040cdd8(&local_1238,uVar9);
            if (local_c50 != &local_c40) {
              operator_delete(local_c50);
            }
            if (local_1230 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              local_12f0 = 0;
              uStack_12e8 = 0;
              local_12e0 = 0;
                    /* try { // try from 0043874c to 0043874f has its CatchHandler @ 00438a2c */
              std::__cxx11::istringstream::istringstream((istringstream *)&local_c50,&local_1238,8);
              local_1218 = local_1208;
              local_1210 = 0;
              local_1208[0] = '\0';
                    /* try { // try from 00438774 to 00438807 has its CatchHandler @ 004389b0 */
              while (piVar11 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                                         ((istream *)&local_c50,(string *)&local_1218,','),
                    (*(uint *)(piVar11 + *(long *)(*(long *)piVar11 + -0x18) + 0x20) & 5) == 0) {
                if (local_1210 != 0) {
                  uVar14 = 0;
                  cVar3 = *local_1218;
                  while (uVar12 = local_1210, cVar3 == ' ') {
                    uVar14 = uVar14 + 1;
                    if (uVar14 == local_1210) {
                      uVar14 = 0xffffffffffffffff;
                      break;
                    }
                    cVar3 = local_1218[uVar14];
                  }
                  do {
                    uVar12 = uVar12 - 1;
                    if (local_1218[uVar12] != ' ') break;
                  } while (uVar12 != 0);
                  if (uVar14 != 0xffffffffffffffff) {
                    std::__cxx11::string::substr((ulong)&local_1218,uVar14);
                    /* try { // try from 00438810 to 00438813 has its CatchHandler @ 00438a3c */
                    FUN_004152e8((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)&local_12f0,local_11f8);
                    if (local_11f8[0] != &local_11e8) {
                      operator_delete(local_11f8[0]);
                    }
                  }
                }
              }
              if (puVar16[7] == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00438a38 to 00438a3b has its CatchHandler @ 004389b0 */
                std::__throw_bad_function_call();
              }
                    /* try { // try from 00438840 to 00438843 has its CatchHandler @ 004389b0 */
              (*(code *)puVar16[8])
                        (local_11f8,puVar16 + 5,
                         (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         &local_12f0);
              std::__cxx11::string::operator=((string *)&local_1258,(string *)local_11f8);
              if (local_11f8[0] != &local_11e8) {
                operator_delete(local_11f8[0]);
              }
              if (local_1218 != local_1208) {
                operator_delete(local_1218);
              }
              std::__cxx11::istringstream::~istringstream((istringstream *)&local_c50);
              std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         &local_12f0);
            }
            if (local_1238 != (code *)auStack_1228) {
              operator_delete(local_1238);
            }
          }
                    /* try { // try from 00438488 to 0043848b has its CatchHandler @ 00438bf0 */
          std::operator+("HTTP/1.1 101 Switching Protocols\r\nUpgrade: websocket\r\nConnection: Upgrade\r\nSec-WebSocket-Accept: "
                         ,(string *)local_1278);
                    /* try { // try from 0043849c to 0043849f has its CatchHandler @ 00438c40 */
          std::operator+((string *)&local_c50,"\r\n");
          if (local_c50 != &local_c40) {
            operator_delete(local_c50);
          }
          if (local_1250 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_00438580:
                    /* try { // try from 00438588 to 004385eb has its CatchHandler @ 00438a84 */
            std::__cxx11::string::append((string *)&local_1218,"\r\n");
            lVar10 = (**(code **)(*param_2 + 0x38))(param_2,local_1218,local_1210);
            if (lVar10 < 0) goto LAB_004384cc;
            *param_8 = 1;
            if (param_10 != (undefined1 *)0x0) {
              *param_10 = 1;
            }
            (**(code **)(*param_2 + 0x60))(param_2,300,0);
            FUN_0041c358((string *)&local_c50,param_2,&local_fd8,1,*(undefined8 *)(param_1 + 0x90),
                         *(undefined4 *)(param_1 + 0x98));
            if (puVar16[3] == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00438d00 to 00438d03 has its CatchHandler @ 00438cf0 */
              std::__throw_bad_function_call();
            }
                    /* try { // try from 00438604 to 00438607 has its CatchHandler @ 00438cf0 */
            (*(code *)puVar16[4])(puVar16 + 1,&local_fd8,(string *)&local_c50);
            FUN_004116e0((string *)&local_c50);
          }
          else {
            cVar3 = FUN_0040db78(&local_1258);
            if (cVar3 != '\0') {
                    /* try { // try from 00438534 to 00438537 has its CatchHandler @ 00438a84 */
              std::operator+("Sec-WebSocket-Protocol: ",(string *)&local_1258);
                    /* try { // try from 00438544 to 00438547 has its CatchHandler @ 00438c78 */
              std::operator+((string *)local_11f8,"\r\n");
                    /* try { // try from 00438554 to 00438557 has its CatchHandler @ 00438c44 */
              std::__cxx11::string::_M_append((string *)&local_1218,(char *)local_c50,local_c48);
              if (local_c50 != &local_c40) {
                operator_delete(local_c50);
              }
              if (local_11f8[0] != &local_11e8) {
                operator_delete(local_11f8[0]);
              }
              goto LAB_00438580;
            }
LAB_004384cc:
            cVar4 = '\0';
          }
          if (local_1218 != local_1208) {
            operator_delete(local_1218);
          }
          if (local_1258 != local_1248) {
            operator_delete(local_1258);
          }
          if (local_1278[0] != auStack_1268) {
            operator_delete(local_1278[0]);
          }
          if (local_1298[0] != auStack_1288) {
            operator_delete(local_1298[0]);
          }
          goto LAB_00437a28;
        }
      }
LAB_0043806c:
                    /* try { // try from 0043807c to 0043807f has its CatchHandler @ 00438abc */
      cVar4 = FUN_004370d8(param_1,&local_fd8,&local_1198,param_2);
      if (cVar4 == '\0') {
        if (local_1178 == -1) {
          local_1178 = 0x194;
        }
LAB_00438698:
        uVar9 = 0;
        local_dc0 = local_dc8;
      }
      else {
        if ((local_1178 == -1) && (local_1178 = 0xce, local_dc8 == local_dc0)) {
          local_1178 = 200;
        }
        if (local_1010 != 0) {
          local_c50 = local_1018;
                    /* try { // try from 004380b4 to 004380b7 has its CatchHandler @ 00438bec */
          FUN_0041f0b0(&local_1258,0,local_1298,(string *)&local_c50);
          if (local_1258[0x18] == '\0' && *(long *)(local_1258 + 0x10) == 0) {
            local_10d8 = 0;
            *local_10e0 = 0;
            local_1068 = 0;
            if (local_1050 != (code *)0x0) {
              (*local_1050)(auStack_1060,auStack_1060,3);
              local_1050 = (code *)0x0;
              local_1048 = 0;
            }
            local_1178 = 0x194;
            local_c50 = (code **)CONCAT44(local_c50._4_4_,0x1c);
                    /* try { // try from 004388d8 to 004388db has its CatchHandler @ 00438a7c */
            FUN_0040dd90(param_1,(string *)&local_c50,&local_fd8);
            if (local_1250 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1250);
            }
            goto LAB_00438698;
          }
          local_1218 = local_1208;
                    /* try { // try from 004380ec to 004380ef has its CatchHandler @ 00438a7c */
          FUN_0040bb60(&local_1218,local_ff8,local_ff8 + local_ff0);
          if (local_1210 == 0) {
                    /* try { // try from 00438108 to 0043810b has its CatchHandler @ 00438b1c */
            FUN_00435e60((string *)&local_c50,&local_1018,param_1 + 0xb8,param_1 + 0xe8);
            std::__cxx11::string::operator=((string *)&local_1218,(string *)&local_c50);
            if (local_c50 != &local_c40) {
              operator_delete(local_c50);
            }
          }
          uVar9 = *(undefined8 *)(local_1258 + 8);
          FUN_0040dc88(&local_1238,&local_1258);
          local_11e8 = (code *)0x0;
                    /* try { // try from 00438148 to 0043814b has its CatchHandler @ 00438a5c */
          local_11f8[0] = operator_new(0x10);
          *local_11f8[0] = local_1238;
          local_11f8[0][1] = (code *)local_1230;
          local_1238 = (code *)0x0;
          local_1230 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          local_11e8 = FUN_00410740;
          puStack_11e0 = &LAB_0040b388;
          local_c40 = (code *)0x0;
                    /* try { // try from 0043818c to 0043818f has its CatchHandler @ 004388ec */
          FUN_00425b10(&local_1198,uVar9,&local_1218,local_11f8,(string *)&local_c50);
          if (local_c40 != (code *)0x0) {
            (*local_c40)((string *)&local_c50,(string *)&local_c50,3);
          }
          if (local_11e8 != (code *)0x0) {
            (*local_11e8)(local_11f8,local_11f8,3);
          }
          if (local_1230 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1230);
          }
          if (local_1218 != local_1208) {
            operator_delete(local_1218);
          }
          if (local_1250 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1250);
          }
        }
                    /* try { // try from 004381f4 to 004381f7 has its CatchHandler @ 00438bec */
        cVar4 = FUN_004273e8(&local_fd8,&local_1198);
        uVar9 = 1;
        if (cVar4 != '\0') {
          local_10d8 = 0;
          *local_10e0 = 0;
          local_1068 = 0;
          if (local_1050 != (code *)0x0) {
            (*local_1050)(auStack_1060,auStack_1060,3);
            local_1050 = (code *)0x0;
            local_1048 = 0;
          }
          uVar9 = 0;
          local_1178 = 0x1a0;
          local_dc0 = local_dc8;
        }
      }
                    /* try { // try from 0043825c to 00438273 has its CatchHandler @ 00438bec */
      cVar4 = FUN_00424c60(param_1,param_2,param_7,&local_fd8,&local_1198,uVar9);
      if ((local_ca0 == '\0') && (cVar3 = FUN_0041b0f0(&local_fd8), cVar3 != '\0')) {
        local_11e8 = (code *)0x0;
        local_c40 = FUN_0040a6f8;
        local_c38 = &LAB_0040a6f0;
                    /* try { // try from 004382b4 to 004382b7 has its CatchHandler @ 00438978 */
        cVar3 = FUN_00422af0(param_2,&local_fd8,*(undefined8 *)(param_1 + 0x88),&local_1218,
                             local_11f8,(string *)&local_c50,0);
        if (local_c40 != (code *)0x0) {
          (*local_c40)((string *)&local_c50,(string *)&local_c50,3);
        }
        if (local_11e8 != (code *)0x0) {
          (*local_11e8)(local_11f8,local_11f8,3);
        }
        if (cVar3 == '\0') {
          *param_8 = 1;
        }
      }
    }
    else {
      FUN_0040cdd8((string *)&local_c50,"Accept");
                    /* try { // try from 00437d4c to 00437d5b has its CatchHandler @ 00438ccc */
      uVar9 = FUN_00419e48(&local_f48,(string *)&local_c50,"",0);
      FUN_0040cdd8(local_12d8,uVar9);
      if (local_c50 != &local_c40) {
        operator_delete(local_c50);
      }
                    /* try { // try from 00437d78 to 00437d7b has its CatchHandler @ 00438a9c */
      cVar4 = FUN_00426a88(local_12d8,&uStack_d38);
      if (cVar4 != '\0') {
        if (local_12d8[0] != auStack_12c8) {
          operator_delete(local_12d8[0]);
        }
        goto LAB_00437d98;
      }
      *param_8 = 1;
      local_1178 = 400;
      local_c50 = (code **)CONCAT44(local_c50._4_4_,0x20);
                    /* try { // try from 00438638 to 0043865f has its CatchHandler @ 00438a9c */
      FUN_0040dd90(param_1,(string *)&local_c50,&local_fd8);
      local_dc0 = local_dc8;
      cVar4 = FUN_00424c60(param_1,param_2,param_7,&local_fd8,&local_1198,0);
      local_12b8[0] = local_12d8[0];
      if (local_12d8[0] != auStack_12c8) {
LAB_00438674:
        operator_delete(local_12b8[0]);
      }
    }
  }
LAB_00437a28:
  FUN_00410a98(&local_1198);
  FUN_00411530(&local_fd8);
LAB_004376a0:
  if (local_11b8 != local_11a8) {
    operator_delete(local_11b8);
  }
  return cVar4;
LAB_00438380:
  puVar16 = puVar16 + 9;
  if (puVar15 == puVar16) goto LAB_0043806c;
  goto LAB_0043838c;
}

