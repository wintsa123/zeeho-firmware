// 功能：功能未能确认；根据 *puVar4 分派处理分支。
// rea decompile_all
// name: FUN_001401cc
// address: 0x1401cc
// body: available
// range: 0x1401cc-0x14040f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001401cc(long param_1,short param_2,undefined8 *param_3)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined2 *puVar11;
  uint uVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_4;
  
  uVar5 = 0xffffffff;
  puVar11 = *(undefined2 **)(param_1 + 0x248);
  uVar8 = 0xffffffff;
  uVar12 = 0xffffffff;
  uVar6 = 0xffffffff;
  uVar10 = 0;
  bVar2 = false;
  uVar14 = *(undefined8 *)(param_1 + 0xb8);
  local_4 = 0;
  puVar4 = puVar11;
  while( true ) {
    uVar9 = (uint)uVar10;
    iVar7 = (int)uVar8;
    if ((uint)*(ushort *)(param_1 + 0x230) <= (uVar9 & 0xffff)) break;
    if ((puVar4[3] == param_2) && (puVar4[4] != 0)) {
      switch(*puVar4) {
      case 0:
      case 2:
        uVar5 = uVar10;
        break;
      case 1:
        if (puVar4[2] == 0) {
          uVar12 = uVar9;
        }
        else {
          uVar1 = (uint)uVar6;
          if (puVar4[1] == 0) {
            uVar1 = uVar9;
          }
          uVar6 = (ulong)uVar1;
        }
        break;
      case 3:
        if (((iVar7 == -1) || ((puVar4[2] & 0x3ff) == 9)) &&
           (((ushort)puVar4[1] < 0xb && ((1L << ((ulong)(ushort)puVar4[1] & 0x3f) & 0x403U) != 0))))
        {
          bVar2 = (puVar4[2] & 0x3ff) == 9;
          uVar8 = uVar10;
        }
      }
    }
    puVar4 = puVar4 + 0x10;
    uVar10 = (ulong)(uVar9 + 1);
  }
  puVar4 = puVar11 + (ulong)*(ushort *)(param_1 + 0x230) * 0x10;
  if (uVar12 == 0xffffffff) {
    if (iVar7 == -1) {
      if ((uint)uVar6 != 0xffffffff) goto LAB_00140324;
      if ((int)uVar5 != -1) {
        puVar4 = (undefined2 *)
                 ((long)puVar11 + (-(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar5 << 5));
        goto LAB_00140268;
      }
LAB_001403a4:
      pcVar13 = (code *)0x0;
    }
    else {
LAB_00140244:
      if (!bVar2 && -1 < (int)uVar6) goto LAB_00140324;
      puVar4 = (undefined2 *)((long)puVar11 + (-(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5));
      if ((1 < (ushort)puVar4[1]) && (puVar4[1] != 10)) goto LAB_001403a4;
LAB_00140268:
      pcVar13 = FUN_0013fa38;
    }
  }
  else {
    uVar6 = (ulong)uVar12;
    if (iVar7 != -1) goto LAB_00140244;
LAB_00140324:
    pcVar13 = FUN_0013f9b0;
    puVar4 = (undefined2 *)((long)puVar11 + (-(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5));
  }
  if (puVar4 == (undefined2 *)0x0 || pcVar13 == (code *)0x0) {
LAB_00140388:
    uVar14 = 0;
  }
  else {
    if (*(long *)(puVar4 + 0xc) == 0) {
      uVar15 = *(undefined8 *)(param_1 + 0x260);
      uVar3 = FUN_00113dec(uVar14,1,0,puVar4[4],0,&local_4);
      *(undefined8 *)(puVar4 + 0xc) = uVar3;
      if (((local_4 != 0) ||
          (local_4 = FUN_001114b8(uVar15,*(undefined8 *)(puVar4 + 8)), local_4 != 0)) ||
         (local_4 = FUN_0011166c(uVar15,*(undefined8 *)(puVar4 + 0xc),puVar4[4]), local_4 != 0)) {
        FUN_0011266c(uVar14,*(undefined8 *)(puVar4 + 0xc));
        puVar4[4] = 0;
        *(undefined8 *)(puVar4 + 0xc) = 0;
        goto LAB_00140388;
      }
    }
    uVar14 = (*pcVar13)(puVar4,uVar14);
  }
  *param_3 = uVar14;
  return local_4;
}

