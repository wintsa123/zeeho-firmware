// 功能：功能未能确认；可见对 pthread_attr_init、pthread_attr_setstacksize 的调用。
// rea decompile_all
// name: modInit
// address: 0x105638
// body: available
// range: 0x105638-0x105a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong modInit(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  code *local_8;
  
  uVar1 = (*param_4)("objGetObjInterface",&local_8);
  if (uVar1 == 0 && param_3 != (undefined8 *)0x0) {
    if ((param_2 == (undefined4 *)0x0) || (local_8 == (code *)0x0)) {
      uVar3 = 0xfffffc18;
    }
    else {
      uVar3 = (*local_8)(&DAT_00118640);
      if ((int)uVar3 == 0) {
        *param_2 = 6;
        uVar3 = (*param_4)("regCfSysLineHdlr",&DAT_001189d8);
        if ((((((int)uVar3 == 0) &&
              (uVar3 = (*DAT_00118648)("imptcp.c",&DAT_00106a49,0,&DAT_00118358), (int)uVar3 == 0))
             && (uVar3 = (*DAT_00118648)("imptcp.c","statsobj",0,&DAT_001182c8), (int)uVar3 == 0))
            && ((uVar3 = (*DAT_00118648)("imptcp.c",&DAT_00106a60,0,&DAT_00118250), (int)uVar3 == 0
                && (uVar3 = (*DAT_00118648)("imptcp.c",&DAT_00106a67,&DAT_00106a65,&DAT_00118538),
                   (int)uVar3 == 0)))) &&
           ((uVar3 = (*DAT_00118648)("imptcp.c","errmsg",0,&DAT_001182a8), (int)uVar3 == 0 &&
            ((uVar3 = (*DAT_00118648)("imptcp.c","datetime",0,&DAT_001185d8), (int)uVar3 == 0 &&
             (uVar3 = (*DAT_00118648)("imptcp.c","ruleset",0,&DAT_001186c0), (int)uVar3 == 0)))))) {
          pthread_attr_init((pthread_attr_t *)wrkrThrdAttr);
          iVar2 = pthread_attr_setstacksize((pthread_attr_t *)wrkrThrdAttr,0x400000);
          FUN_00102218(iVar2);
          uVar3 = (*DAT_001189d8)("inputptcpserverrun",0,0xd,FUN_00102d64,0,FUN_00104490);
          if ((((int)uVar3 == 0) &&
              (((((uVar3 = (*DAT_001189d8)("inputptcpserverkeepalive",0,4,0,&DAT_001188b0,
                                           FUN_00104490), (int)uVar3 == 0 &&
                  (uVar3 = (*DAT_001189d8)("inputptcpserverkeepalive_probes",0,6,0,&DAT_001188b8,
                                           FUN_00104490), (int)uVar3 == 0)) &&
                 (uVar3 = (*DAT_001189d8)("inputptcpserverkeepalive_time",0,6,0,&DAT_001188bc,
                                          FUN_00104490), (int)uVar3 == 0)) &&
                (((uVar3 = (*DAT_001189d8)("inputptcpserverkeepalive_intvl",0,6,0,&DAT_001188b4,
                                           FUN_00104490), (int)uVar3 == 0 &&
                  (uVar3 = (*DAT_001189d8)("inputptcpserversupportoctetcountedframing",0,4,0,
                                           &DAT_001188c4,FUN_00104490), (int)uVar3 == 0)) &&
                 ((uVar3 = (*DAT_001189d8)("inputptcpservernotifyonconnectionclose",0,4,0,
                                           &DAT_001188c0,FUN_00104490), (int)uVar3 == 0 &&
                  ((uVar3 = (*DAT_001189d8)("inputptcpserveraddtlframedelimiter",0,6,0,&DAT_001188c8
                                            ,FUN_00104490), (int)uVar3 == 0 &&
                   (uVar3 = (*DAT_001189d8)("inputptcpserverinputname",0,0xd,0,&DAT_001188d0,
                                            FUN_00104490), (int)uVar3 == 0)))))))) &&
               (uVar3 = (*DAT_001189d8)("inputptcpserverlistenip",0,0xd,0,&DAT_001188d8,FUN_00104490
                                       ), (int)uVar3 == 0)))) &&
             ((uVar3 = (*DAT_001189d8)("inputptcpserverbindruleset",0,0xd,0,&DAT_001188e0,
                                       FUN_00104490), (int)uVar3 == 0 &&
              (uVar3 = regCfSysLineHdlr2("inputptcpserverhelperthreads",0,6,0,&DAT_001188e8,
                                         FUN_00104490,&DAT_001188f8), (int)uVar3 == 0)))) {
            uVar3 = (*DAT_001189d8)("resetconfigvariables",1,1,FUN_0010260c,0,FUN_00104490);
          }
        }
      }
      *param_3 = &LAB_00102278;
    }
  }
  else {
    if (uVar1 == 0) {
      uVar1 = 0xfffffc18;
    }
    uVar3 = (ulong)uVar1;
  }
  return uVar3;
}

