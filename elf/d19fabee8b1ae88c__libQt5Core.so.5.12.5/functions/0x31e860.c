// 功能：功能未能确认；可见对 QString::arg、QString::multiArg 的调用。
// rea decompile_all
// name: FUN_0031e860
// address: 0x31e860
// body: available
// range: 0x31e860-0x31ec37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031e860(long param_1)

{
  undefined4 uVar1;
  undefined8 ***pppuVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  ulong uVar7;
  int iVar8;
  undefined8 ***local_80;
  undefined8 ***local_78;
  undefined8 ***local_70;
  undefined8 ***local_68;
  undefined8 ***local_60;
  undefined8 ***local_58;
  int local_50 [4];
  undefined8 ****local_40;
  undefined8 ****ppppuStack_38;
  undefined8 ****local_30;
  undefined8 ****ppppuStack_28;
  undefined8 ****local_20;
  undefined8 ****ppppuStack_18;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  if (*(short *)(param_1 + 0x260) == 0) {
    ppppuVar4 = &local_10;
    local_10 = (undefined8 ****)&QArrayData::shared_null;
                    /* try { // try from 0031e89c to 0031e89f has its CatchHandler @ 0031ec38 */
    FUN_0031e3a4(param_1,4,ppppuVar4);
    goto LAB_0031e8a4;
  }
  local_80 = (undefined8 ***)&QArrayData::shared_null;
  if (*(short *)(param_1 + 0x260) == 0x2b) {
    iVar8 = 0;
  }
  else {
    uVar7 = 0;
    iVar8 = 0;
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x240) + (long)*(int *)(param_1 + 0x230) * 4);
    do {
      iVar3 = FUN_0032761c(uVar1,uVar7 & 0xffffffff);
      if (((0 < iVar3) && ((&DAT_004f6b78)[uVar7] != 0)) && (iVar8 < 4)) {
        local_50[iVar8] = (int)uVar7;
        iVar8 = iVar8 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x39);
  }
  ppppuVar6 = &local_20;
  ppppuVar4 = &local_80;
  if (iVar8 == 0 || 3 < iVar8) {
    FUN_0032766c(ppppuVar6,"Unexpected \'%1\'.",0,0xffffffff);
    FUN_0019e71c(&local_10,(&DAT_004f6b78)[*(short *)(param_1 + 0x260)]);
                    /* try { // try from 0031ec0c to 0031ec0f has its CatchHandler @ 0031ecc8 */
    QString::arg(&local_58,ppppuVar6,local_10,ppppuStack_8,0,0x20);
    pppuVar2 = local_80;
    local_80 = local_58;
    local_58 = pppuVar2;
    FUN_00198570(&local_58);
  }
  else {
                    /* try { // try from 0031e968 to 0031e96b has its CatchHandler @ 0031eccc */
    FUN_0032766c(ppppuVar6,"\'%1\'","expected",0xffffffff);
    FUN_0019e71c(&local_10,(&DAT_004f6b78)[local_50[0]]);
                    /* try { // try from 0031e9a0 to 0031e9a3 has its CatchHandler @ 0031ec4c */
    QString::arg(&local_58,ppppuVar6,local_10,ppppuStack_8,0,0x20);
    FUN_00198570(ppppuVar6);
    iVar3 = (int)&local_40;
    if (iVar8 == 2) {
                    /* try { // try from 0031e9d0 to 0031e9d3 has its CatchHandler @ 0031ecc0 */
      FUN_0032766c(&local_30,"%1 or \'%2\'","expected",0xffffffff);
      FUN_0019e71c(&local_10,(&DAT_004f6b78)[local_50[1]]);
                    /* try { // try from 0031e9f0 to 0031e9f3 has its CatchHandler @ 0031ec84 */
      FUN_001e83ac(ppppuVar6,local_10,ppppuStack_8);
      local_40 = &local_58;
      ppppuStack_38 = ppppuVar6;
                    /* try { // try from 0031ea0c to 0031ea0f has its CatchHandler @ 0031ec58 */
      QString::multiArg((int)&local_30,(QString **)0x2);
      pppuVar2 = local_78;
      local_78 = local_58;
      local_58 = pppuVar2;
      FUN_00198570(&local_78);
      FUN_00198570(ppppuVar6);
      ppppuVar5 = &local_30;
LAB_0031ea34:
      FUN_00198570(ppppuVar5);
    }
    else if (iVar8 == 3) {
      FUN_0032766c(&local_40,"%1, \'%2\'","expected",0xffffffff);
      FUN_0019e71c(&local_10,(&DAT_004f6b78)[local_50[1]]);
                    /* try { // try from 0031ea90 to 0031ea93 has its CatchHandler @ 0031eca0 */
      FUN_001e83ac(ppppuVar6,local_10,ppppuStack_8);
      local_30 = &local_58;
      ppppuStack_28 = ppppuVar6;
                    /* try { // try from 0031eaac to 0031eaaf has its CatchHandler @ 0031ec8c */
      QString::multiArg(iVar3,(QString **)0x2);
      pppuVar2 = local_70;
      local_70 = local_58;
      local_58 = pppuVar2;
      FUN_00198570(&local_70);
      FUN_00198570(ppppuVar6);
      FUN_00198570(&local_40);
                    /* try { // try from 0031eaec to 0031eaef has its CatchHandler @ 0031ecc0 */
      FUN_0032766c(&local_40,"%1, or \'%2\'","expected",0xffffffff);
      FUN_0019e71c(&local_10,(&DAT_004f6b78)[local_50[2]]);
                    /* try { // try from 0031eb0c to 0031eb0f has its CatchHandler @ 0031ecb4 */
      FUN_001e83ac(&local_30,local_10,ppppuStack_8);
      local_20 = &local_58;
      ppppuStack_18 = &local_30;
                    /* try { // try from 0031eb28 to 0031eb2b has its CatchHandler @ 0031eca8 */
      QString::multiArg(iVar3,(QString **)0x2);
      pppuVar2 = local_68;
      local_68 = local_58;
      local_58 = pppuVar2;
      FUN_00198570(&local_68);
      FUN_00198570(&local_30);
      ppppuVar5 = &local_40;
      goto LAB_0031ea34;
    }
                    /* try { // try from 0031ea4c to 0031ea73 has its CatchHandler @ 0031ecc0 */
    FUN_0032766c(&local_40,"Expected %1, but got \'%2\'.",0,0xffffffff);
    FUN_0019e71c(ppppuVar6,(&DAT_004f6b78)[*(short *)(param_1 + 0x260)]);
                    /* try { // try from 0031eb70 to 0031eb73 has its CatchHandler @ 0031ecbc */
    FUN_001e83ac(&local_30,local_20,ppppuStack_18);
    local_10 = &local_58;
    ppppuStack_8 = &local_30;
                    /* try { // try from 0031eb8c to 0031eb8f has its CatchHandler @ 0031ecb8 */
    QString::multiArg(iVar3,(QString **)0x2);
    pppuVar2 = local_80;
    local_80 = local_60;
    local_60 = pppuVar2;
    FUN_00198570(&local_60);
    FUN_00198570(&local_30);
    FUN_00198570(&local_40);
    ppppuVar6 = &local_58;
  }
  FUN_00198570(ppppuVar6);
                    /* try { // try from 0031ebc8 to 0031ebe3 has its CatchHandler @ 0031eccc */
  FUN_0031e450(param_1,ppppuVar4);
LAB_0031e8a4:
  FUN_00198570(ppppuVar4);
  return;
}

