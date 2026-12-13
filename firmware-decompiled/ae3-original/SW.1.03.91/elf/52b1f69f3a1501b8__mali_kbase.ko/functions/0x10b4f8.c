// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: kbase_gpuprops_populate_user_buffer
// address: 0x10b4f8
// body: available
// range: 0x10b4f8-0x10b533 inclusive
// range: 0x10b538-0x10b6eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_gpuprops_populate_user_buffer(long param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint *puVar15;
  
  _mcount();
  iVar5 = 4;
  iVar11 = 0;
  for (piVar8 = &DAT_0013b300; iVar11 = iVar11 + iVar5 + 4, piVar8 != (int *)0x13ba98;
      piVar8 = piVar8 + 6) {
    iVar5 = *piVar8;
  }
  *(int *)(param_1 + 0x29b0) = iVar11;
  pbVar6 = (byte *)__kmalloc(iVar11,0x24000c0);
  *(byte **)(param_1 + 0x29b8) = pbVar6;
  if (pbVar6 == (byte *)0x0) {
    *(undefined4 *)(param_1 + 0x29b0) = 0;
    return 0xfffffff4;
  }
  uVar14 = 4;
  lVar9 = 0;
  uVar12 = 1;
  puVar4 = (uint *)&DAT_0013b2d8;
  while( true ) {
    puVar15 = puVar4 + 6;
    pbVar1 = (byte *)(param_1 + 0x2790 + lVar9);
    switch(uVar14) {
    case 1:
      bVar13 = 0;
      break;
    case 2:
      bVar13 = 1;
      break;
    default:
      dev_err(*(undefined8 *)(param_1 + 0x20),"Invalid gpu_property_mapping type=%d size=%d");
      return 0xffffffea;
    case 4:
      bVar13 = 2;
      break;
    case 8:
      bVar13 = 3;
    }
    *pbVar6 = bVar13 | (byte)(uVar12 << 2);
    pbVar6[1] = (byte)((uVar12 & 0x3fffffff) >> 6);
    pbVar6[2] = (byte)((uVar12 & 0x3fffffff) >> 0xe);
    pbVar6[3] = (byte)((uVar12 & 0x3fffffff) >> 0x16);
    if (bVar13 == 2) {
      uVar2 = *(undefined4 *)pbVar1;
      pbVar7 = pbVar6 + 8;
      pbVar6[4] = (byte)uVar2;
      pbVar6[5] = (byte)((uint)uVar2 >> 8);
      pbVar6[6] = (byte)((uint)uVar2 >> 0x10);
      pbVar6[7] = (byte)((uint)uVar2 >> 0x18);
    }
    else if (bVar13 == 3) {
      uVar10 = *(undefined8 *)pbVar1;
      pbVar7 = pbVar6 + 0xc;
      pbVar6[4] = (byte)uVar10;
      pbVar6[6] = (byte)((ulong)uVar10 >> 0x10);
      pbVar6[5] = (byte)((ulong)uVar10 >> 8);
      pbVar6[8] = (byte)((ulong)uVar10 >> 0x20);
      pbVar6[7] = (byte)((ulong)uVar10 >> 0x18);
      pbVar6[9] = (byte)((ulong)uVar10 >> 0x28);
      pbVar6[10] = (byte)((ulong)uVar10 >> 0x30);
      pbVar6[0xb] = (byte)((ulong)uVar10 >> 0x38);
    }
    else if (bVar13 == 1) {
      uVar3 = *(undefined2 *)pbVar1;
      pbVar7 = pbVar6 + 6;
      pbVar6[4] = (byte)uVar3;
      pbVar6[5] = (byte)((ushort)uVar3 >> 8);
    }
    else {
      pbVar7 = pbVar6 + 5;
      pbVar6[4] = *pbVar1;
    }
    if (puVar15 == (uint *)"override_l2_hash") break;
    uVar12 = *puVar15;
    uVar14 = puVar4[10];
    lVar9 = *(long *)(puVar4 + 8);
    pbVar6 = pbVar7;
    puVar4 = puVar15;
  }
  return 0;
}

