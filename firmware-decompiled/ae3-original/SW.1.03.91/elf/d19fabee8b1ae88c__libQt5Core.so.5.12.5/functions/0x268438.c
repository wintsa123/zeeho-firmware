// 功能：QResource：注销 Resource。
// rea decompile_all
// name: QResource::unregisterResource
// address: 0x268438
// body: available
// range: 0x268438-0x2685a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QResource::unregisterResource(QString const&, QString const&) */

char QResource::unregisterResource(QString *param_1,QString *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  int iVar8;
  QString aQStack_20 [8];
  undefined1 auStack_18 [8];
  long local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)param_2;
  FUN_001945ac();
                    /* try { // try from 00268474 to 00268477 has its CatchHandler @ 002685a4 */
  FUN_00266a64(aQStack_20,(QString *)&local_8);
  FUN_00198570((QString *)&local_8);
  iVar8 = 0;
  uVar4 = FUN_00266180();
  FUN_0019d4a4(auStack_18,uVar4);
  lVar5 = FUN_00266180();
  do {
    iVar3 = FUN_001943e0(lVar5 + 8);
    if (iVar3 <= iVar8) {
LAB_0026859c:
      cVar2 = '\0';
LAB_00268564:
      FUN_0019663c(auStack_18);
      FUN_00198570(aQStack_20);
      return cVar2;
    }
    puVar6 = (undefined8 *)FUN_0019a460(lVar5 + 8,iVar8);
    plVar7 = (long *)*puVar6;
                    /* try { // try from 002684d0 to 002684d3 has its CatchHandler @ 002685dc */
    iVar3 = (**(code **)(*plVar7 + 0x18))(plVar7);
    if (iVar3 == 1) {
      local_10 = plVar7[7];
      FUN_001945ac();
      cVar1 = ::operator==((QString *)&local_10,param_1);
      cVar2 = '\0';
      if (cVar1 != '\0') {
                    /* try { // try from 0026850c to 0026850f has its CatchHandler @ 002685b8 */
        (**(code **)(*plVar7 + 0x10))((QString *)&local_8,plVar7);
        cVar2 = ::operator==((QString *)&local_8,aQStack_20);
        FUN_00198570((QString *)&local_8);
      }
      FUN_00198570((QString *)&local_10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00266180();
                    /* try { // try from 00268540 to 00268543 has its CatchHandler @ 002685dc */
        FUN_00269660(lVar5 + 8,iVar8);
        cVar1 = FUN_001b4998((long)plVar7 + 0x24);
        if (cVar1 == '\0') {
          (**(code **)(*plVar7 + 8))(plVar7);
          goto LAB_00268564;
        }
        goto LAB_0026859c;
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

