// 功能：功能未能确认；可见对 AudioG729L_mac、AudioG729norm_l 的调用。
// rea decompile_all
// name: FUN_00108194
// address: 0x108194
// body: available
// range: 0x108194-0x108197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108194(long param_1,long param_2,short param_3)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar7;
  undefined4 uVar6;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  
  if (0 < param_3) {
    lVar13 = 0;
    uVar5 = 0;
    lVar11 = (ulong)(ushort)(param_3 - 1) + 1;
    do {
      lVar1 = lVar13 * 2;
      lVar13 = lVar13 + 1;
      iVar12 = (int)*(short *)(param_2 + lVar1) >> 2;
      uVar5 = AudioG729L_mac(uVar5,iVar12,iVar12);
    } while (lVar13 != lVar11);
    if (uVar5 != 0) {
      sVar3 = AudioG729norm_l();
      uVar2 = (uint)(short)(sVar3 + -1);
      if ((int)uVar2 < 0) {
        if ((int)uVar5 < 0) {
          uVar7 = ~((int)~uVar5 >> (-uVar2 & 0x1f));
        }
        else {
          uVar7 = (int)uVar5 >> (-uVar2 & 0x1f);
        }
      }
      else {
        uVar7 = uVar5 << (ulong)(uVar2 & 0x1f);
        if (uVar5 != (int)uVar7 >> (uVar2 & 0x1f)) {
          uVar7 = 0x7fffffff - ((int)uVar5 >> 0x1f);
        }
      }
      uVar6 = AudioG729g_round(uVar7);
      lVar13 = 0;
      uVar5 = 0;
      do {
        lVar1 = lVar13 * 2;
        lVar13 = lVar13 + 1;
        iVar12 = (int)*(short *)(param_1 + lVar1) >> 2;
        uVar5 = AudioG729L_mac(uVar5,iVar12,iVar12);
      } while (lVar11 != lVar13);
      if (uVar5 == 0) {
        sVar3 = 0;
      }
      else {
        sVar4 = AudioG729norm_l();
        uVar2 = (uint)sVar4;
        if ((int)uVar2 < 0) {
          if ((int)uVar5 < 0) {
            uVar7 = ~((int)~uVar5 >> (-uVar2 & 0x1f));
          }
          else {
            uVar7 = (int)uVar5 >> (-uVar2 & 0x1f);
          }
        }
        else {
          uVar7 = uVar5 << (ulong)(uVar2 & 0x1f);
          if (uVar5 != (int)uVar7 >> (uVar2 & 0x1f)) {
            uVar7 = 0x7fffffff - ((int)uVar5 >> 0x1f);
          }
        }
        uVar8 = AudioG729g_round(uVar7);
        uVar2 = (uint)(short)((sVar3 + -1) - sVar4);
        sVar3 = AudioG729div_s(uVar6,uVar8);
        uVar5 = (int)sVar3 << 7;
        if ((int)uVar2 < 0) {
          uVar7 = uVar5 << (ulong)(-uVar2 & 0x1f);
          if ((int)uVar7 >> (-uVar2 & 0x1f) != uVar5) {
            uVar7 = 0x7fffffff - ((int)uVar5 >> 0x1f);
          }
        }
        else {
          uVar7 = (int)uVar5 >> (uVar2 & 0x1f);
          if (((int)sVar3 & 0x1ffffffU) >> 0x18 != 0) {
            uVar7 = ~((int)~uVar5 >> (uVar2 & 0x1f));
          }
        }
        iVar9 = Inv_sqrt(uVar7);
        iVar12 = iVar9 << 9;
        if (iVar9 != iVar12 >> 9) {
          iVar12 = 0x7fffffff - (iVar9 >> 0x1f);
        }
        uVar10 = AudioG729g_round(iVar12);
        sVar3 = AudioG729mult(uVar10,0xccc);
      }
      iVar12 = (int)DAT_0011b588;
      lVar11 = 0;
      do {
        DAT_0011b588 = sVar3 + (short)(iVar12 * 0x7333 >> 0xf);
        iVar12 = (int)DAT_0011b588;
        *(short *)(param_2 + lVar11 * 2) = (short)(*(short *)(param_2 + lVar11 * 2) * iVar12 >> 0xc)
        ;
        lVar11 = lVar11 + 1;
      } while ((short)lVar11 < param_3);
      return;
    }
  }
  DAT_0011b588 = 0;
  return;
}

