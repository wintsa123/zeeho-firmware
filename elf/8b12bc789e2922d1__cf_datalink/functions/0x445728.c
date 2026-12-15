// 功能：功能未能确认；可见对 std::__cxx11::string::find 的调用。
// rea decompile_all
// name: FUN_00445728
// address: 0x445728
// body: available
// range: 0x445728-0x445a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445728(long param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long *local_70;
  long *local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  long local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined1 *puStack_28;
  long local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined1 *local_8;
  
  lVar8 = *(long *)(param_1 + 0x48);
  FUN_00442050(local_60,"/datalink/upload");
  uVar1 = uStack_38;
  local_10 = (code *)&LAB_00441830;
  local_40 = local_20;
  uStack_38 = uStack_18;
  local_30 = (code *)0x0;
  puStack_28 = local_8;
  uStack_18 = uVar1;
  local_8 = &LAB_004454a8;
  local_20 = param_1;
  lVar3 = std::__cxx11::string::find((string *)local_60,"/:",0,2);
  if (lVar3 == -1) {
                    /* try { // try from 004459ac to 004459af has its CatchHandler @ 00445ad8 */
    FUN_004455d0(&local_68,local_60);
    local_70 = local_68;
    puVar5 = *(undefined8 **)(lVar8 + 400);
    if (puVar5 == *(undefined8 **)(lVar8 + 0x198)) goto LAB_004459c8;
LAB_004457d8:
    pcVar2 = local_10;
    plVar4 = local_70;
    local_70 = (long *)0x0;
    *puVar5 = plVar4;
    lVar3 = puVar5[1];
    uVar1 = puVar5[2];
    puVar5[1] = local_20;
    puVar5[2] = uStack_18;
    puVar7 = (undefined1 *)puVar5[4];
    local_10 = (code *)0x0;
    puVar5[3] = pcVar2;
    lVar6 = *(long *)(lVar8 + 400);
    puVar5[4] = local_8;
    *(long *)(lVar8 + 400) = lVar6 + 0x28;
    local_20 = lVar3;
    uStack_18 = uVar1;
    local_8 = puVar7;
  }
  else {
                    /* try { // try from 004457ac to 004457af has its CatchHandler @ 00445ad8 */
    plVar4 = operator_new(0x58);
                    /* try { // try from 004457bc to 004457bf has its CatchHandler @ 00445a80 */
    FUN_00442a40(plVar4,local_60);
    puVar5 = *(undefined8 **)(lVar8 + 400);
    local_70 = plVar4;
    if (puVar5 != *(undefined8 **)(lVar8 + 0x198)) goto LAB_004457d8;
LAB_004459c8:
                    /* try { // try from 004459d0 to 004459d3 has its CatchHandler @ 00445ae4 */
    FUN_00443e58(lVar8 + 0x188,puVar5,&local_70,&local_20);
  }
  if (local_70 != (long *)0x0) {
    (**(code **)(*local_70 + 8))();
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  lVar8 = *(long *)(param_1 + 0x48);
  FUN_00442050(local_60,"/datalink/upload");
  uVar1 = uStack_38;
  local_40 = local_20;
  uStack_38 = uStack_18;
  local_30 = (code *)0x0;
  puStack_28 = local_8;
  uStack_18 = uVar1;
  local_10 = (code *)&LAB_00441830;
  local_8 = &LAB_004454a8;
  local_20 = param_1;
  lVar3 = std::__cxx11::string::find((string *)local_60,"/:",0,2);
  if (lVar3 == -1) {
                    /* try { // try from 004459e0 to 004459e3 has its CatchHandler @ 00445a78 */
    FUN_004455d0(&local_68,local_60);
    local_70 = local_68;
    puVar5 = *(undefined8 **)(lVar8 + 0x160);
    if (puVar5 == *(undefined8 **)(lVar8 + 0x168)) goto LAB_004459fc;
  }
  else {
                    /* try { // try from 004458c8 to 004458cb has its CatchHandler @ 00445a78 */
    plVar4 = operator_new(0x58);
                    /* try { // try from 004458d4 to 004458d7 has its CatchHandler @ 00445ac4 */
    FUN_00442a40(plVar4,local_60);
    puVar5 = *(undefined8 **)(lVar8 + 0x160);
    local_70 = plVar4;
    if (puVar5 == *(undefined8 **)(lVar8 + 0x168)) {
LAB_004459fc:
                    /* try { // try from 00445a04 to 00445a07 has its CatchHandler @ 00445a0c */
      FUN_00443e58(lVar8 + 0x158,puVar5,&local_70,&local_20);
      goto LAB_0044592c;
    }
  }
  pcVar2 = local_10;
  plVar4 = local_70;
  local_70 = (long *)0x0;
  *puVar5 = plVar4;
  lVar3 = puVar5[1];
  uVar1 = puVar5[2];
  puVar5[1] = local_20;
  puVar5[2] = uStack_18;
  puVar7 = (undefined1 *)puVar5[4];
  local_10 = (code *)0x0;
  puVar5[3] = pcVar2;
  lVar6 = *(long *)(lVar8 + 0x160);
  puVar5[4] = local_8;
  *(long *)(lVar8 + 0x160) = lVar6 + 0x28;
  local_20 = lVar3;
  uStack_18 = uVar1;
  local_8 = puVar7;
LAB_0044592c:
  if (local_70 != (long *)0x0) {
    (**(code **)(*local_70 + 8))();
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x88) = 0xffffffffffffffff;
  return;
}

