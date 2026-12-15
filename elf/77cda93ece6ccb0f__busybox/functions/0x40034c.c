// 功能：功能未能确认；函数体调用了 FUN_004632d0、FUN_00463378。
// rea decompile_all
// name: FUN_0040034c
// address: 0x40034c
// body: available
// range: 0x40034c-0x400567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040034c(long param_1,long param_2,long param_3)

{
  undefined2 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  byte abStack_120 [128];
  undefined8 local_38;
  undefined2 local_30 [12];
  undefined2 local_18 [12];
  
  lVar7 = FUN_004632d0("to_outpunct");
  uVar4 = FUN_00463378(0x2e,lVar7);
  uVar5 = FUN_00463378(0x2c,lVar7);
  if (lVar7 != 0) {
    local_38 = 0;
    lVar8 = FUN_0043b438(local_30,uVar4,&local_38);
    if (lVar8 == -1) {
      local_30[0] = 0x2e;
    }
    else {
      *(undefined1 *)((long)local_30 + lVar8) = 0;
    }
    local_38 = 0;
    lVar8 = FUN_0043b438(local_18,uVar5,&local_38);
    if (lVar8 == -1) {
      local_18[0] = 0x2c;
    }
    else {
      *(undefined1 *)((long)local_18 + lVar8) = 0;
    }
  }
  uVar13 = param_2 - param_1;
  if ((uVar13 < 0x8001) || (iVar6 = FUN_004633d8(uVar13), iVar6 != 0)) {
    bVar3 = true;
    pbVar12 = abStack_120 + (0x80 - (uVar13 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    pbVar12 = (byte *)FUN_00437870(uVar13);
    bVar3 = false;
    if (pbVar12 == (byte *)0x0) {
      return param_1;
    }
  }
  lVar8 = tpidr_el0;
  pbVar9 = (byte *)FUN_0043b060(pbVar12,param_1,uVar13);
  while (pbVar9 = pbVar9 + -1, pbVar12 <= pbVar9) {
    bVar2 = *pbVar9;
    if ((byte)(bVar2 - 0x30) < 10) {
      lVar14 = *(long *)(**(long **)((undefined *)0x18 + lVar8) + (long)(int)(bVar2 - 7) * 8 + 0x40)
      ;
      lVar10 = FUN_00401240(lVar14);
      param_3 = param_3 - lVar10;
      while (lVar11 = lVar10 + -1, lVar10 != 0) {
        *(undefined1 *)(param_3 + lVar11) = *(undefined1 *)(lVar14 + lVar11);
        lVar10 = lVar11;
      }
    }
    else if ((lVar7 == 0) || ((bVar2 & 0xfd) != 0x2c)) {
      *(byte *)(param_3 + -1) = bVar2;
      param_3 = param_3 + -1;
    }
    else {
      puVar1 = local_30;
      if (bVar2 != 0x2e) {
        puVar1 = local_18;
      }
      lVar10 = FUN_00401240(puVar1);
      param_3 = param_3 - lVar10;
      while (lVar14 = lVar10 + -1, lVar10 != 0) {
        *(undefined1 *)(param_3 + lVar14) = *(undefined1 *)((long)puVar1 + lVar14);
        lVar10 = lVar14;
      }
    }
  }
  if (!bVar3) {
    FUN_00437fd0(pbVar12);
  }
  return param_3;
}

