// 功能：mcp：解析 frame。
// rea decompile_all
// name: mmi::mcp::parse_frame
// address: 0x10db08
// body: available
// range: 0x10db08-0x10dd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::mcp::parse_frame(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   McpWifiFrame&) */

bool mmi::mcp::parse_frame(vector *param_1,McpWifiFrame *param_2)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  void *pvVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  
  pcVar1 = *(char **)param_1;
  if (((ulong)(*(long *)(param_1 + 8) - (long)pcVar1) < 9) || (*pcVar1 != 'C')) {
    return false;
  }
  pvVar13 = *(void **)(param_2 + 0x18);
  bVar4 = pcVar1[1];
  param_2[1] = (McpWifiFrame)(bVar4 & 0xf);
  *param_2 = SUB41((int)(uint)bVar4 >> 4,0);
  bVar4 = *(byte *)(*(long *)param_1 + 2);
  uVar14 = bVar4 & 7;
  param_2[2] = SUB41(uVar14,0);
  lVar10 = *(long *)param_1;
  uVar7 = (*(uint *)(lVar10 + 3) & 0xff00ff00) >> 8 | (*(uint *)(lVar10 + 3) & 0xff00ff) << 8;
  *(uint *)(param_2 + 4) = uVar7 >> 0x10 | uVar7 << 0x10;
  uVar5 = *(undefined1 *)(lVar10 + 7);
  uVar6 = *(undefined1 *)(lVar10 + 8);
  param_2[0x12] = (McpWifiFrame)0x0;
  param_2[0x13] = (McpWifiFrame)0x0;
  uVar8 = CONCAT11(uVar5,uVar6);
  uVar7 = (uint)uVar8;
  uVar15 = (ulong)uVar7;
  *(ushort *)(param_2 + 8) = uVar8;
  param_2[0x14] = (McpWifiFrame)0x0;
  *(void **)(param_2 + 0x20) = pvVar13;
  lVar10 = *(long *)param_1;
  if ((bVar4 & 1) == 0) {
    uVar16 = 9;
    uVar11 = *(long *)(param_1 + 8) - lVar10;
  }
  else {
    uVar11 = *(long *)(param_1 + 8) - lVar10;
    if (uVar11 < 0xd) {
      return false;
    }
    uVar3 = *(uint *)(lVar10 + 9);
    uVar16 = 0xd;
    param_2[0x12] = (McpWifiFrame)0x1;
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    *(uint *)(param_2 + 0xc) = uVar3 >> 0x10 | uVar3 << 0x10;
  }
  if ((bVar4 >> 1 & 1) != 0) {
    if (uVar11 < uVar16 + 2) {
      return false;
    }
    param_2[0x10] = *(McpWifiFrame *)(lVar10 + uVar16);
    param_2[0x11] = *(McpWifiFrame *)(*(long *)param_1 + uVar16 + 1);
    param_2[0x13] = (McpWifiFrame)0x1;
    lVar10 = *(long *)param_1;
    uVar11 = *(long *)(param_1 + 8) - lVar10;
    uVar16 = uVar16 + 2;
  }
  uVar12 = uVar15 + uVar16;
  if (uVar11 < uVar12) {
    return false;
  }
  if ((ulong)(*(long *)(param_2 + 0x28) - (long)pvVar13) < uVar15) {
    pvVar13 = operator_new(uVar15);
    if (uVar7 != 0) {
      memcpy(pvVar13,(void *)(lVar10 + uVar16),uVar15);
    }
    if (*(void **)(param_2 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)(param_2 + 0x18));
    }
    *(void **)(param_2 + 0x18) = pvVar13;
    *(ulong *)(param_2 + 0x20) = (long)pvVar13 + uVar15;
    *(ulong *)(param_2 + 0x28) = (long)pvVar13 + uVar15;
    lVar10 = *(long *)param_1;
    uVar12 = *(ushort *)(param_2 + 8) + uVar16;
    uVar14 = (uint)(byte)param_2[2];
    uVar11 = *(long *)(param_1 + 8) - lVar10;
  }
  else if (uVar15 != 0) {
    if (uVar7 != 0) {
      pvVar13 = memmove(pvVar13,(void *)(lVar10 + uVar16),uVar15);
      uVar14 = (uint)(byte)param_2[2];
      uVar12 = *(ushort *)(param_2 + 8) + uVar16;
    }
    *(ulong *)(param_2 + 0x20) = (long)pvVar13 + uVar15;
    lVar10 = *(long *)param_1;
    uVar11 = *(long *)(param_1 + 8) - lVar10;
  }
  uVar15 = uVar12;
  if ((uVar14 >> 2 & 1) != 0) {
    uVar15 = uVar12 + 2;
    if (uVar11 < uVar15) {
      return false;
    }
    uVar6 = *(undefined1 *)(lVar10 + uVar12);
    uVar5 = *(undefined1 *)(lVar10 + uVar12 + 1);
    sVar9 = crc16((uchar *)(lVar10 + 1),uVar12 - 1);
    if (CONCAT11(uVar6,uVar5) != sVar9) {
      return false;
    }
    lVar10 = *(long *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    param_2[0x14] = (McpWifiFrame)0x1;
    uVar11 = lVar2 - lVar10;
  }
  return uVar15 == uVar11;
}

