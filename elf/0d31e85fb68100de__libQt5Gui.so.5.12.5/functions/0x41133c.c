// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0041133c
// address: 0x41133c
// body: available
// range: 0x41133c-0x41159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041133c(undefined8 param_1,ulong param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  size_t __n;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint local_668 [2];
  undefined2 *local_660;
  uint local_658 [2];
  undefined2 *local_650;
  uint local_648 [2];
  uint *local_640;
  undefined1 *local_638;
  uint *local_630;
  undefined1 local_628;
  undefined1 uStack_621;
  undefined2 local_620;
  undefined2 uStack_61e;
  undefined2 local_4b8;
  undefined2 auStack_4b6 [179];
  uint local_350;
  undefined1 local_34a;
  undefined1 local_349;
  undefined1 auStack_4 [4];
  
  lVar9 = 0;
  uVar7 = 0;
  do {
    sVar1 = *(short *)(&DAT_004680f0 + (param_2 & 0xffffffff) * 2 + lVar9 * 8);
    uVar11 = uVar7;
    if ((((sVar1 != 0) && (iVar5 = FUN_003f9ec0(param_1,(int)lVar9 + 0x621,0,local_648), iVar5 != 0)
         ) && (iVar5 = FUN_003f9ec0(param_1,sVar1,0,&local_350), uVar10 = local_350, iVar5 != 0)) &&
       (((local_648[0] != local_350 && (local_648[0] < 0x10000)) && (local_350 < 0x10000)))) {
      uVar11 = (ulong)((int)uVar7 + 1);
      *(char *)(&local_620 + uVar7) = (char)(local_648[0] >> 8);
      *(char *)((long)&local_620 + uVar7 * 2 + 1) = (char)local_648[0];
      *(char *)(auStack_4b6 + (uVar7 - 1)) = (char)(uVar10 >> 8);
      *(char *)((long)auStack_4b6 + uVar7 * 2 + -1) = (char)uVar10;
    }
    lVar9 = lVar9 + 1;
    uVar7 = uVar11;
  } while (lVar9 != 0xb3);
  uVar10 = (uint)uVar11;
  if (uVar10 != 0) {
    lVar9 = 2;
    for (uVar12 = 1; uVar10 != uVar12; uVar12 = uVar12 + 1) {
      puVar8 = &uStack_621 + lVar9;
      uVar7 = (ulong)uVar12;
      do {
        uVar3 = (uint)uVar7 - 1;
        if ((int)((uint)CONCAT11(puVar8[-1],*puVar8) -
                 (uint)CONCAT11(*(undefined1 *)((long)&local_620 + lVar9),
                                *(undefined1 *)((long)&local_620 + lVar9 + 1))) < 1) {
          if (uVar12 == (uint)uVar7) goto LAB_004114ac;
          break;
        }
        puVar8 = puVar8 + -2;
        uVar7 = (ulong)uVar3;
      } while (uVar3 != 0);
      uVar13 = (ulong)((int)uVar7 + 1);
      uVar2 = *(undefined2 *)((long)&local_620 + lVar9);
      __n = (ulong)(uVar12 - (int)uVar7) << 1;
      memmove(&local_620 + uVar13,&local_620 + uVar7,__n);
      (&local_620)[uVar7] = uVar2;
      uVar2 = *(undefined2 *)((long)auStack_4b6 + lVar9 + -2);
      memmove(auStack_4b6 + (uVar13 - 1),auStack_4b6 + (uVar7 - 1),__n);
      auStack_4b6[uVar7 - 1] = uVar2;
LAB_004114ac:
      lVar9 = lVar9 + 2;
    }
    local_650 = &local_4b8;
    local_638 = auStack_4;
    local_648[0] = 0;
    local_628 = 0;
    local_668[0] = uVar10;
    local_660 = &local_620;
    local_658[0] = uVar10;
    local_640 = &local_350;
    local_630 = &local_350;
    cVar4 = FUN_00412094(&local_350,local_648,1,8);
    if (cVar4 != '\0') {
      lVar9 = (long)local_630 - (long)&local_350;
      local_349 = (undefined1)lVar9;
      local_34a = (undefined1)((ulong)lVar9 >> 8);
      cVar4 = FUN_00412b60(local_630,local_648,local_668,local_658,uVar11);
      if (cVar4 != '\0') {
        uVar6 = FUN_00411fa8(local_648);
        return uVar6;
      }
    }
  }
  return 0;
}

