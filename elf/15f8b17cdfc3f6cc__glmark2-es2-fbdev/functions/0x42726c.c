// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0042726c
// address: 0x42726c
// body: available
// range: 0x42726c-0x4277e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042726c(long *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined4 local_30;
  undefined4 uStack_2c;
  float local_28;
  float fStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = 0x43800000;
  uStack_2c = 0x43800000;
  local_20 = 0x43800000;
  uStack_1c = 0x43800000;
  local_28 = (float)*(int *)(*param_1 + 8);
  local_18 = 0x44000000;
  uStack_14 = 0x44000000;
  fStack_24 = (float)*(int *)(*param_1 + 0xc);
  pvVar2 = operator_new(0xe8);
                    /* try { // try from 004272bc to 004272bf has its CatchHandler @ 004277e8 */
  FUN_00439620(pvVar2,&local_30);
  local_8 = *(undefined4 *)((long)pvVar2 + 8);
  param_1[10] = (long)pvVar2;
  local_4 = *(undefined4 *)((long)pvVar2 + 0xc);
  FUN_004372bc(pvVar2,&local_8,0,0);
  pvVar2 = operator_new(0xe8);
                    /* try { // try from 004272f8 to 004272fb has its CatchHandler @ 00427800 */
  FUN_00438928(pvVar2,&local_30);
  local_8 = *(undefined4 *)((long)pvVar2 + 8);
  param_1[0xb] = (long)pvVar2;
  local_4 = *(undefined4 *)((long)pvVar2 + 0xc);
  FUN_004372bc(pvVar2,&local_8,0,0);
  pvVar2 = operator_new(0xe8);
                    /* try { // try from 00427334 to 00427337 has its CatchHandler @ 00427804 */
  FUN_004384d4(pvVar2,&local_18);
  param_1[0xc] = (long)pvVar2;
  FUN_00437110(pvVar2,0x2703,0x2601,0x2901);
  plVar5 = (long *)param_1[0xc];
  pcVar8 = *(code **)*plVar5;
  (*(code *)((undefined8 *)*plVar5)[4])(&local_8,plVar5);
  (*pcVar8)(plVar5,&local_8,0,0);
  pvVar2 = operator_new(0x170);
                    /* try { // try from 00427398 to 0042739b has its CatchHandler @ 00427808 */
  FUN_0043a560(pvVar2,&local_28,param_1 + 1);
  local_8 = *(undefined4 *)((long)pvVar2 + 8);
  param_1[3] = (long)pvVar2;
  local_4 = *(undefined4 *)((long)pvVar2 + 0xc);
  if ((char)param_1[2] == '\0') {
    bVar4 = *(byte *)((long)param_1 + 0x11) ^ 1;
  }
  else {
    bVar4 = 0;
  }
  FUN_004372bc(pvVar2,&local_8,bVar4,1);
  (**(code **)(*(long *)param_1[3] + 8))((long *)param_1[3],0x2703,0x2601,0x812f);
  if ((char)param_1[2] != '\0') {
    local_10 = 0x3f8000003f800000;
    FUN_004178b0(&local_8,&local_10,&local_28);
    pvVar2 = operator_new(0xe8);
                    /* try { // try from 00427438 to 0042743b has its CatchHandler @ 00427814 */
    FUN_00437c3c(0x40800000,0,pvVar2,&local_20,2,0,&local_8);
    param_1[5] = (long)pvVar2;
    FUN_00437110(pvVar2,0x2703,0x2601,0x812f);
    plVar5 = (long *)param_1[5];
    pcVar8 = *(code **)*plVar5;
    (*(code *)((undefined8 *)*plVar5)[4])(&local_8,plVar5);
    (*pcVar8)(plVar5,&local_8,0,0);
    local_10 = 0x3f8000003f800000;
    FUN_004178b0(&local_8,&local_10,&local_20);
    pvVar2 = operator_new(0xe8);
                    /* try { // try from 004274d0 to 004274d3 has its CatchHandler @ 00427824 */
    FUN_00437c3c(0x40800000,0,pvVar2,&local_20,2,1,&local_8);
    param_1[4] = (long)pvVar2;
    FUN_00437110(pvVar2,0x2703,0x2601,0x812f);
    plVar5 = (long *)param_1[4];
    pcVar8 = *(code **)*plVar5;
    (*(code *)((undefined8 *)*plVar5)[4])(&local_8,plVar5);
    (*pcVar8)(plVar5,&local_8,0,0);
    pvVar2 = operator_new(0x138);
                    /* try { // try from 00427538 to 0042753b has its CatchHandler @ 00427828 */
    FUN_00438eec(0x3f19999a,pvVar2,param_1[3]);
    param_1[6] = (long)pvVar2;
  }
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    local_10 = 0x3f8000003f800000;
    FUN_004178b0(&local_8,&local_10,&local_28);
    pvVar2 = operator_new(0xe8);
                    /* try { // try from 0042758c to 0042758f has its CatchHandler @ 00427834 */
    FUN_00437c3c(0x402ccccd,0x3f000000,pvVar2,&local_28,4,0,&local_8);
    param_1[8] = (long)pvVar2;
    FUN_00437110(pvVar2,0x2703,0x2601,0x812f);
    plVar5 = (long *)param_1[8];
    pcVar8 = *(code **)*plVar5;
    (*(code *)((undefined8 *)*plVar5)[4])(&local_8,plVar5);
    (*pcVar8)(plVar5,&local_8,0,0);
    local_10 = 0x3f8000003f800000;
    FUN_004178b0(&local_8,&local_10,&local_28);
    pvVar2 = operator_new(0xe8);
                    /* try { // try from 0042761c to 0042761f has its CatchHandler @ 00427838 */
    FUN_00437c3c(0x402ccccd,0x3f000000,pvVar2,&local_28,4,1,&local_8);
    param_1[7] = (long)pvVar2;
  }
  if (((char)param_1[2] != '\0') && (*(char *)((long)param_1 + 0x11) == '\0')) {
    pvVar2 = operator_new(0xe8);
                    /* try { // try from 00427644 to 00427647 has its CatchHandler @ 0042783c */
    FUN_004380f8(pvVar2,&local_28);
    param_1[9] = (long)pvVar2;
  }
  puVar3 = operator_new(0x20);
  param_1[0xd] = (long)puVar3;
  *puVar3 = &PTR_LAB_0044ab30;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  FUN_00439154(puVar3,param_1[10]);
  FUN_00439154(param_1[0xd],param_1[0xb]);
  if ((char)param_1[2] != '\0') {
    puVar3 = operator_new(0x20);
    param_1[0xe] = (long)puVar3;
    *puVar3 = &PTR_LAB_0044ab30;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    FUN_00439154(puVar3,param_1[5]);
    FUN_00439154(param_1[0xe],param_1[4]);
    FUN_00439154(param_1[0xe],param_1[6]);
  }
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    puVar3 = operator_new(0x20);
    param_1[0xf] = (long)puVar3;
    *puVar3 = &PTR_LAB_0044ab30;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    FUN_00439154(puVar3,param_1[8]);
    FUN_00439154(param_1[0xf],param_1[7]);
  }
  puVar3 = operator_new(0x20);
  param_1[0x10] = (long)puVar3;
  *puVar3 = &PTR_LAB_0044ab30;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  FUN_00439154(puVar3,param_1[3]);
  if ((char)param_1[2] != '\0') {
    FUN_00439154(param_1[0x10],param_1[0xe]);
  }
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    FUN_00439154(param_1[0x10],param_1[0xf]);
  }
  if (((char)param_1[2] != '\0') && (*(char *)((long)param_1 + 0x11) == '\0')) {
    FUN_00439154(param_1[0x10],param_1[9]);
  }
  lVar6 = param_1[3];
  uVar1 = (**(code **)(*(long *)param_1[10] + 0x18))();
  *(undefined4 *)(lVar6 + 0x150) = uVar1;
  lVar6 = param_1[3];
  uVar1 = (**(code **)(*(long *)param_1[0xb] + 0x18))();
  *(undefined4 *)(lVar6 + 0x154) = uVar1;
  lVar7 = param_1[3];
  uVar1 = (**(code **)(*(long *)param_1[0xc] + 0x18))();
  lVar6 = param_1[3];
  *(undefined4 *)(lVar7 + 0x158) = uVar1;
  (**(code **)(*(long *)param_1[0xc] + 0x10))((long *)param_1[0xc],*(undefined4 *)(lVar6 + 0x15c));
  return;
}

