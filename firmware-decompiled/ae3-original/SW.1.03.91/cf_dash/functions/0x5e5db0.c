// 功能：功能未能确认；记录 BaseApplication 日志“inputEvent to CallFloatPage”。
// rea decompile_all
// name: FUN_005e5db0
// address: 0x5e5db0
// body: available
// range: 0x5e5db0-0x5e6087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e5db0(undefined8 param_1,char param_2,char param_3)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (param_2 == '\t') {
    return;
  }
  uVar2 = FUN_00601328();
  FUN_00600470(uVar2,param_2,param_3);
  uVar2 = FUN_005fae70();
  FUN_005f9ce8(uVar2,param_2,param_3);
  FUN_005efa10();
  plVar3 = (long *)FUN_005efd68();
  if ((plVar3 == (long *)0x0) ||
     (cVar1 = (**(code **)(*plVar3 + 0xd0))(plVar3,param_2,param_3), cVar1 == '\0')) {
    lVar4 = FUN_005fae70();
    if (*(char *)(lVar4 + 0x68) != '\0') {
      _mmi_vlog(6,"BaseApplication",0x100,"inputEvent to CallFloatPage");
      lVar4 = FUN_005efa10();
      if (*(long *)(lVar4 + 0x20) != 0) {
        lVar4 = FUN_005efa10();
        cVar1 = (**(code **)(**(long **)(lVar4 + 0x20) + 0xd0))
                          (*(long **)(lVar4 + 0x20),param_2,param_3);
        if (cVar1 != '\0') {
          return;
        }
      }
      _mmi_vlog(6,"BaseApplication",0x108,"inputEvent to PopupPage");
      lVar4 = FUN_005efa10();
      cVar1 = (**(code **)(**(long **)(lVar4 + 0x18) + 0xd0))
                        (*(long **)(lVar4 + 0x18),param_2,param_3);
      if (cVar1 != '\0') {
        return;
      }
      _mmi_vlog(6,"BaseApplication",0x10e,"inputEvent to DialogReminderPages");
      lVar4 = FUN_005efa10();
      if (*(long *)(lVar4 + 0x48) != *(long *)(lVar4 + 0x40)) {
        lVar4 = FUN_005efa10();
        plVar3 = *(long **)(*(long *)(lVar4 + 0x48) + -8);
        (**(code **)(*plVar3 + 0xd0))(plVar3,param_2,param_3);
        return;
      }
      _mmi_vlog(6,"BaseApplication",0x114,"inputEvent to StateBarPage");
      lVar4 = FUN_005efa10();
      cVar1 = (**(code **)(**(long **)(lVar4 + 0x10) + 0xd0))
                        (*(long **)(lVar4 + 0x10),param_2,param_3);
      if (cVar1 != '\0') {
        return;
      }
      plVar3 = (long *)FUN_005efa10();
      if (*plVar3 == 0) {
        return;
      }
      puVar5 = (undefined8 *)FUN_005efa10();
      (**(code **)(*(long *)*puVar5 + 0xc0))(local_20,(long *)*puVar5);
                    /* try { // try from 005e5fe8 to 005e5feb has its CatchHandler @ 005e6088 */
      _mmi_vlog(6,"BaseApplication",0x119,"inputEvent to CurrentPage : %s",local_20[0]);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      puVar5 = (undefined8 *)FUN_005efa10();
      (**(code **)(*(long *)*puVar5 + 0xd0))((long *)*puVar5,param_2,param_3);
      if (param_3 != ' ' || param_2 != '\x06') {
        return;
      }
      _mmi_vlog(6,"BaseApplication",0x11c,"btMusic operate");
      FUN_00617768();
      cVar1 = FUN_0060f360();
      if (cVar1 == '\0') {
        FUN_00617768();
        FUN_0060f108();
        return;
      }
      FUN_00617768();
      FUN_0060f138();
      return;
    }
    _mmi_vlog(6,"BaseApplication",0xfb,"key error screen is off");
  }
  return;
}

