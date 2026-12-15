// 功能：功能未能确认；可见对 QFileInfo::fileName、operator_new__ 的调用。
// rea decompile_all
// name: FUN_00256024
// address: 0x256024
// body: available
// range: 0x256024-0x256163 inclusive
// range: 0x256188-0x2562e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256024(uint param_1,long *param_2,long param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *local_10;
  long local_8;
  
  lVar4 = *param_2;
  iVar2 = *(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8);
  if (0 < iVar2) {
    if ((iVar2 == 1) || ((param_1 & 3) == 3)) {
      if ((param_4 != (long *)0x0) && (lVar4 != *param_4)) {
        FUN_00254928(&local_8,param_2);
        lVar4 = *param_4;
        *param_4 = local_8;
        local_8 = lVar4;
        FUN_00254d0c(&local_8);
      }
      if (param_3 != 0) {
        iVar5 = 0;
        do {
          QFileInfo::fileName();
                    /* try { // try from 002560ac to 002560af has its CatchHandler @ 002562e8 */
          FUN_001a2948(param_3,&local_8);
          iVar5 = iVar5 + 1;
          FUN_00198570(&local_8);
        } while (iVar5 < iVar2);
      }
    }
    else {
      uVar6 = (long)iVar2 * 0x18;
      plVar3 = operator_new__(uVar6 + 8);
      lVar4 = (long)iVar2;
      local_10 = plVar3 + 1;
      *plVar3 = lVar4;
      plVar3 = local_10;
      do {
        lVar4 = lVar4 + -1;
        *plVar3 = (long)&QArrayData::shared_null;
        plVar3[1] = (long)&QArrayData::shared_null;
                    /* try { // try from 002560f4 to 002560f7 has its CatchHandler @ 00256164 */
        QFileInfo::QFileInfo((QFileInfo *)(plVar3 + 2));
        plVar3 = plVar3 + 3;
      } while (lVar4 != 0);
      lVar4 = 0;
      do {
                    /* try { // try from 002561c4 to 002562ab has its CatchHandler @ 00256340 */
        QFileInfo::operator=
                  ((QFileInfo *)(local_10 + lVar4 * 3 + 2),
                   (QFileInfo *)(*param_2 + 0x10 + (*(int *)(*param_2 + 8) + lVar4) * 8));
        plVar3 = local_10;
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < iVar2);
      plVar1 = local_10 + (long)iVar2 * 3;
      if (plVar1 != local_10) {
        FUN_00255ed4(local_10,plVar1,(0x3f - LZCOUNT(((long)uVar6 >> 3) * -0x5555555555555555)) * 2,
                     param_1);
        if (uVar6 < 0x181) {
          FUN_00255748(plVar3,plVar1,param_1);
        }
        else {
          plVar7 = plVar3 + 0x30;
          FUN_00255748(plVar3,plVar7,param_1);
          for (; plVar1 != plVar7; plVar7 = plVar7 + 3) {
            FUN_002556b0(plVar7,param_1);
          }
        }
      }
      if (param_4 != (long *)0x0) {
        lVar4 = 0;
        do {
          FUN_002552a4(param_4,local_10 + lVar4 * 3 + 2);
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar2);
      }
      if (param_3 != 0) {
        iVar5 = 0;
        do {
          QFileInfo::fileName();
                    /* try { // try from 002562c4 to 002562c7 has its CatchHandler @ 00256328 */
          FUN_001a2948(param_3,&local_8);
          iVar5 = iVar5 + 1;
          FUN_00198570(&local_8);
        } while (iVar5 < iVar2);
      }
      FUN_00254a50(&local_10);
    }
  }
  return;
}

