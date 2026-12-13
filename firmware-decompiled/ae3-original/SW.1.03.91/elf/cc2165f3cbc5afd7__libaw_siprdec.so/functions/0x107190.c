// 功能：功能未能确认；可见对 d_isf_ma、interpol_lpc 的调用。
// rea decompile_all
// name: decoder_5k
// address: 0x107190
// body: available
// range: 0x107190-0x10748b inclusive
// range: 0x107490-0x1074bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void decoder_5k(long param_1,long param_2,short param_3,long param_4)

{
  long lVar1;
  undefined2 *puVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined2 local_156;
  undefined2 local_154;
  undefined1 auStack_152 [2];
  short local_150;
  undefined2 local_14e;
  undefined1 auStack_14c [2];
  undefined1 auStack_14a [2];
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [96];
  undefined1 auStack_d0 [96];
  undefined1 auStack_70 [112];
  
  lVar1 = param_4 + 0x38c;
  lVar5 = (long)*(short *)(param_4 + 0x3b6);
  local_154 = 0;
  lVar10 = lVar1;
  if (*(short *)(param_4 + 0x3b6) != 0) {
    *(undefined2 *)(param_4 + 0x3b6) = 2;
    if ((param_3 == 0) && (*(short *)(param_4 + 0x3b8) == 0)) {
      lVar5 = 1;
      *(undefined2 *)(param_4 + 0x3b6) = 1;
      lVar10 = param_1;
    }
    else {
      lVar5 = 2;
    }
  }
  d_isf_ma(lVar10,auStack_148,lVar5,param_4 + 0x3dc,param_4 + 0x3c8);
  interpol_lpc(auStack_148,param_4 + 0x316,auStack_70,5);
  Copy(auStack_148,param_4 + 0x316,10);
  lVar5 = param_4 + 0x136;
  puVar7 = (undefined2 *)(lVar10 + 10);
  puVar8 = auStack_70;
  lVar9 = param_2;
  iVar6 = 0;
  do {
    dlag5(*puVar7,iVar6,*(undefined2 *)(param_4 + 0x3b6),&local_156,&local_154,param_4,auStack_14c,
          auStack_152);
    pred_lt(lVar5,local_156,local_154,0x30);
    find_F(puVar8,local_156,auStack_d0,0x6ccd);
    if (*(short *)(param_4 + 0x3b6) == 0) {
      sVar3 = puVar7[1];
    }
    else {
      lVar4 = random();
      sVar3 = (short)lVar4;
    }
    if (*(short *)(param_4 + 0x340) < 0x3333) {
      dec_acb_3p10b((int)sVar3,auStack_d0,auStack_130);
    }
    else {
      dec_acb_2p10b((int)sVar3,auStack_d0,auStack_130);
    }
    puVar2 = puVar7 + 3;
    d_gain2(puVar7[2],auStack_130,0x30,&local_150,&local_14e,*(undefined2 *)(param_4 + 0x3b6),iVar6,
            param_4 + 0x3c0,param_4 + 0x3ba,param_4 + 0x3bc,auStack_14a);
    *(short *)(param_4 + 0x340) = local_150;
    find_exc(lVar5,auStack_130,(long)local_150,local_14e,0x30);
    harm_code(lVar5,auStack_130,local_150,local_14e,param_4 + 0x33e,1);
    exc_filter(lVar5,auStack_130,puVar8,lVar9,param_4 + 0x32a,param_4 + 0x34e,param_4 + 0x362,
               param_4 + 0x376,param_4 + 0x38a,param_4 + 0x3be);
    lVar5 = lVar5 + 0x60;
    puVar7 = puVar2;
    puVar8 = puVar8 + 0x16;
    lVar9 = lVar9 + 0x60;
    iVar6 = (int)(short)((short)iVar6 + 0x30);
  } while ((undefined2 *)(lVar10 + 0x28) != puVar2);
  Copy(param_4 + 0x1e2,param_4 + 2,0x9a);
  hp_2nd(param_2,0xf0,1,param_4 + 0x342,param_4 + 0x346,param_4 + 0x34a);
  Copy(param_1,lVar1,0x14);
  *(undefined2 *)(param_4 + 0x3b8) = *(undefined2 *)(param_4 + 0x3b6);
  *(short *)(param_4 + 0x3b6) = param_3;
  return;
}

