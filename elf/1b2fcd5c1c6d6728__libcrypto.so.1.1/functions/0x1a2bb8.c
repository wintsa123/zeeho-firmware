// 功能：功能未能确认；可见对 BN_set_word 的调用。
// rea decompile_all
// name: BN_GF2m_mod_arr
// address: 0x1a2bb8
// body: available
// range: 0x1a2bb8-0x1a2dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 BN_GF2m_mod_arr(BIGNUM *param_1,BIGNUM *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  
  if (*param_3 == 0) {
    BN_set_word(param_1,0);
  }
  else {
    if (param_2 != param_1) {
      lVar6 = FUN_001a57d8(param_1,param_2->top);
      if (lVar6 == 0) {
        return 0;
      }
      iVar3 = param_2->top;
      puVar8 = param_1->d;
      for (lVar6 = 0; (int)lVar6 < iVar3; lVar6 = lVar6 + 1) {
        puVar8[lVar6] = param_2->d[lVar6];
      }
      param_1->top = iVar3;
    }
    uVar4 = *param_3;
    uVar1 = uVar4 & 0x3f;
    puVar8 = param_1->d;
    if (-1 < (int)-uVar4) {
      uVar1 = -(-uVar4 & 0x3f);
    }
    uVar11 = (ulong)(param_1->top - 1);
    iVar3 = (int)uVar4 / 0x40;
    uVar12 = (ulong)(0x40 - uVar1);
    while( true ) {
      uVar7 = -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
      iVar10 = (int)uVar11;
      if (iVar10 <= iVar3) break;
      uVar13 = *(ulong *)((long)puVar8 + uVar7);
      if (uVar13 == 0) {
        uVar11 = (ulong)(iVar10 - 1);
      }
      else {
        *(undefined8 *)((long)puVar8 + uVar7) = 0;
        puVar14 = param_3;
        while( true ) {
          puVar14 = puVar14 + 1;
          if (*puVar14 == 0) break;
          uVar5 = uVar4 - *puVar14;
          uVar2 = uVar5 & 0x3f;
          if (-1 < (int)-uVar5) {
            uVar2 = -(-uVar5 & 0x3f);
          }
          uVar5 = iVar10 - (int)uVar5 / 0x40;
          uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
          *(ulong *)((long)puVar8 + uVar7) =
               *(ulong *)((long)puVar8 + uVar7) ^ uVar13 >> ((ulong)uVar2 & 0x3f);
          if (uVar2 != 0) {
            *(ulong *)((long)puVar8 + (uVar7 - 8)) =
                 *(ulong *)((long)puVar8 + (uVar7 - 8)) ^ uVar13 << ((ulong)(0x40 - uVar2) & 0x3f);
          }
        }
        uVar7 = -(ulong)((uint)(iVar10 - iVar3) >> 0x1f) & 0xfffffff800000000 |
                (ulong)(uint)(iVar10 - iVar3) << 3;
        *(ulong *)((long)puVar8 + uVar7) =
             *(ulong *)((long)puVar8 + uVar7) ^ uVar13 >> ((ulong)uVar1 & 0x3f);
        if (uVar1 != 0) {
          *(ulong *)((long)puVar8 + (uVar7 - 8)) =
               *(ulong *)((long)puVar8 + (uVar7 - 8)) ^ uVar13 << (uVar12 & 0x3f);
        }
      }
    }
    while (iVar3 == iVar10) {
      uVar11 = *(ulong *)((long)puVar8 + uVar7);
      uVar13 = uVar11 >> ((ulong)uVar1 & 0x3f);
      if (uVar13 == 0) break;
      uVar11 = (uVar11 << (uVar12 & 0x3f)) >> (uVar12 & 0x3f);
      if (uVar1 == 0) {
        uVar11 = 0;
      }
      *(ulong *)((long)puVar8 + uVar7) = uVar11;
      *puVar8 = *puVar8 ^ uVar13;
      puVar14 = param_3;
      while( true ) {
        puVar14 = puVar14 + 1;
        uVar4 = *puVar14;
        if (uVar4 == 0) break;
        uVar2 = uVar4 & 0x3f;
        if (-1 < (int)-uVar4) {
          uVar2 = -(-uVar4 & 0x3f);
        }
        uVar11 = -(ulong)((uint)((int)uVar4 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)((int)uVar4 / 0x40) << 3;
        *(ulong *)((long)puVar8 + uVar11) =
             *(ulong *)((long)puVar8 + uVar11) ^ uVar13 << ((ulong)uVar2 & 0x3f);
        if ((uVar2 != 0) && (uVar9 = uVar13 >> ((ulong)(0x40 - uVar2) & 0x3f), uVar9 != 0)) {
          *(ulong *)((long)puVar8 + uVar11 + 8) = *(ulong *)((long)puVar8 + uVar11 + 8) ^ uVar9;
        }
      }
    }
    FUN_001a5950(param_1);
  }
  return 1;
}

