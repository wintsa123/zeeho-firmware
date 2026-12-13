// 功能：功能未能确认；可见对 set_content_type、getpid 的调用。
// rea decompile_all
// name: FUN_0042f298
// address: 0x42f298
// body: available
// range: 0x42f298-0x42f537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042f298(undefined8 param_1,long param_2)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 local_1b0;
  char *local_1a8;
  undefined1 auStack_1a0 [8];
  undefined4 local_198;
  char *local_170;
  undefined4 local_160;
  char *local_138;
  undefined4 local_128;
  undefined1 auStack_100 [256];
  
  set_content_type(param_2,"text/plain");
  uVar15 = *(undefined8 *)(param_2 + 0x30);
  _Var1 = getpid();
  uVar11 = ProcessTree_getProcessUptime(_Var1);
  memset(auStack_100,0,0x100);
  uVar11 = FUN_0042d3c0(uVar11,auStack_100);
  StringBuffer_append(uVar15,"Monit %s uptime: %s\n","5.25.2",uVar11);
  get_parameter(param_1,"group");
  lVar12 = Util_urlDecode();
  get_parameter(param_1,"service");
  lVar13 = Util_urlDecode();
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  memset(auStack_1a0,0,0xa0);
  local_1a8 = "Service Name";
  local_198 = 0x1f;
  local_170 = "Status";
  local_160 = 0x1a;
  local_138 = "Type";
  local_128 = 0xd;
  local_1b0 = Box_new(uVar11,3,&local_1a8,1);
  if (lVar12 == 0) {
    if (lVar13 == 0) {
      iVar3 = FUN_0042f238(local_1b0,5);
      iVar4 = FUN_0042f238(local_1b0,3);
      iVar5 = FUN_0042f238(local_1b0,2);
      iVar6 = FUN_0042f238(local_1b0,6);
      iVar7 = FUN_0042f238(local_1b0,1);
      iVar8 = FUN_0042f238(local_1b0,0);
      iVar9 = FUN_0042f238(local_1b0,4);
      iVar10 = FUN_0042f238(local_1b0,8);
      iVar2 = FUN_0042f238(local_1b0,7);
      iVar2 = iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar2;
    }
    else {
      iVar2 = 0;
      for (plVar16 = servicelist_conf; plVar16 != (long *)0x0; plVar16 = (long *)plVar16[0x3f]) {
        if ((*plVar16 != 0) && (iVar3 = Str_isEqual(lVar13), iVar3 != 0)) {
          iVar2 = iVar2 + 1;
          FUN_0042f19c(local_1b0,plVar16);
        }
      }
    }
  }
  else {
    for (plVar16 = servicegrouplist; iVar2 = 0, plVar16 != (long *)0x0; plVar16 = (long *)plVar16[2]
        ) {
      if ((*plVar16 != 0) && (iVar2 = Str_isEqual(lVar12), iVar2 != 0)) {
        iVar2 = 0;
        for (puVar17 = *(undefined8 **)(plVar16[1] + 8); puVar17 != (undefined8 *)0x0;
            puVar17 = (undefined8 *)puVar17[1]) {
          iVar2 = iVar2 + 1;
          FUN_0042f19c(local_1b0,*puVar17);
        }
        break;
      }
    }
  }
  Box_free(&local_1b0);
  if (iVar2 == 0) {
    if (lVar12 == 0) {
      if (lVar13 == 0) {
        send_error(param_1,param_2,400,"No service found");
        return;
      }
      pcVar14 = "Service \'%s\' not found";
    }
    else {
      pcVar14 = "Service group \'%s\' not found";
      lVar13 = lVar12;
    }
    send_error(param_1,param_2,400,pcVar14,lVar13);
  }
  return;
}

