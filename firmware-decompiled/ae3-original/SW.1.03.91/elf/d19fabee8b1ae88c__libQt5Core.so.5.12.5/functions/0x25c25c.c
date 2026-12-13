// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0025c25c
// address: 0x25c25c
// body: available
// range: 0x25c25c-0x25c54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0025c25c(undefined8 *param_1,long param_2,int param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined4 **ppuVar4;
  undefined4 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined8 uStack_10;
  
  if ((*(char *)(param_2 + 0xdb) < '\0') &&
     (puVar1 = *(undefined4 **)(param_2 + (long)param_3 * 8 + 0x60),
     puVar1 != &QArrayData::shared_null)) {
    *param_1 = puVar1;
    FUN_001945ac();
    return param_1;
  }
  local_68 = &QArrayData::shared_null;
  plVar2 = *(long **)(param_2 + 0x58);
  if (plVar2 == (long *)0x0) {
    if (5 < param_3 - 3U) goto LAB_0025c3a0;
    switch(param_3) {
    default:
                    /* try { // try from 0025c444 to 0025c447 has its CatchHandler @ 0025c570 */
      FUN_00294578(&local_18,param_2 + 8);
      if (*(char *)(param_2 + 0xdb) < '\0') {
                    /* try { // try from 0025c45c to 0025c4db has its CatchHandler @ 0025c56c */
        FUN_00278024(&local_38,&local_18);
        uVar3 = *(undefined8 *)(param_2 + 0x78);
        *(undefined8 *)(param_2 + 0x78) = local_38;
        local_38 = uVar3;
        FUN_00198570(&local_38);
        FUN_00278270(&local_30,&local_18);
        uVar3 = *(undefined8 *)(param_2 + 0x80);
        *(undefined8 *)(param_2 + 0x80) = local_30;
        local_30 = uVar3;
        FUN_00198570(&local_30);
      }
      if (param_3 == 3) {
        ppuVar4 = &local_28;
        FUN_00278024(ppuVar4,&local_18);
        puVar1 = local_68;
        local_68 = local_28;
        local_28 = puVar1;
      }
      else {
        ppuVar4 = &local_20;
        FUN_00278270(ppuVar4,&local_18);
        puVar1 = local_68;
        local_68 = local_20;
        local_20 = puVar1;
      }
      break;
    case 5:
                    /* try { // try from 0025c400 to 0025c403 has its CatchHandler @ 0025c570 */
      FUN_002947f0(&local_18,param_2 + 8,param_2 + 0x20);
      ppuVar4 = &local_40;
                    /* try { // try from 0025c410 to 0025c413 has its CatchHandler @ 0025c568 */
      FUN_00278024(ppuVar4,&local_18);
      puVar1 = local_68;
      local_68 = local_40;
      local_40 = puVar1;
      break;
    case 6:
    case 7:
                    /* try { // try from 0025c30c to 0025c30f has its CatchHandler @ 0025c570 */
      FUN_00293160(&local_18,param_2 + 8,param_2 + 0x20);
      if (*(char *)(param_2 + 0xdb) < '\0') {
                    /* try { // try from 0025c324 to 0025c37f has its CatchHandler @ 0025c54c */
        FUN_00278024(&local_60,&local_18);
        uVar3 = *(undefined8 *)(param_2 + 0x90);
        *(undefined8 *)(param_2 + 0x90) = local_60;
        local_60 = uVar3;
        FUN_00198570(&local_60);
        FUN_00278270(&local_58,&local_18);
        uVar3 = *(undefined8 *)(param_2 + 0x98);
        *(undefined8 *)(param_2 + 0x98) = local_58;
        local_58 = uVar3;
        FUN_00198570(&local_58);
      }
      if (param_3 == 6) {
        ppuVar4 = &local_50;
        FUN_00278024(ppuVar4,&local_18);
        puVar1 = local_68;
        local_68 = local_50;
        local_50 = puVar1;
      }
      else {
        ppuVar4 = &local_48;
                    /* try { // try from 0025c3dc to 0025c3df has its CatchHandler @ 0025c54c */
        FUN_00278270(ppuVar4,&local_18);
        puVar1 = local_68;
        local_68 = local_48;
        local_48 = puVar1;
      }
      break;
    case 8:
      puVar1 = &QArrayData::shared_null;
      goto LAB_0025c42c;
    }
    FUN_00198570(ppuVar4);
    FUN_00254adc(&local_18);
  }
  else {
                    /* try { // try from 0025c504 to 0025c507 has its CatchHandler @ 0025c570 */
    (**(code **)(*plVar2 + 0xc0))(&local_18,plVar2,param_3);
    puVar1 = local_68;
    local_68 = local_18;
LAB_0025c42c:
    local_18 = puVar1;
    FUN_00198570(&local_18);
  }
LAB_0025c3a0:
  if (local_68 == &QArrayData::shared_null) {
    FUN_0019e71c(&local_18,&DAT_0042b347);
                    /* try { // try from 0025c3c8 to 0025c3cb has its CatchHandler @ 0025c570 */
    QString::operator=((QString *)&local_68,local_18,uStack_10);
  }
  if (*(char *)(param_2 + 0xdb) < '\0') {
    QString::operator=((QString *)(param_2 + (long)param_3 * 8 + 0x60),(QString *)&local_68);
  }
  *param_1 = local_68;
  local_68 = &QArrayData::shared_null;
  FUN_00198570((QString *)&local_68);
  return param_1;
}

