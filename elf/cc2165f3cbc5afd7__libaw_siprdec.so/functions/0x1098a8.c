// 功能：功能未能确认；可见对 d_isf_ma、interpol_lpc 的调用。
// rea decompile_all
// name: dec_swt
// address: 0x1098a8
// body: available
// range: 0x1098a8-0x10991b inclusive
// range: 0x109920-0x109bab inclusive
// range: 0x109bb0-0x109be7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dec_swt(long param_1,long param_2,short param_3,long param_4)

{
  short sVar1;
  short sVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined2 local_138;
  undefined2 local_136;
  undefined1 auStack_134 [2];
  undefined2 local_132;
  undefined2 local_130;
  undefined1 auStack_12e [2];
  undefined1 auStack_12c [2];
  undefined1 auStack_12a [2];
  undefined2 local_128 [4];
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [72];
  undefined1 auStack_c0 [96];
  undefined1 auStack_60 [96];
  
  if (*(short *)(param_4 + 0x2ba) == 0) {
    sVar1 = *(short *)(param_4 + 0x28e);
    lVar7 = param_4 + 0x290;
    lVar5 = param_4 + 0x28e;
    uVar4 = 0;
  }
  else {
    *(undefined2 *)(param_4 + 0x2ba) = 2;
    if ((param_3 == 0) && (*(short *)(param_4 + 700) == 0)) {
      uVar4 = 1;
      *(undefined2 *)(param_4 + 0x2ba) = 1;
      lVar5 = param_1;
    }
    else {
      uVar4 = 2;
      lVar5 = param_4 + 0x28e;
    }
    sVar1 = *(short *)(param_4 + 0x280);
    lVar7 = lVar5 + 2;
  }
  *(short *)(param_4 + 0x280) = sVar1;
  d_isf_ma(lVar7,auStack_120,uVar4,param_4 + 0x2de,param_4 + 0x2ca);
  interpol_lpc(auStack_120,param_4 + 0x256,auStack_108,3);
  lVar7 = 0;
  Copy(auStack_120,param_4 + 0x256,10);
  puVar6 = (undefined2 *)(lVar5 + 0xc);
  lVar5 = param_4 + 0x136;
  puVar8 = auStack_108;
  lVar9 = param_2;
  do {
    sVar2 = (short)lVar7;
    dlag85(*puVar6,(int)sVar2,*(undefined2 *)(param_4 + 0x2ba),&local_138,&local_136,param_4,
           auStack_134,auStack_12e,auStack_12c);
    pred_lt(lVar5,local_138,local_136,0x30);
    find_F(puVar8,local_138,auStack_60,0x6666);
    if (*(short *)(param_4 + 0x2ba) == 0) {
      local_128[0] = puVar6[1];
      local_128[1] = puVar6[2];
      local_128[2] = puVar6[3];
    }
    else {
      lVar10 = 0;
      do {
        lVar3 = random();
        local_128[lVar10] = (short)lVar3;
        lVar10 = lVar10 + 1;
      } while (lVar10 != 3);
    }
    if (sVar1 == 0) {
      dec_ACB_27(local_128);
    }
    else {
      dec_ACB_15(local_128,auStack_60,auStack_c0);
    }
    lVar7 = lVar7 + 0x30;
    d_gain2(puVar6[4],auStack_c0,0x30,&local_132,&local_130,*(undefined2 *)(param_4 + 0x2ba),
            (int)sVar2,param_4 + 0x2c2,param_4 + 0x2be,param_4 + 0x2c0,auStack_12a);
    find_exc(lVar5,auStack_c0,local_132,local_130,0x30);
    harm_code(lVar5,auStack_c0,local_132,local_130,param_4 + 0x27e,0);
    syn_filt(puVar8,10,auStack_c0,lVar9,0x30,param_4 + 0x26a,1);
    puVar6 = puVar6 + 5;
    lVar5 = lVar5 + 0x60;
    puVar8 = puVar8 + 0x16;
    lVar9 = lVar9 + 0x60;
  } while (lVar7 != 0x90);
  Copy(param_4 + 0x122,param_4 + 2,0x9a);
  hp_2nd(param_2,0x90,0,param_4 + 0x282,param_4 + 0x286,param_4 + 0x28a);
  Copy(param_1,param_4 + 0x28e,0x15);
  *(undefined2 *)(param_4 + 700) = *(undefined2 *)(param_4 + 0x2ba);
  *(short *)(param_4 + 0x2ba) = param_3;
  return;
}

