// 功能：功能未能确认；可见对 std::__cxx11::string::_M_mutate、std::__cxx11::string::_M_construct 的调用。
// rea decompile_all
// name: FUN_00413428
// address: 0x413428
// body: available
// range: 0x413428-0x413a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00413428(string *param_1,string *param_2)

{
  string *psVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  string sVar5;
  uint uVar6;
  undefined1 uVar7;
  ulong uVar8;
  byte *pbVar9;
  string *psVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  byte *pbVar26;
  undefined1 *local_1a0 [2];
  undefined1 auStack_190 [16];
  undefined1 *local_180;
  long lStack_178;
  undefined1 auStack_170 [16];
  ulong *local_160;
  ulong local_158;
  ulong local_150 [2];
  byte *local_140;
  ulong local_138;
  byte local_130 [16];
  undefined4 local_120 [56];
  string asStack_40 [64];
  
  FUN_0040cdd8(local_1a0,"258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
                    /* try { // try from 00413468 to 0041346b has its CatchHandler @ 00413a64 */
  std::operator+(param_2,(string *)local_1a0);
  local_160 = local_150;
                    /* try { // try from 00413480 to 00413483 has its CatchHandler @ 00413b04 */
  FUN_0040bb60(&local_160,local_180,local_180 + lStack_178);
  uVar21 = local_158 + 1;
  uVar3 = local_150[0];
  if (local_160 == local_150) {
    uVar3 = 0xf;
  }
  uVar24 = local_158 << 3;
  if (uVar3 < uVar21) {
                    /* try { // try from 00413a04 to 00413a07 has its CatchHandler @ 00413adc */
    std::__cxx11::string::_M_mutate((string *)&local_160,local_158,0,(char *)0x0,1);
  }
  *(undefined1 *)((long)local_160 + local_158) = 0x80;
  *(undefined1 *)((long)local_160 + uVar21) = 0;
  local_158 = uVar21;
  if ((uVar21 & 0x3f) != 0x38) {
    do {
      while( true ) {
        uVar4 = local_158;
        uVar21 = local_158 + 1;
        uVar3 = local_150[0];
        if (local_160 == local_150) {
          uVar3 = 0xf;
        }
        if (uVar21 <= uVar3) break;
                    /* try { // try from 00413534 to 004137a7 has its CatchHandler @ 00413adc */
        std::__cxx11::string::_M_mutate((string *)&local_160,local_158,0,(char *)0x0,1);
        *(undefined1 *)((long)local_160 + uVar4) = 0;
        *(undefined1 *)((long)local_160 + uVar21) = 0;
        local_158 = uVar21;
        if ((uVar21 & 0x3f) == 0x38) goto LAB_0041355c;
      }
      *(undefined1 *)((long)local_160 + local_158) = 0;
      *(undefined1 *)((long)local_160 + uVar21) = 0;
      local_158 = uVar21;
    } while ((uVar21 & 0x3f) != 0x38);
  }
LAB_0041355c:
  uVar21 = 0x38;
  while( true ) {
    uVar8 = local_158;
    uVar3 = local_158 + 1;
    uVar4 = local_150[0];
    if (local_160 == local_150) {
      uVar4 = 0xf;
    }
    uVar7 = (undefined1)(uVar24 >> (uVar21 & 0x3f));
    if (uVar4 < uVar3) {
      std::__cxx11::string::_M_mutate((string *)&local_160,local_158,0,(char *)0x0,1);
      *(undefined1 *)((long)local_160 + uVar8) = uVar7;
      *(undefined1 *)((long)local_160 + uVar3) = 0;
    }
    else {
      *(undefined1 *)((long)local_160 + local_158) = uVar7;
      *(undefined1 *)((long)local_160 + uVar3) = 0;
    }
    local_158 = uVar3;
    if ((int)uVar21 == 0) break;
    uVar21 = (ulong)((int)uVar21 - 8);
  }
  if (uVar3 == 0) {
    uVar19 = 0xc3d2e1f0;
    uVar22 = 0x10325476;
    uVar20 = 0x98badcfe;
    uVar23 = 0xefcdab89;
    uVar25 = 0x67452301;
  }
  else {
    uVar19 = 0xc3d2e1f0;
    uVar22 = 0x10325476;
    uVar20 = 0x98badcfe;
    uVar23 = 0xefcdab89;
    uVar25 = 0x67452301;
    uVar21 = 0;
    do {
      lVar12 = 0;
      pbVar9 = (byte *)((long)local_160 + uVar21);
      do {
        *(uint *)((string *)&local_140 + lVar12 * 4) =
             (uint)pbVar9[1] << 0x10 | (uint)*pbVar9 << 0x18 | (uint)CONCAT11(pbVar9[2],pbVar9[3]);
        lVar12 = lVar12 + 1;
        pbVar9 = pbVar9 + 4;
      } while (lVar12 != 0x10);
      psVar10 = (string *)&local_140;
      do {
        psVar1 = psVar10 + 4;
        uVar11 = *(uint *)(psVar10 + 8) ^ *(uint *)psVar10 ^
                 *(uint *)(psVar10 + 0x34) ^ *(uint *)(psVar10 + 0x20);
        *(uint *)(psVar10 + 0x40) = uVar11 >> 0x1f | uVar11 << 1;
        psVar10 = psVar1;
      } while (asStack_40 != psVar1);
      uVar24 = 0;
      uVar17 = uVar19;
      uVar11 = uVar25;
      uVar16 = uVar23;
      uVar13 = uVar22;
      uVar14 = uVar20;
      while( true ) {
        uVar15 = uVar11;
        if (uVar24 < 0x14) {
          uVar11 = (uVar14 ^ uVar13) & uVar16 ^ uVar13;
          iVar18 = 0x5a827999;
        }
        else if ((int)uVar24 < 0x28) {
          uVar11 = uVar14 ^ uVar13 ^ uVar16;
          iVar18 = 0x6ed9eba1;
        }
        else if ((int)uVar24 < 0x3c) {
          uVar11 = (uVar14 | uVar13) & uVar16 | uVar14 & uVar13;
          iVar18 = -0x70e44324;
        }
        else {
          uVar11 = uVar14 ^ uVar13 ^ uVar16;
          iVar18 = -0x359d3e2a;
        }
        lVar12 = uVar24 * 4;
        uVar24 = uVar24 + 1;
        uVar6 = uVar16 >> 2 | uVar16 << 0x1e;
        uVar11 = (uVar15 >> 0x1b | uVar15 << 5) + *(int *)((string *)&local_140 + lVar12) +
                 uVar11 + iVar18 + uVar17;
        if (uVar24 == 0x50) break;
        uVar17 = uVar13;
        uVar16 = uVar15;
        uVar13 = uVar14;
        uVar14 = uVar6;
      }
      uVar21 = uVar21 + 0x40;
      uVar25 = uVar25 + uVar11;
      uVar23 = uVar23 + uVar15;
      uVar20 = uVar20 + uVar6;
      uVar22 = uVar22 + uVar14;
      uVar19 = uVar19 + uVar13;
    } while (uVar21 < uVar3);
  }
  local_140 = local_130;
  std::__cxx11::string::_M_construct((string *)&local_140,0x14,'\0');
  uVar11 = 0x18;
  lVar12 = 0;
  do {
    uVar17 = uVar11 & 0x1f;
    uVar16 = uVar11 & 0x1f;
    local_140[lVar12] = (byte)(uVar25 >> (ulong)(uVar11 & 0x1f));
    uVar13 = uVar11 & 0x1f;
    uVar14 = uVar11 & 0x1f;
    uVar11 = uVar11 - 8;
    local_140[lVar12 + 4] = (byte)(uVar23 >> (ulong)uVar17);
    local_140[lVar12 + 8] = (byte)(uVar20 >> (ulong)uVar16);
    local_140[lVar12 + 0xc] = (byte)(uVar22 >> (ulong)uVar13);
    lVar2 = lVar12 + 1;
    local_140[lVar12 + 0x10] = (byte)(uVar19 >> (ulong)uVar14);
    lVar12 = lVar2;
  } while (lVar2 != 4);
  if (local_160 != local_150) {
    operator_delete(local_160);
  }
  psVar10 = param_1 + 0x10;
  *(string **)param_1 = psVar10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
                    /* try { // try from 00413834 to 0041396b has its CatchHandler @ 00413a8c */
  std::__cxx11::string::reserve(param_1,local_138);
  pbVar9 = local_140 + local_138;
  if (local_140 != pbVar9) {
    uVar25 = 0;
    iVar18 = -6;
    pbVar26 = local_140;
    do {
      uVar23 = iVar18 + 8;
      uVar25 = (uint)*pbVar26 + uVar25 * 0x100;
      while( true ) {
        uVar3 = *(ulong *)(param_1 + 8);
        uVar24 = 0xf;
        uVar21 = uVar3 + 1;
        sVar5 = *(string *)
                 ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" +
                 (uVar25 >> (ulong)(uVar23 & 0x1f) & 0x3f));
        if (psVar10 != *(string **)param_1) {
          uVar24 = *(ulong *)(param_1 + 0x10);
        }
        if (uVar24 < uVar21) {
          std::__cxx11::string::_M_mutate(param_1,uVar3,0,(char *)0x0,1);
          *(string *)(*(long *)param_1 + uVar3) = sVar5;
          *(ulong *)(param_1 + 8) = uVar21;
          *(undefined1 *)(*(long *)param_1 + uVar21) = 0;
        }
        else {
          (*(string **)param_1)[uVar3] = sVar5;
          *(ulong *)(param_1 + 8) = uVar21;
          *(undefined1 *)(*(long *)param_1 + uVar21) = 0;
        }
        if ((int)(uVar23 - 6) < 0) break;
        uVar23 = uVar23 - 6;
      }
      iVar18 = uVar23 - 6;
      pbVar26 = pbVar26 + 1;
    } while (pbVar9 != pbVar26);
    if (iVar18 != -6) {
                    /* try { // try from 00413a30 to 00413a33 has its CatchHandler @ 00413a8c */
      std::__cxx11::string::push_back
                (param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                         [(ulong)(uVar25 * 0x100 >> (ulong)(uVar23 + 2 & 0x1f)) & 0x3f]);
    }
  }
  uVar21 = *(ulong *)(param_1 + 8);
  while ((uVar21 & 3) != 0) {
    while( true ) {
      uVar3 = uVar21 + 1;
      uVar24 = 0xf;
      if (psVar10 != *(string **)param_1) {
        uVar24 = *(ulong *)(param_1 + 0x10);
      }
      if (uVar3 <= uVar24) break;
      std::__cxx11::string::_M_mutate(param_1,uVar21,0,(char *)0x0,1);
      *(undefined1 *)(*(long *)param_1 + uVar21) = 0x3d;
      *(ulong *)(param_1 + 8) = uVar3;
      *(undefined1 *)(*(long *)param_1 + uVar3) = 0;
      uVar21 = *(ulong *)(param_1 + 8);
      if ((uVar21 & 3) == 0) goto LAB_0041398c;
    }
    (*(string **)param_1)[uVar21] = (string)0x3d;
    *(ulong *)(param_1 + 8) = uVar3;
    *(undefined1 *)(*(long *)param_1 + uVar3) = 0;
    uVar21 = *(ulong *)(param_1 + 8);
  }
LAB_0041398c:
  if (local_140 != local_130) {
    operator_delete(local_140);
  }
  if (local_180 != auStack_170) {
    operator_delete(local_180);
  }
  if (local_1a0[0] != auStack_190) {
    operator_delete(local_1a0[0]);
  }
  return param_1;
}

