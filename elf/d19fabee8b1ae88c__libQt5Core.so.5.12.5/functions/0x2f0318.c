// 功能：功能未能确认；可见对 SBORROW4、SBORROW8 的调用。
// rea decompile_all
// name: FUN_002f0318
// address: 0x2f0318
// body: available
// range: 0x2f0318-0x2f04e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002f0318(long param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  undefined1 uStack_1;
  
  uVar12 = *(uint *)(param_1 + 8);
  uVar11 = uVar12 & 0x3fffffff;
  if ((uVar12 & 0x3fffffdf) != 6) {
    uVar1 = *(uint *)(param_2 + 8);
    uVar10 = uVar1 & 0x3fffffff;
    if ((uVar1 & 0x3fffffdf) != 6) {
      if ((0x13600000002U >> ((ulong)uVar12 & 0x3f) & 1) != 0) {
        uVar11 = 2;
      }
      if ((0x13600000002U >> ((ulong)uVar1 & 0x3f) & 1) != 0) {
        uVar10 = 2;
      }
      if (uVar11 == 0x20) {
        uVar11 = 4;
      }
      else if (uVar11 == 0x23) {
        uVar11 = 5;
      }
      if (uVar10 == 0x20) {
        uVar10 = 4;
      }
      else if (uVar10 == 0x23) {
        uVar10 = 5;
      }
      if (uVar11 == 5 || uVar10 == 5) {
        cVar5 = '\x05';
      }
      else if (uVar11 == 4 || uVar10 == 4) {
        cVar5 = '\x04';
      }
      else {
        cVar5 = (uVar11 == 3 || uVar10 == 3) + '\x02';
      }
      uVar8 = FUN_002efc88(param_1,&uStack_1);
      uVar9 = FUN_002efc88(param_2,&uStack_1);
      uVar11 = (uint)uVar9;
      uVar12 = (uint)uVar8;
      if (cVar5 == '\x02') {
        bVar2 = SBORROW4(uVar12,uVar11);
        bVar3 = (int)(uVar12 - uVar11) < 0;
        bVar4 = uVar12 == uVar11;
LAB_002f03fc:
        uVar11 = (uint)!bVar4;
        if (bVar3 != bVar2) {
          uVar11 = 0xffffffff;
        }
        return uVar11;
      }
      if (cVar5 == '\x03') {
        bVar4 = uVar11 <= uVar12;
        bVar3 = uVar12 == uVar11;
      }
      else {
        if (cVar5 == '\x04') {
          bVar2 = SBORROW8(uVar8,uVar9);
          bVar3 = (long)(uVar8 - uVar9) < 0;
          bVar4 = uVar8 == uVar9;
          goto LAB_002f03fc;
        }
        bVar4 = uVar9 <= uVar8;
        bVar3 = uVar8 == uVar9;
      }
      uVar11 = (uint)!bVar3;
      if (!bVar4) {
        uVar11 = 0xffffffff;
      }
      return uVar11;
    }
  }
  dVar13 = (double)FUN_002efeb8(param_1,&uStack_1);
  dVar14 = (double)FUN_002efeb8(param_2,&uStack_1);
  if (dVar13 != dVar14) {
    iVar6 = FUN_002fa848(dVar13);
    iVar7 = FUN_002fa848(dVar14);
    if (((1 < iVar6 - 3U) || (1 < iVar7 - 3U)) ||
       (cVar5 = FUN_002ef3d0(dVar13,dVar14), cVar5 == '\0')) {
      uVar11 = 0xffffffff;
      if (dVar14 <= dVar13) {
        uVar11 = 1;
      }
      return uVar11;
    }
  }
  return 0;
}

