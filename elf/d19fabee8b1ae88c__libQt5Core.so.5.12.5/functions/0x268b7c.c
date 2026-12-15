// 功能：QResource：注册 Resource。
// rea decompile_all
// name: QResource::registerResource
// address: 0x268b7c
// body: available
// range: 0x268b7c-0x268d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QResource::registerResource(QString const&, QString const&) */

char QResource::registerResource(QString *param_1,QString *param_2)

{
  char cVar1;
  short sVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  long *local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = *(long **)param_2;
  FUN_001945ac();
                    /* try { // try from 00268bb4 to 00268bb7 has its CatchHandler @ 00268d3c */
  FUN_00266a64(&local_38,&local_20);
  FUN_00198570(&local_20);
  if (*(int *)(local_38 + 4) != 0) {
    local_18 = local_18 & 0xffffffff00000000;
    local_20 = &local_38;
    sVar2 = FUN_00265ed4(&local_20);
    if (sVar2 != 0x2f) {
      local_20 = (long *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
                    /* try { // try from 00268c0c to 00268c6f has its CatchHandler @ 00268d84 */
      FUN_001a24cc(auStack_30,param_1);
                    /* try { // try from 00268c78 to 00268c8f has its CatchHandler @ 00268d6c */
      uVar4 = FUN_001aed88(auStack_30);
      FUN_001a24cc(auStack_28,param_2);
                    /* try { // try from 00268c94 to 00268caf has its CatchHandler @ 00268d50 */
      uVar5 = FUN_001aed88(auStack_28);
      QMessageLogger::warning
                ((char *)&local_20,
                 "QDir::registerResource: Registering a resource [%s] must be rooted in an absolute path (start with /) [%s]"
                 ,uVar4,uVar5);
      cVar1 = '\0';
      FUN_00198484(auStack_28);
      FUN_00198484(auStack_30);
      goto LAB_00268cc4;
    }
  }
  plVar3 = operator_new(0x50);
  *plVar3 = (long)&PTR_FUN_004f3558;
  plVar3[1] = 0;
  plVar3[2] = 0;
  plVar3[3] = 0;
  plVar3[4] = 0;
  plVar3[5] = local_38;
  FUN_001945ac();
  plVar3[6] = 0;
  *plVar3 = (long)&PTR_FUN_004f3588;
  plVar3[8] = 0;
  plVar3[7] = (long)&QArrayData::shared_null;
  *(undefined4 *)(plVar3 + 9) = 0;
  cVar1 = FUN_00269714(plVar3,param_1);
  if (cVar1 == '\0') {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  else {
    FUN_001aa82c((long)plVar3 + 0x24);
    uVar4 = FUN_00266180();
    FUN_0019d4a4(auStack_28,uVar4);
    lVar6 = FUN_00266180();
    local_20 = plVar3;
                    /* try { // try from 00268d18 to 00268d1b has its CatchHandler @ 00268d74 */
    FUN_002693d8(lVar6 + 8,&local_20);
    FUN_0019663c(auStack_28);
  }
LAB_00268cc4:
  FUN_00198570(&local_38);
  return cVar1;
}

