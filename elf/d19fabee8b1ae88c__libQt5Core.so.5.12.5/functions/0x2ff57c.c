// 功能：功能未能确认；可见对 QString::QString、QString::truncate 的调用。
// rea decompile_all
// name: FUN_002ff57c
// address: 0x2ff57c
// body: available
// range: 0x2ff57c-0x2ff71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_002ff57c(QString *param_1,byte *param_2,uint param_3,uint *param_4,uint param_5)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  
  if (param_4 == (uint *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *param_4 & 1;
    if (param_5 == 0) {
      param_5 = param_4[3];
    }
    if (param_4[1] != 0) {
      uVar7 = (uint)(byte)param_4[4];
      uVar6 = 1;
      goto LAB_002ff5cc;
    }
  }
  uVar7 = 0;
  uVar6 = 0;
LAB_002ff5cc:
  if (param_5 == 0 && uVar9 != 0) {
    param_5 = 2;
  }
  QString::QString(param_1,param_3,0);
                    /* try { // try from 002ff5f0 to 002ff6cb has its CatchHandler @ 002ff71c */
  FUN_001e87b4(param_1);
  puVar1 = (ushort *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  puVar4 = puVar1;
  pbVar8 = param_2;
  do {
    if (pbVar8 == param_2 + param_3) {
      QString::truncate(param_1,(int)((ulong)((long)puVar4 - (long)puVar1) >> 1));
      if (param_4 != (uint *)0x0) {
        if (uVar9 != 0) {
          *param_4 = *param_4 | 1;
        }
        param_4[3] = param_5;
        if (uVar6 == 0) {
          param_4[1] = 0;
          param_4[4] = 0;
        }
        else {
          param_4[1] = 1;
          param_4[4] = uVar7;
        }
      }
      return param_1;
    }
    bVar2 = *pbVar8;
    if (uVar6 == 0) {
      uVar6 = 1;
      uVar7 = (uint)bVar2;
    }
    else {
      if (param_5 == 2) {
        iVar3 = uVar7 + (uint)bVar2 * 0x100;
        if (uVar9 == 0) {
LAB_002ff650:
          if (iVar3 == 0xfeff) goto LAB_002ff660;
        }
LAB_002ff658:
        *puVar4 = (ushort)iVar3;
        puVar4 = puVar4 + 1;
      }
      else {
        iVar3 = (uint)bVar2 + uVar7 * 0x100;
        if (uVar9 != 0) goto LAB_002ff658;
        if (param_5 != 0) goto LAB_002ff650;
        puVar5 = puVar4;
        if (iVar3 != 0xfffe) {
          if (iVar3 == 0xfeff) {
            param_5 = 1;
            goto LAB_002ff660;
          }
          puVar5 = puVar4 + 1;
          *puVar4 = (short)iVar3 * 0x100 | (ushort)((uint)iVar3 >> 8);
        }
        param_5 = 2;
        puVar4 = puVar5;
      }
LAB_002ff660:
      uVar9 = uVar6;
      uVar6 = 0;
    }
    pbVar8 = pbVar8 + 1;
  } while( true );
}

