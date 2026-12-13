// 功能：功能未能确认；可见对 get_parameter、Str_startsWith 的调用。
// rea decompile_all
// name: FUN_0042ff0c
// address: 0x42ff0c
// body: available
// range: 0x42ff0c-0x430147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ff0c(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 local_108;
  undefined1 auStack_100 [256];
  
  lVar4 = get_parameter(param_1,"format");
  if ((lVar4 == 0) || (iVar1 = Str_startsWith(lVar4,"xml"), iVar1 == 0)) {
    set_content_type(param_2,"text/plain");
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    _Var2 = getpid();
    uVar5 = ProcessTree_getProcessUptime(_Var2);
    memset(auStack_100,0,0x100);
    uVar5 = FUN_0042d3c0(uVar5,auStack_100);
    StringBuffer_append(uVar6,"Monit %s uptime: %s\n\n","5.25.2",uVar5);
    get_parameter(param_1,"group");
    lVar7 = Util_urlDecode();
    get_parameter(param_1,"service");
    lVar4 = Util_urlDecode();
    if (lVar7 != 0) {
      plVar10 = servicegrouplist;
LAB_00430060:
      if (plVar10 != (long *)0x0) {
        if ((*plVar10 == 0) || (iVar1 = Str_isEqual(lVar7), iVar1 == 0)) goto LAB_004300c8;
        iVar1 = 0;
        for (puVar9 = *(undefined8 **)(plVar10[1] + 8); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[1]) {
          iVar1 = iVar1 + 1;
          FUN_0042fdf4(*puVar9,param_2);
        }
        if (iVar1 != 0) {
          return;
        }
      }
      pcVar8 = "Service group \'%s\' not found";
      lVar4 = lVar7;
      goto LAB_00430070;
    }
    iVar1 = 0;
    for (plVar10 = servicelist_conf; plVar10 != (long *)0x0; plVar10 = (long *)plVar10[0x3f]) {
      if ((lVar4 == 0) || ((*plVar10 != 0 && (iVar3 = Str_isEqual(lVar4), iVar3 != 0)))) {
        iVar1 = iVar1 + 1;
        FUN_0042fdf4(plVar10,param_2);
      }
    }
    if (iVar1 == 0) {
      if (lVar4 == 0) {
        send_error(param_1,param_2,400,"No service found");
      }
      else {
        pcVar8 = "Service \'%s\' not found";
LAB_00430070:
        send_error(param_1,param_2,400,pcVar8,lVar4);
      }
    }
  }
  else {
    uVar5 = StringBuffer_create(0x100);
    local_108 = uVar5;
    uVar6 = Socket_getLocalHost(*(undefined8 *)(param_1 + 8),auStack_100,0x100);
    status_xml(uVar5,0,param_3,uVar6);
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = StringBuffer_toString(local_108);
    StringBuffer_append(uVar6,"%s",uVar5);
    StringBuffer_free(&local_108);
    set_content_type(param_2,"text/xml");
  }
  return;
LAB_004300c8:
  plVar10 = (long *)plVar10[2];
  goto LAB_00430060;
}

