// 功能：功能未能确认；函数体调用了 FUN_00415540、FUN_00429770。
// rea decompile_all
// name: FUN_00467b08
// address: 0x467b08
// body: available
// range: 0x467b08-0x467b6b inclusive
// range: 0x467b70-0x467d17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00467b08(undefined8 param_1,undefined4 param_2,byte *param_3)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  undefined8 local_8;
  
  lVar4 = tpidr_el0;
  uVar5 = (uint)*param_3;
  do {
    pbVar10 = param_3;
    if (uVar5 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = *(long *)((undefined *)0x60 + lVar4);
      if ((uVar5 == 0x23 || uVar5 == 0x2c) || (*(ushort *)(lVar9 + (ulong)uVar5 * 2) & 0x2000) != 0)
      {
        lVar9 = 0;
      }
      else {
        do {
          pbVar10 = pbVar10 + 1;
          bVar2 = *pbVar10;
          if (bVar2 == 0) break;
        } while ((bVar2 != 0x23 && bVar2 != 0x2c) &&
                 (*(ushort *)(lVar9 + (ulong)bVar2 * 2) & 0x2000) == 0);
        lVar9 = (long)pbVar10 - (long)param_3;
      }
    }
    if (3 < DAT_00529ce0) {
      uVar7 = FUN_00415540(&DAT_005047d0,"%s: line %d: cannot specify more than %d trim domains",5);
      iVar6 = FUN_00429770(&local_8,uVar7,param_1,param_2,4);
joined_r0x00467c90:
      if (-1 < iVar6) {
        FUN_0042a040(0,"%s",local_8);
        FUN_00437fd0(local_8);
      }
      return (byte *)0x0;
    }
    lVar1 = (long)DAT_00529ce0;
    DAT_00529ce0 = DAT_00529ce0 + 1;
    uVar7 = FUN_00439ec0(param_3,lVar9);
    (&DAT_00529ce8)[lVar1] = uVar7;
    lVar9 = *(long *)((undefined *)0x60 + lVar4);
    uVar8 = (ulong)*pbVar10;
    uVar3 = *(ushort *)(lVar9 + uVar8 * 2);
    param_3 = pbVar10;
    while ((uVar3 >> 0xd & 1) != 0) {
      param_3 = param_3 + 1;
      uVar8 = (ulong)*param_3;
      uVar3 = *(ushort *)(lVar9 + uVar8 * 2);
    }
    uVar5 = (uint)uVar8;
    if ((uVar5 == 0x2c) || ((0x2b < uVar5 && (uVar5 - 0x3a < 2)))) {
      uVar8 = (ulong)param_3[1];
      param_3 = param_3 + 1;
      uVar3 = *(ushort *)(lVar9 + uVar8 * 2);
      while ((uVar3 >> 0xd & 1) != 0) {
        param_3 = param_3 + 1;
        uVar8 = (ulong)*param_3;
        uVar3 = *(ushort *)(lVar9 + uVar8 * 2);
      }
      if ((int)uVar8 == 0 || (int)uVar8 == 0x23) {
        uVar7 = FUN_00415540(&DAT_005047d0,"%s: line %d: list delimiter not followed by domain",5);
        iVar6 = FUN_00429770(&local_8,uVar7,param_1,param_2);
        goto joined_r0x00467c90;
      }
    }
    uVar5 = (uint)*param_3;
    if (uVar5 == 0 || uVar5 == 0x23) {
      return param_3;
    }
  } while( true );
}

