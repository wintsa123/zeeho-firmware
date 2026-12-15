// 功能：功能未能确认；可见对 QString::resize、QString::truncate 的调用。
// rea decompile_all
// name: FUN_002ff8c4
// address: 0x2ff8c4
// body: available
// range: 0x2ff8c4-0x2ffaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_002ff8c4(QString *param_1,undefined1 *param_2,int param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort *puVar7;
  undefined4 local_8;
  
  if (param_4 == (uint *)0x0) {
    uVar5 = 0;
    uVar4 = 0;
  }
  else {
    uVar5 = *param_4 & 1;
    if (param_5 == 0) {
      param_5 = param_4[3];
    }
    uVar4 = param_4[1];
    local_8 = param_4[4];
  }
  if (param_5 == 0 && uVar5 != 0) {
    param_5 = 2;
  }
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 002ff940 to 002ffab7 has its CatchHandler @ 002ffaf8 */
  QString::resize(param_1,((int)(uVar4 + param_3) >> 2) << 1);
  FUN_001e87b4(param_1);
  puVar2 = (ushort *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  puVar6 = param_2;
  puVar7 = puVar2;
  do {
    if (param_2 + param_3 <= puVar6) {
      QString::truncate(param_1,(int)((ulong)((long)puVar7 - (long)puVar2) >> 1));
      if (param_4 != (uint *)0x0) {
        if (uVar5 != 0) {
          *param_4 = *param_4 | 1;
        }
        param_4[1] = uVar4;
        param_4[3] = param_5;
        param_4[4] = local_8;
      }
      return param_1;
    }
    uVar1 = uVar4 + 1;
    *(undefined1 *)((long)&local_8 + (long)(int)uVar4) = *puVar6;
    uVar4 = uVar1;
    if (uVar1 != 4) goto LAB_002ff9e8;
    if (uVar5 == 0) {
      if (param_5 != 0) {
        if (param_5 == 1) {
          iVar3 = FUN_001d3660();
          uVar4 = 0;
          if (iVar3 != 0xfeff) goto LAB_002ffa3c;
          goto LAB_002ff9e8;
        }
        if (local_8 != 0xfeff) goto LAB_002ffa94;
        goto LAB_002ffa84;
      }
      if ((local_8 & 0xff) == 0xff) {
        if (((local_8._1_1_ != -2) || (local_8._2_1_ != '\0')) || (local_8._3_1_ != '\0')) {
LAB_002ff9d8:
          param_5 = 2;
          goto LAB_002ffa94;
        }
        uVar4 = 0;
        param_5 = 2;
      }
      else {
        if (((((local_8 & 0xff) != 0) || (local_8._1_1_ != '\0')) || (local_8._2_1_ != -2)) ||
           (local_8._3_1_ != -1)) goto LAB_002ff9d8;
        uVar4 = 0;
        param_5 = 1;
      }
    }
    else {
      if (param_5 == 1) {
LAB_002ffa3c:
        param_5 = 1;
        uVar4 = FUN_001d3660(local_8);
      }
      else {
LAB_002ffa94:
        uVar4 = local_8;
      }
      if (uVar4 < 0x10000) {
        *puVar7 = (ushort)uVar4;
        puVar7 = puVar7 + 1;
      }
      else {
        *puVar7 = (short)(uVar4 >> 10) + 0xd7c0;
        puVar7[1] = ((ushort)uVar4 & 0x3ff) + 0xdc00;
        puVar7 = puVar7 + 2;
      }
LAB_002ffa84:
      uVar4 = 0;
    }
LAB_002ff9e8:
    puVar6 = puVar6 + 1;
  } while( true );
}

