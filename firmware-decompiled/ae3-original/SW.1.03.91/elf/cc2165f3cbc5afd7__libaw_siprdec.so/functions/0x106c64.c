// 功能：功能未能确认；可见对 shr、L_mac 的调用。
// rea decompile_all
// name: FUN_00106c64
// address: 0x106c64
// body: available
// range: 0x106c64-0x106c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106c64(long param_1,long param_2,int param_3,short *param_4,int param_5)

{
  long lVar1;
  short *psVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 extraout_w0;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong extraout_x0;
  ulong extraout_x0_00;
  long lVar9;
  short *psVar10;
  short *psVar11;
  long lVar12;
  double dVar13;
  short asStack_60 [48];
  
  if (0 < param_5) {
    lVar1 = (ulong)(param_5 - 1) + 1;
    lVar9 = 0;
    do {
      uVar3 = shr(*(undefined2 *)(param_2 + lVar9),2);
      *(undefined2 *)((long)asStack_60 + lVar9) = uVar3;
      lVar9 = lVar9 + 2;
    } while (lVar9 != lVar1 * 2);
    psVar2 = asStack_60 + lVar1;
    lVar9 = 0;
    psVar10 = asStack_60;
    do {
      psVar11 = psVar10 + 1;
      lVar9 = L_mac(lVar9,(long)*psVar10,(long)*psVar10 & 0xffffffff);
      psVar10 = psVar11;
    } while (psVar11 != psVar2);
    if (lVar9 != 0) {
      sVar4 = norm_l();
      lVar12 = 0;
      iVar6 = sub((long)sVar4,1);
      dVar13 = (double)L_shl(lVar9,iVar6);
      round(dVar13);
      do {
        uVar3 = shr(*(undefined2 *)(param_1 + lVar12),2);
        *(undefined2 *)((long)asStack_60 + lVar12) = uVar3;
        lVar12 = lVar12 + 2;
      } while (lVar12 != lVar1 * 2);
      lVar9 = 0;
      psVar10 = asStack_60;
      do {
        psVar11 = psVar10 + 1;
        lVar9 = L_mac(lVar9,(long)*psVar10,(long)*psVar10 & 0xffffffff);
        psVar10 = psVar11;
      } while (psVar11 != psVar2);
      if (lVar9 == 0) {
        sVar4 = *param_4;
        lVar9 = 0;
      }
      else {
        uVar7 = norm_l();
        dVar13 = (double)L_shl(lVar9,uVar7);
        round(dVar13);
        uVar7 = sub((long)iVar6,(long)(short)uVar7);
        div_s(extraout_w0,extraout_x0 & 0xffffffff);
        uVar8 = L_deposit_l();
        uVar8 = L_shl(uVar8,7);
        L_shr(uVar8,uVar7);
        uVar8 = Inv_sqrt();
        dVar13 = (double)L_shl(uVar8,9);
        round(dVar13);
        uVar7 = sub(0x7fff,(long)param_3);
        sVar5 = mult(extraout_x0_00 & 0xffffffff,uVar7);
        sVar4 = *param_4;
        lVar9 = (long)sVar5;
      }
      iVar6 = (int)sVar4;
      lVar12 = 0;
      do {
        sVar4 = mult(iVar6,(int)(short)param_3);
        iVar6 = add((long)sVar4,lVar9);
        uVar8 = L_mult(*(undefined2 *)(param_2 + lVar12 * 2),iVar6);
        L_shl(uVar8,3);
        uVar3 = extract_h();
        *(undefined2 *)(param_2 + lVar12 * 2) = uVar3;
        lVar12 = lVar12 + 1;
      } while (lVar12 != lVar1);
      *param_4 = (short)iVar6;
      return;
    }
  }
  *param_4 = 0;
  return;
}

