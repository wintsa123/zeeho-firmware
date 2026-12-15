// 功能：功能未能确认；可见对 QCborValue::toDiagnosticNotation、QString::number 的调用。
// rea decompile_all
// name: FUN_0030fdc8
// address: 0x30fdc8
// body: available
// range: 0x30fdc8-0x310007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0030fdc8(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_20;
  undefined8 local_18 [3];
  
  lVar5 = *(long *)(param_2 + 0x10);
  lVar6 = *(long *)(lVar5 + 0x10) + (long)(int)param_3 * 0x10;
  iVar1 = *(int *)(lVar5 + lVar6 + 8);
  if (iVar1 == 0x114) {
    puVar3 = (undefined4 *)&DAT_0043e1b8;
  }
  else {
    if (iVar1 < 0x115) {
      if (iVar1 == 0x60) {
        FUN_0030c894();
        return param_1;
      }
      if (0x60 < iVar1) {
        if (iVar1 != 0xa0) {
          if (iVar1 == 0xc0) goto LAB_0030fea4;
          if (iVar1 != 0x80) goto LAB_0030fe48;
        }
        FUN_0030c7e8(local_18,param_2,param_3);
                    /* try { // try from 0030ff40 to 0030ff43 has its CatchHandler @ 0031001c */
        QCborValue::toDiagnosticNotation(param_1,local_18,0);
        FUN_002c0d68(local_18);
        return param_1;
      }
      if (iVar1 == 0) {
        QString::number(*(QString **)(lVar5 + lVar6),10,0);
        return param_1;
      }
      if (iVar1 == 0x40) {
        FUN_0030fca4(param_2,param_3,0x15);
        return param_1;
      }
      if (iVar1 == -1) {
        puVar3 = &QArrayData::shared_null;
        goto LAB_0030ff58;
      }
LAB_0030fe48:
      FUN_0030fbe4(param_1,iVar1);
      return param_1;
    }
    if (iVar1 == 0x202) {
      QString::number((QString *)0x67,*(double *)(lVar5 + lVar6),'\x06',0x202);
      return param_1;
    }
    if (0x202 < iVar1) {
      if (iVar1 != 0x10020) {
        if (iVar1 < 0x10021) {
          bVar2 = iVar1 == 0x10000;
        }
        else {
          if (iVar1 == 0x10023) goto LAB_0030fea4;
          bVar2 = iVar1 == 0x10025;
        }
        if (!bVar2) goto LAB_0030fe48;
      }
LAB_0030fea4:
      if ((*(uint *)(lVar5 + lVar6 + 0xc) & 1) == 0) {
        *param_1 = &QArrayData::shared_null;
        return param_1;
      }
      lVar6 = *(long *)(lVar5 + lVar6);
      *param_1 = &QArrayData::shared_null;
      if (lVar6 == 0) {
        return param_1;
      }
      if (*(int *)(*(long *)(lVar6 + 0x10) + 4) != 2) {
        return param_1;
      }
                    /* try { // try from 0030ffac to 0030ffeb has its CatchHandler @ 00310008 */
      FUN_00310030(local_18,lVar6);
      uVar4 = *param_1;
      *param_1 = local_18[0];
      local_18[0] = uVar4;
      FUN_00198570(local_18);
      if ((undefined4 *)*param_1 == &QArrayData::shared_null) {
        FUN_0030fdc8(&local_20,lVar6,1);
        uVar4 = *param_1;
        *param_1 = local_20;
        local_20 = uVar4;
        FUN_00198570(&local_20);
        return param_1;
      }
      return param_1;
    }
    if (iVar1 == 0x116) {
      puVar3 = (undefined4 *)&DAT_0043e208;
    }
    else if (iVar1 < 0x116) {
      puVar3 = (undefined4 *)&DAT_0043e1e0;
    }
    else {
      if (iVar1 != 0x117) goto LAB_0030fe48;
      puVar3 = (undefined4 *)&DAT_0043e230;
    }
  }
LAB_0030ff58:
  *param_1 = puVar3;
  return param_1;
}

