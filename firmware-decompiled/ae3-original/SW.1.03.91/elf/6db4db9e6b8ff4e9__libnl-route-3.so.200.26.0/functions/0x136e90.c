// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00136e90
// address: 0x136e90
// body: available
// range: 0x136e90-0x137633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00136e90(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  uint uVar29;
  
  piVar28 = *(int **)(param_1 + 0x440);
  piVar27 = *(int **)(param_2 + 0x440);
  if ((param_3 & 1) == 0) {
    uVar23 = 0xffffffff;
  }
  else {
    uVar23 = piVar27[0x14];
  }
  if ((uVar23 & 1) == 0) {
LAB_0013749c:
    uVar20 = 0;
  }
  else if (((piVar28[0x14] ^ piVar27[0x14]) & 1U) == 0) {
    if ((piVar27[0x14] & 1U & piVar28[0x14]) == 0) goto LAB_0013749c;
    uVar20 = (uint)(*piVar28 != *piVar27);
  }
  else {
    uVar20 = 1;
  }
  if ((uVar23 >> 1 & 1) == 0) {
LAB_001374ac:
    uVar1 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 1 & 1) == 0) {
    if ((piVar27[0x14] & 2U & piVar28[0x14]) == 0) goto LAB_001374ac;
    uVar1 = (uint)(piVar28[1] != piVar27[1]) << 1;
  }
  else {
    uVar1 = 2;
  }
  if ((uVar23 >> 2 & 1) == 0) {
LAB_001374bc:
    uVar6 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 2 & 1) == 0) {
    if ((piVar27[0x14] & 4U & piVar28[0x14]) == 0) goto LAB_001374bc;
    uVar6 = (uint)(piVar28[6] != piVar27[6]) << 2;
  }
  else {
    uVar6 = 4;
  }
  if ((uVar23 >> 3 & 1) == 0) {
LAB_001374cc:
    uVar11 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 3 & 1) == 0) {
    if ((piVar27[0x14] & 8U & piVar28[0x14]) == 0) goto LAB_001374cc;
    uVar11 = (uint)(piVar28[7] != piVar27[7]) << 3;
  }
  else {
    uVar11 = 8;
  }
  if ((uVar23 >> 5 & 1) == 0) {
LAB_001374dc:
    uVar7 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 5 & 1) == 0) {
    if ((piVar27[0x14] & 0x20U & piVar28[0x14]) == 0) goto LAB_001374dc;
    uVar7 = (uint)(*(char *)((long)piVar28 + 0x31) != *(char *)((long)piVar27 + 0x31)) << 5;
  }
  else {
    uVar7 = 0x20;
  }
  if ((uVar23 >> 4 & 1) == 0) {
LAB_001374ec:
    uVar12 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 4 & 1) == 0) {
    if ((piVar27[0x14] & 0x10U & piVar28[0x14]) == 0) goto LAB_001374ec;
    uVar12 = (uint)((char)piVar28[0xc] != (char)piVar27[0xc]) << 4;
  }
  else {
    uVar12 = 0x10;
  }
  if ((uVar23 >> 6 & 1) == 0) {
LAB_001374fc:
    uVar24 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 6 & 1) == 0) {
    if ((piVar27[0x14] & 0x40U & piVar28[0x14]) == 0) goto LAB_001374fc;
    uVar24 = (uint)(*(char *)((long)piVar28 + 0x32) != *(char *)((long)piVar27 + 0x32)) << 6;
  }
  else {
    uVar24 = 0x40;
  }
  if ((uVar23 >> 7 & 1) == 0) {
LAB_0013750c:
    uVar13 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 7 & 1) == 0) {
    if ((piVar27[0x14] & 0x80U & piVar28[0x14]) == 0) goto LAB_0013750c;
    uVar13 = (uint)(piVar28[0xd] != piVar27[0xd]) << 7;
  }
  else {
    uVar13 = 0x80;
  }
  if ((uVar23 >> 8 & 1) == 0) {
LAB_0013751c:
    uVar25 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 8 & 1) == 0) {
    if ((piVar27[0x14] & 0x100U & piVar28[0x14]) == 0) goto LAB_0013751c;
    uVar25 = (uint)(piVar28[0xe] != piVar27[0xe]) << 8;
  }
  else {
    uVar25 = 0x100;
  }
  if ((uVar23 >> 9 & 1) == 0) {
LAB_0013752c:
    uVar14 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 9 & 1) == 0) {
    if ((piVar27[0x14] & 0x200U & piVar28[0x14]) == 0) goto LAB_0013752c;
    uVar14 = (uint)((short)piVar28[0xf] != (short)piVar27[0xf]) << 9;
  }
  else {
    uVar14 = 0x200;
  }
  if ((uVar23 & 0x200) == 0) {
LAB_0013753c:
    uVar8 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 9 & 1) == 0) {
    if ((piVar27[0x14] & 0x200U & piVar28[0x14]) == 0) goto LAB_0013753c;
    uVar8 = (uint)(*(short *)((long)piVar28 + 0x3e) != *(short *)((long)piVar27 + 0x3e)) << 9;
  }
  else {
    uVar8 = 0x200;
  }
  if ((uVar23 >> 10 & 1) == 0) {
LAB_0013754c:
    uVar15 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 10 & 1) == 0) {
    if ((piVar27[0x14] & 0x400U & piVar28[0x14]) == 0) goto LAB_0013754c;
    uVar15 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 10;
  }
  else {
    uVar15 = 0x400;
  }
  if ((uVar23 >> 0xb & 1) == 0) {
LAB_0013755c:
    uVar17 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0xb & 1) == 0) {
    if ((piVar27[0x14] & 0x800U & piVar28[0x14]) == 0) goto LAB_0013755c;
    uVar17 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0xb;
  }
  else {
    uVar17 = 0x800;
  }
  if ((uVar23 >> 0xc & 1) == 0) {
LAB_0013756c:
    uVar2 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0xc & 1) == 0) {
    if ((piVar27[0x14] & 0x1000U & piVar28[0x14]) == 0) goto LAB_0013756c;
    uVar2 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0xc;
  }
  else {
    uVar2 = 0x1000;
  }
  if ((uVar23 >> 0xd & 1) == 0) {
LAB_0013757c:
    uVar18 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0xd & 1) == 0) {
    if ((piVar27[0x14] & 0x2000U & piVar28[0x14]) == 0) goto LAB_0013757c;
    uVar18 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0xd;
  }
  else {
    uVar18 = 0x2000;
  }
  if ((uVar23 >> 0x10 & 1) == 0) {
LAB_0013758c:
    uVar29 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x10 & 1) == 0) {
    if ((piVar27[0x14] & 0x10000U & piVar28[0x14]) == 0) goto LAB_0013758c;
    uVar29 = (uint)((short)piVar28[0x11] != (short)piVar27[0x11]) << 0x10;
  }
  else {
    uVar29 = 0x10000;
  }
  if ((uVar23 >> 0xe & 1) == 0) {
LAB_0013759c:
    uVar21 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0xe & 1) == 0) {
    if ((piVar27[0x14] & 0x4000U & piVar28[0x14]) == 0) goto LAB_0013759c;
    iVar3 = memcmp(piVar28 + 2,piVar27 + 2,0x10);
    uVar21 = (uint)(iVar3 != 0) << 0xe;
  }
  else {
    uVar21 = 0x4000;
  }
  if ((uVar23 >> 0xf & 1) == 0) {
LAB_001375ac:
    uVar22 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0xf & 1) == 0) {
    if ((piVar27[0x14] & 0x8000U & piVar28[0x14]) == 0) goto LAB_001375ac;
    iVar3 = memcmp(piVar28 + 8,piVar27 + 8,0x10);
    uVar22 = (uint)(iVar3 != 0) << 0xf;
  }
  else {
    uVar22 = 0x8000;
  }
  if ((uVar23 >> 0x11 & 1) == 0) {
LAB_001375bc:
    uVar26 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x11 & 1) == 0) {
    if ((piVar27[0x14] & 0x20000U & piVar28[0x14]) == 0) goto LAB_001375bc;
    uVar26 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0x11;
  }
  else {
    uVar26 = 0x20000;
  }
  if ((uVar23 >> 0x12 & 1) == 0) {
LAB_001375cc:
    uVar4 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x12 & 1) == 0) {
    if ((piVar27[0x14] & 0x40000U & piVar28[0x14]) == 0) goto LAB_001375cc;
    uVar4 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0x12;
  }
  else {
    uVar4 = 0x40000;
  }
  if ((uVar23 >> 0x13 & 1) == 0) {
LAB_001375dc:
    uVar19 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x13 & 1) == 0) {
    if ((piVar27[0x14] & 0x80000U & piVar28[0x14]) == 0) goto LAB_001375dc;
    uVar19 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0x13;
  }
  else {
    uVar19 = 0x80000;
  }
  if ((uVar23 >> 0x14 & 1) == 0) {
LAB_001375ec:
    uVar5 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x14 & 1) == 0) {
    if ((piVar27[0x14] & 0x100000U & piVar28[0x14]) == 0) goto LAB_001375ec;
    uVar5 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0x14;
  }
  else {
    uVar5 = 0x100000;
  }
  if ((uVar23 >> 0x15 & 1) == 0) {
LAB_001375fc:
    uVar9 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x15 & 1) == 0) {
    if ((piVar27[0x14] & 0x200000U & piVar28[0x14]) == 0) goto LAB_001375fc;
    uVar9 = (uint)((char)piVar28[0x10] != (char)piVar27[0x10]) << 0x15;
  }
  else {
    uVar9 = 0x200000;
  }
  if ((uVar23 >> 0x16 & 1) == 0) {
LAB_0013760c:
    uVar16 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x16 & 1) == 0) {
    if ((piVar27[0x14] & 0x400000U & piVar28[0x14]) == 0) goto LAB_0013760c;
    uVar16 = (uint)(*(char *)((long)piVar28 + 0x4b) != *(char *)((long)piVar27 + 0x4b)) << 0x16;
  }
  else {
    uVar16 = 0x400000;
  }
  if ((uVar23 >> 0x17 & 1) == 0) {
LAB_0013761c:
    uVar10 = 0;
  }
  else if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x17 & 1) == 0) {
    if ((piVar27[0x14] & 0x800000U & piVar28[0x14]) == 0) goto LAB_0013761c;
    uVar10 = (uint)(piVar28[0x13] != piVar27[0x13]) << 0x17;
  }
  else {
    uVar10 = 0x800000;
  }
  if ((uVar23 >> 0x18 & 1) != 0) {
    if (((uint)(piVar28[0x14] ^ piVar27[0x14]) >> 0x18 & 1) != 0) {
      uVar23 = 0x1000000;
      goto LAB_00137470;
    }
    if ((piVar27[0x14] & 0x1000000U & piVar28[0x14]) != 0) {
      uVar23 = (uint)(*(char *)((long)piVar28 + 0x33) != *(char *)((long)piVar27 + 0x33)) << 0x18;
      goto LAB_00137470;
    }
  }
  uVar23 = 0;
LAB_00137470:
  return uVar10 | uVar23 |
         uVar9 | uVar16 |
         uVar19 | uVar5 |
         uVar26 | uVar4 |
         uVar21 | uVar22 |
         uVar18 | uVar29 |
         uVar17 | uVar2 |
         uVar8 | uVar15 |
         uVar25 | uVar14 | uVar24 | uVar13 | uVar7 | uVar12 | uVar6 | uVar11 | uVar20 | uVar1;
}

