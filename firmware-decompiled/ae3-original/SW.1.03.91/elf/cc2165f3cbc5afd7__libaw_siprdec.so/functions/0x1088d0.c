// 功能：功能未能确认；可见对 d_isp、int_lpc 的调用。
// rea decompile_all
// name: decod_wb
// address: 0x1088d0
// body: available
// range: 0x1088d0-0x108db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void decod_wb(long param_1,undefined8 param_2,short param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_w0;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  double __x;
  undefined1 *local_158;
  long local_150;
  long local_148;
  ulong local_138;
  long local_130;
  undefined2 local_11a;
  undefined2 local_118;
  undefined2 local_116;
  undefined2 local_114;
  undefined2 local_112;
  long local_110;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [34];
  undefined1 auStack_c6 [38];
  undefined2 local_a0 [80];
  
  iVar3 = (int)param_3;
  d_isp(param_1,auStack_108,param_4 + 0x9c4,param_4 + 0x9a4);
  local_158 = auStack_e8;
  int_lpc(param_4 + 0x90c,auStack_108,local_158,0x10);
  lVar1 = param_4 + 0x3a8;
  lVar2 = param_4 + 0x508;
  Copy(auStack_108,param_4 + 0x90c,0x10);
  lVar13 = param_4 + 0x248;
  local_138 = 0;
  local_150 = lVar1;
  local_148 = lVar2;
  do {
    local_130 = param_1 + 0x10;
    uVar6 = dec_lag3(*(undefined2 *)(param_1 + 0xc),0x1e,0x119,local_138 & 0xffff,&local_11a,
                     param_4 + 0x908,param_4 + 0x90a,iVar3);
    sVar5 = d_gain_pitch(*(undefined2 *)(param_1 + 0xe),param_4 + 0x992,iVar3);
    iVar7 = (int)sVar5;
    if (0x3fff < sVar5) {
      iVar7 = 0x4000;
    }
    uVar8 = shl(iVar7,1);
    pred_lt_wb(lVar13,uVar6,local_11a,0x50);
    if (iVar3 != 0) {
      lVar14 = 0;
      do {
        lVar9 = random();
        *(ushort *)(local_130 + lVar14 * 2) = (ushort)lVar9 & 0x1ff;
        lVar14 = lVar14 + 1;
      } while (lVar14 != 5);
    }
    DEC_ACELP_45_85(local_130,0x2d,local_a0);
    uVar15 = 0;
    pit_shrp(local_a0,uVar6,uVar8,0x50);
    d_gain_code(*(undefined2 *)(param_1 + 0x1a),local_a0,0x50,&local_110,param_4 + 0x998,
                param_4 + 0x9a0,param_3);
    lVar14 = (long)*(short *)(param_4 + 0x9e8);
    if ((long)*(short *)(param_4 + 0x9e6) < (long)*(short *)(param_4 + 0x9e8)) {
      lVar14 = (long)*(short *)(param_4 + 0x9e6);
    }
    lVar9 = (long)*(short *)(param_4 + 0x9ea);
    if ((long)*(short *)(param_4 + 0x9ec) < (long)*(short *)(param_4 + 0x9ea)) {
      lVar9 = (long)*(short *)(param_4 + 0x9ec);
    }
    if (lVar9 < lVar14) {
      lVar14 = lVar9;
    }
    if (lVar14 < 1 || 0x7ffffff < local_110) {
      uVar16 = 0;
      sVar4 = -1;
    }
    else {
      do {
        local_110 = L_shl(local_110,1);
        uVar15 = add(uVar15,1);
      } while (local_110 < 0x8000000 && (long)uVar15 < lVar14);
      sVar4 = (short)uVar15;
      uVar16 = (uint)uVar15 & 0xffff;
      uVar15 = (ulong)(uint)(int)sVar4;
      sVar4 = sVar4 + -1;
    }
    lVar14 = 0;
    local_110 = L_shr(local_110,uVar15);
    Scale_sig(lVar13 + -0x248,0x174,uVar16 - *(ushort *)(param_4 + 0x9e4));
    *(short *)(param_4 + 0x9e4) = (short)uVar15;
    L_Extract(local_110,&local_118,&local_116);
    do {
      uVar10 = Mpy_32_16(local_118,local_116,*(undefined2 *)((long)local_a0 + lVar14));
      uVar10 = L_shl(uVar10,2);
      uVar11 = L_deposit_h(*(undefined2 *)(lVar13 + lVar14));
      uVar11 = L_shr(uVar11,uVar15);
      L_Extract(uVar11,&local_114,&local_112);
      uVar11 = Mpy_32_16(local_114,local_112,(int)sVar5);
      uVar10 = L_add(uVar10,uVar11);
      uVar10 = L_shl(uVar10,1);
      __x = (double)L_shl(uVar10,uVar15);
      round(__x);
      *(undefined2 *)(lVar13 + lVar14) = extraout_w0;
      lVar9 = lVar14 + local_138 * 2;
      lVar14 = lVar14 + 2;
      L_Extract(uVar10,lVar2 + lVar9,lVar1 + lVar9);
    } while (lVar14 != 0xa0);
    lVar14 = 0;
    uVar15 = 1;
    syn_filt_32(local_158,0x10,local_148,local_150,0x50);
    do {
      lVar9 = lVar14 * 2;
      lVar14 = lVar14 + 1;
      uVar12 = abs_s((long)*(short *)(lVar13 + lVar9));
      if ((long)uVar15 < (long)uVar12) {
        uVar15 = uVar12;
      }
    } while (lVar14 != 0x50);
    lVar13 = lVar13 + 0xa0;
    local_138 = local_138 + 0x50;
    local_158 = local_158 + 0x22;
    local_148 = local_148 + 0xa0;
    local_150 = local_150 + 0xa0;
    *(undefined2 *)(param_4 + 0x9ec) = *(undefined2 *)(param_4 + 0x9ea);
    *(undefined2 *)(param_4 + 0x9ea) = *(undefined2 *)(param_4 + 0x9e8);
    *(undefined2 *)(param_4 + 0x9e8) = *(undefined2 *)(param_4 + 0x9e6);
    sVar5 = norm_s(uVar15 & 0xffffffff);
    *(short *)(param_4 + 0x9e6) = sVar4 + sVar5;
    param_1 = local_130;
  } while (local_138 != 0xa0);
  Copy(lVar2,param_4 + 0x668,0xa0);
  Copy(lVar1,param_4 + 0x7c8,0xa0);
  Copy(param_4 + 0x140,param_4,0x124);
  Copy(param_4 + 0x4c8,param_4 + 0x388,0x10);
  Copy(param_4 + 0x628,param_4 + 0x4e8,0x10);
  preemph(param_4 + 0x970,param_4 + 0x94e,param_4 + 0x668,param_4 + 0x7c8,param_2);
  Copy(auStack_c6,param_4 + 0x970,0x11);
  Copy(param_4 + 0x8e8,param_4 + 0x7a8,0x10);
  Copy(param_4 + 0x788,param_4 + 0x648,0x10);
  return;
}

