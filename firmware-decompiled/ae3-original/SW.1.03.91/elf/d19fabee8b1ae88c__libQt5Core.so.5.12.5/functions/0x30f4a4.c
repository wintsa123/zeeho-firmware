// 功能：功能未能确认；可见对 QString::QString、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0030f4a4
// address: 0x30f4a4
// body: available
// range: 0x30f4a4-0x30f5eb inclusive
// range: 0x30f610-0x30f63f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0030f4a4(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 *local_10;
  undefined8 local_8;
  
  if ((param_2 < *param_1) || ((ulong)*param_1 < (ulong)param_1[2] + (ulong)(param_1[1] >> 1) * 4))
  {
    uVar6 = 0;
  }
  else {
    uVar7 = 0;
    local_10 = &QArrayData::shared_null;
    while ((uint)uVar7 < param_1[1] >> 1) {
      uVar1 = param_1[2];
      uVar2 = *(uint *)((long)param_1 + (ulong)uVar1 + uVar7 * 4);
      if ((ulong)uVar1 <= (ulong)uVar2 + 4) {
LAB_0030f55c:
        uVar6 = 0;
        goto LAB_0030f560;
      }
      puVar5 = (uint *)FUN_0030fb14(param_1,uVar7 & 0xffffffff);
      iVar3 = uVar1 - uVar2;
      if (iVar3 < 4) goto LAB_0030f55c;
      if ((*puVar5 >> 4 & 1) == 0) {
        if (-1 < iVar3 + -8) {
          if ((ulong)puVar5[1] <= (ulong)(long)(iVar3 + -8) >> 1) {
                    /* try { // try from 0030f5a4 to 0030f5a7 has its CatchHandler @ 0030f608 */
            QString::QString((QString *)&local_8,(QChar *)(puVar5 + 2),puVar5[1]);
            goto LAB_0030f61c;
          }
        }
        goto LAB_0030f55c;
      }
      if (iVar3 + -4 < (int)((ushort)puVar5[1] + 2)) goto LAB_0030f55c;
                    /* try { // try from 0030f614 to 0030f617 has its CatchHandler @ 0030f608 */
      local_8 = QString::fromLatin1_helper((char *)((long)puVar5 + 6),(uint)(ushort)puVar5[1]);
LAB_0030f61c:
      cVar4 = operator<((QString *)&local_8,(QString *)&local_10);
      if (cVar4 != '\0') {
LAB_0030f5d0:
        FUN_00198570((QString *)&local_8);
        goto LAB_0030f55c;
      }
                    /* try { // try from 0030f638 to 0030f63b has its CatchHandler @ 0030f5ec */
      cVar4 = FUN_0030f390(puVar5,param_1);
      uVar7 = uVar7 + 1;
      if (cVar4 == '\0') goto LAB_0030f5d0;
      QString::operator=((QString *)&local_10,(QString *)&local_8);
      FUN_00198570((QString *)&local_8);
    }
    uVar6 = 1;
LAB_0030f560:
    FUN_00198570((QString *)&local_10);
  }
  return uVar6;
}

