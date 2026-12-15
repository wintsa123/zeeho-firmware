// 功能：功能未能确认；可见对 regCfSysLineHdlr 的调用。
// rea decompile_all
// name: modInitFwd
// address: 0x444998
// body: available
// range: 0x444998-0x444cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong modInitFwd(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  uint uVar1;
  ulong uVar2;
  code *local_8;
  
  uVar1 = (*param_4)("objGetObjInterface",&local_8);
  if (uVar1 == 0 && param_3 != (undefined8 *)0x0) {
    if ((param_2 == (undefined4 *)0x0) || (local_8 == (code *)0x0)) {
      uVar2 = 0xfffffc18;
    }
    else {
      uVar2 = (*local_8)(&DAT_004893d8);
      if ((int)uVar2 == 0) {
        DAT_0048b718 = 0;
        DAT_0048b720 = 0;
        _DAT_0048b728 = 0;
        DAT_0048b730 = 0;
        _DAT_0048b738 = 0;
        DAT_0048b750 = 0;
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_0048b758);
        if ((((((int)uVar2 == 0) &&
              (uVar2 = (*DAT_004893e0)("omfwd.c",&DAT_004576dd,0,&DAT_00489620), (int)uVar2 == 0))
             && (uVar2 = (*DAT_004893e0)("omfwd.c","errmsg",0,&DAT_00489608), (int)uVar2 == 0)) &&
            (((uVar2 = (*DAT_004893e0)("omfwd.c",&DAT_004584fe,&DAT_004584fc,&DAT_00489568),
              (int)uVar2 == 0 &&
              (uVar2 = regCfSysLineHdlr("actionforwarddefaulttemplate",0,0xd,FUN_004445c4,0,0),
              (int)uVar2 == 0)) &&
             ((uVar2 = regCfSysLineHdlr("actionsendtcprebindinterval",0,6,0,&DAT_0048b738,0),
              (int)uVar2 == 0 &&
              ((uVar2 = regCfSysLineHdlr("actionsendudprebindinterval",0,6,0,&DAT_0048b73c,0),
               (int)uVar2 == 0 &&
               (uVar2 = regCfSysLineHdlr("actionsendtcpkeepalive",0,4,0,&DAT_0048b740,0),
               (int)uVar2 == 0)))))))) &&
           ((uVar2 = regCfSysLineHdlr("actionsendtcpkeepalive_probes",0,6,0,&DAT_0048b748,0),
            (int)uVar2 == 0 &&
            (((((uVar2 = regCfSysLineHdlr("actionsendtcpkeepalive_intvl",0,6,0,&DAT_0048b744,0),
                (int)uVar2 == 0 &&
                (uVar2 = regCfSysLineHdlr("actionsendtcpkeepalive_time",0,6,0,&DAT_0048b74c,0),
                (int)uVar2 == 0)) &&
               (uVar2 = regCfSysLineHdlr("actionsendstreamdriver",0,0xd,0,&DAT_0048b720,0),
               (int)uVar2 == 0)) &&
              ((uVar2 = regCfSysLineHdlr("actionsendstreamdrivermode",0,6,0,&DAT_0048b728,0),
               (int)uVar2 == 0 &&
               (uVar2 = regCfSysLineHdlr("actionsendstreamdriverauthmode",0,0xd,0,&DAT_0048b730,0),
               (int)uVar2 == 0)))) &&
             ((uVar2 = regCfSysLineHdlr("actionsendstreamdriverpermittedpeer",0,0xd,FUN_00442a98,0,0
                                       ), (int)uVar2 == 0 &&
              (uVar2 = regCfSysLineHdlr("actionsendresendlastmsgonreconnect",0,4,0,&DAT_0048b72c,0),
              (int)uVar2 == 0)))))))) {
          uVar2 = (*DAT_0048b758)("resetconfigvariables",1,1,FUN_00442a6c,0,FUN_0044297c);
        }
      }
      *param_3 = &LAB_00442564;
    }
  }
  else {
    if (uVar1 == 0) {
      uVar1 = 0xfffffc18;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}

