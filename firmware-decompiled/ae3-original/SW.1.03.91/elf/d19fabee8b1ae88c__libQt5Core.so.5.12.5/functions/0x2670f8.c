// 功能：QResource：注册 Resource。
// rea decompile_all
// name: QResource::registerResource
// address: 0x2670f8
// body: available
// range: 0x2670f8-0x267277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QResource::registerResource(unsigned char const*, QString const&) */

char QResource::registerResource(uchar *param_1,QString *param_2)

{
  char cVar1;
  short sVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long local_30;
  undefined1 auStack_28 [8];
  long *local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = *(long **)param_2;
  FUN_001945ac();
                    /* try { // try from 00267130 to 00267133 has its CatchHandler @ 00267278 */
  FUN_00266a64(&local_30,&local_20);
  FUN_00198570(&local_20);
  if (*(int *)(local_30 + 4) != 0) {
    local_18 = local_18 & 0xffffffff00000000;
    local_20 = &local_30;
    sVar2 = FUN_00265ed4(&local_20);
    if (sVar2 != 0x2f) {
      local_20 = (long *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
                    /* try { // try from 00267188 to 00267197 has its CatchHandler @ 002672b0 */
      FUN_001a24cc(auStack_28,param_2);
                    /* try { // try from 00267210 to 0026722b has its CatchHandler @ 0026728c */
      uVar5 = FUN_001aed88(auStack_28);
      QMessageLogger::warning
                ((char *)&local_20,
                 "QDir::registerResource: Registering a resource [%p] must be rooted in an absolute path (start with /) [%s]"
                 ,param_1,uVar5);
      cVar1 = '\0';
      FUN_00198484(auStack_28);
      goto LAB_00267238;
    }
  }
  plVar3 = operator_new(0x38);
  *plVar3 = (long)&PTR_FUN_004f3558;
  plVar3[1] = 0;
  plVar3[2] = 0;
  plVar3[3] = 0;
  plVar3[4] = 0;
  plVar3[5] = local_30;
  FUN_001945ac();
  plVar3[6] = 0;
  cVar1 = FUN_00268ee0(plVar3,param_1,0xffffffff);
  if (cVar1 == '\0') {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  else {
    FUN_001aa82c((long)plVar3 + 0x24);
    uVar5 = FUN_00266180();
    FUN_0019d4a4(auStack_28,uVar5);
    lVar4 = FUN_00266180();
    local_20 = plVar3;
                    /* try { // try from 00267204 to 00267207 has its CatchHandler @ 002672a0 */
    FUN_002693d8(lVar4 + 8,&local_20);
    FUN_0019663c(auStack_28);
  }
LAB_00267238:
  FUN_00198570(&local_30);
  return cVar1;
}

