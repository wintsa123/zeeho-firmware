// 功能：功能未能确认；可见对 Gain_predict、AudioG729L_mult 的调用。
// rea decompile_all
// name: Qua_gain
// address: 0x108868
// body: available
// range: 0x108868-0x10895b inclusive
// range: 0x108960-0x108d6b inclusive
// range: 0x108d70-0x109343 inclusive
// range: 0x109348-0x1093a3 inclusive
// range: 0x1093a8-0x1093f3 inclusive
// range: 0x1093f8-0x109403 inclusive
// range: 0x109408-0x10946b inclusive
// range: 0x109470-0x1094d3 inclusive
// range: 0x1094d8-0x109543 inclusive
// range: 0x109548-0x109a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Qua_gain(undefined8 param_1,short *param_2,undefined2 *param_3,short param_4,
             undefined2 *param_5,ushort *param_6,short param_7)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined2 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  undefined8 uVar29;
  ulong uVar30;
  ushort uVar31;
  undefined2 uVar32;
  uint uVar33;
  uint uVar34;
  long lVar35;
  long lVar36;
  int local_98;
  int local_94;
  long local_90;
  int local_88;
  int local_84;
  int local_80;
  long local_58;
  int local_50;
  int local_44;
  short local_34;
  short local_32;
  short local_30 [4];
  undefined2 local_28;
  short local_20 [4];
  short local_18;
  short local_10;
  short local_e [7];
  
  Gain_predict(&DAT_0011b590,param_1,(int)param_4,&local_34,&local_32);
  uVar14 = AudioG729L_mult(*param_2,param_2[2]);
  uVar29 = AudioG729add(*param_3,param_3[2]);
  sVar8 = AudioG729add(uVar29,0xffffffff);
  iVar18 = (int)sVar8;
  uVar15 = AudioG729L_mult((long)param_2[4],(long)param_2[4] & 0xffffffff);
  uVar29 = AudioG729add((long)(short)param_3[4],(long)(short)param_3[4] & 0xffffffff);
  uVar29 = AudioG729add(uVar29,1);
  iVar19 = (int)(short)uVar29;
  if (iVar19 < iVar18) {
    sVar8 = AudioG729sub(iVar18,iVar19);
    uVar33 = (uint)sVar8;
    if ((int)uVar33 < 0) {
      uVar34 = uVar14 << (ulong)(-uVar33 & 0x1f);
      if (uVar14 != (int)uVar34 >> (-uVar33 & 0x1f)) {
        uVar34 = 0x7fffffff - ((int)uVar14 >> 0x1f);
      }
    }
    else if ((int)uVar14 < 0) {
      uVar34 = ~((int)~uVar14 >> (uVar33 & 0x1f));
    }
    else {
      uVar34 = (int)uVar14 >> (uVar33 & 0x1f);
    }
    uVar15 = AudioG729L_sub(uVar34,uVar15);
    uVar16 = AudioG729norm_l(uVar15);
    uVar14 = (uint)(short)uVar16;
    iVar18 = iVar19;
    if ((int)uVar14 < 0) goto LAB_00108948;
LAB_00108994:
    iVar19 = uVar15 << (ulong)(uVar14 & 0x1f);
    if (uVar15 == iVar19 >> (uVar14 & 0x1f)) {
      uVar14 = iVar19 >> 0x10;
    }
    else {
      uVar14 = 0x7fff;
      if ((int)uVar15 < 0) {
        uVar14 = 0xffff8000;
      }
    }
  }
  else {
    sVar8 = AudioG729sub(uVar29,iVar18);
    uVar33 = (uint)sVar8;
    if ((int)uVar33 < 0) {
      uVar34 = uVar15 << (ulong)(-uVar33 & 0x1f);
      if (uVar15 != (int)uVar34 >> (-uVar33 & 0x1f)) {
        uVar34 = 0x7fffffff - ((int)uVar15 >> 0x1f);
      }
    }
    else if ((int)uVar15 < 0) {
      uVar34 = ~((int)~uVar15 >> (uVar33 & 0x1f));
    }
    else {
      uVar34 = (int)uVar15 >> (uVar33 & 0x1f);
    }
    uVar15 = AudioG729L_sub(uVar14,uVar34);
    uVar16 = AudioG729norm_l(uVar15);
    uVar14 = (uint)(short)uVar16;
    if (-1 < (int)uVar14) goto LAB_00108994;
LAB_00108948:
    if ((int)uVar15 < 0) {
      uVar14 = ~(((int)~uVar15 >> (-uVar14 & 0x1f)) >> 0x10);
    }
    else {
      uVar14 = ((int)uVar15 >> (-uVar14 & 0x1f)) >> 0x10;
    }
  }
  uVar29 = AudioG729add(iVar18,uVar16);
  uVar16 = AudioG729sub(uVar29,0x10);
  sVar8 = AudioG729div_s(0x4000,uVar14);
  if (sVar8 == -0x8000) {
    sVar8 = 0x7fff;
  }
  else {
    sVar8 = -sVar8;
  }
  uVar16 = AudioG729sub(0x1d,uVar16);
  uVar14 = AudioG729L_mult(param_2[2],param_2[1]);
  sVar9 = AudioG729add(param_3[2],param_3[1]);
  iVar18 = (int)sVar9;
  uVar15 = AudioG729L_mult(param_2[3],param_2[4]);
  uVar29 = AudioG729add(param_3[3],param_3[4]);
  uVar30 = AudioG729add(uVar29,1);
  if ((short)uVar30 < iVar18) {
    uVar29 = AudioG729sub(iVar18,uVar30 & 0xffffffff);
    sVar9 = AudioG729add(uVar29,1);
    uVar33 = (uint)sVar9;
    if ((int)uVar33 < 0) {
      uVar34 = uVar14 << (ulong)(-uVar33 & 0x1f);
      if (uVar14 != (int)uVar34 >> (-uVar33 & 0x1f)) {
        uVar34 = 0x7fffffff - ((int)uVar14 >> 0x1f);
      }
    }
    else if ((int)uVar14 < 0) {
      uVar34 = ~((int)~uVar14 >> (uVar33 & 0x1f));
    }
    else {
      uVar34 = (int)uVar14 >> (uVar33 & 0x1f);
    }
    uVar15 = AudioG729L_sub(uVar34,(int)uVar15 >> 1);
    sVar9 = AudioG729sub(uVar30 & 0xffffffff,1);
    iVar18 = (int)sVar9;
    uVar17 = AudioG729norm_l(uVar15);
    uVar14 = (uint)(short)uVar17;
    if ((int)uVar14 < 0) goto LAB_001094c0;
LAB_00108aa4:
    iVar19 = uVar15 << (ulong)(uVar14 & 0x1f);
    if (uVar15 == iVar19 >> (uVar14 & 0x1f)) {
      uVar14 = iVar19 >> 0x10;
    }
    else {
      uVar14 = 0x7fff;
      if ((int)uVar15 < 0) {
        uVar14 = 0xffff8000;
      }
    }
  }
  else {
    uVar29 = AudioG729sub(uVar30,iVar18);
    sVar9 = AudioG729add(uVar29,1);
    uVar33 = (uint)sVar9;
    if ((int)uVar33 < 0) {
      uVar34 = uVar15 << (ulong)(-uVar33 & 0x1f);
      if (uVar15 != (int)uVar34 >> (-uVar33 & 0x1f)) {
        uVar34 = 0x7fffffff - ((int)uVar15 >> 0x1f);
      }
    }
    else if ((int)uVar15 < 0) {
      uVar34 = ~((int)~uVar15 >> (uVar33 & 0x1f));
    }
    else {
      uVar34 = (int)uVar15 >> (uVar33 & 0x1f);
    }
    uVar15 = AudioG729L_sub((int)uVar14 >> 1,uVar34);
    sVar9 = AudioG729sub(iVar18,1);
    iVar18 = (int)sVar9;
    uVar17 = AudioG729norm_l(uVar15);
    uVar14 = (uint)(short)uVar17;
    if (-1 < (int)uVar14) goto LAB_00108aa4;
LAB_001094c0:
    if ((int)uVar15 < 0) {
      uVar14 = ~(((int)~uVar15 >> (-uVar14 & 0x1f)) >> 0x10);
    }
    else {
      uVar14 = ((int)uVar15 >> (-uVar14 & 0x1f)) >> 0x10;
    }
  }
  uVar29 = AudioG729add(iVar18,uVar17);
  uVar29 = AudioG729sub(uVar29,0x10);
  uVar29 = AudioG729add(uVar29,uVar16);
  sVar9 = AudioG729sub(uVar29,0x18);
  uVar15 = (uint)sVar9;
  uVar14 = AudioG729L_mult(uVar14,(int)sVar8);
  if ((int)uVar15 < 0) {
    uVar33 = uVar14 << (ulong)(-uVar15 & 0x1f);
    if ((int)uVar33 >> (-uVar15 & 0x1f) == uVar14) goto LAB_00108b04;
    if ((int)uVar14 < 0) {
      iVar18 = -0x8000;
    }
    else {
      iVar18 = 0x7fff;
      if (param_7 == 1) {
        iVar18 = 0x1e1;
      }
    }
  }
  else {
    if ((int)uVar14 < 0) {
      uVar33 = ~((int)~uVar14 >> (uVar15 & 0x1f));
    }
    else {
      uVar33 = (int)uVar14 >> (uVar15 & 0x1f);
    }
LAB_00108b04:
    iVar18 = (int)uVar33 >> 0x10;
    if (param_7 == 1 && 0x1e1 < iVar18) {
      iVar18 = 0x1e1;
    }
  }
  uVar14 = AudioG729L_mult(*param_2,param_2[3]);
  uVar17 = AudioG729add(*param_3,param_3[3]);
  uVar15 = AudioG729L_mult(param_2[1],param_2[4]);
  uVar29 = AudioG729add(param_3[1],param_3[4]);
  uVar30 = AudioG729add(uVar29,1);
  if ((short)uVar30 < (short)uVar17) {
    uVar29 = AudioG729sub(uVar17,uVar30 & 0xffffffff);
    sVar9 = AudioG729add(uVar29,1);
    uVar33 = (uint)sVar9;
    if ((int)uVar33 < 0) {
      uVar34 = uVar14 << (ulong)(-uVar33 & 0x1f);
      if (uVar14 != (int)uVar34 >> (-uVar33 & 0x1f)) {
        uVar34 = 0x7fffffff - ((int)uVar14 >> 0x1f);
      }
    }
    else if ((int)uVar14 < 0) {
      uVar34 = ~((int)~uVar14 >> (uVar33 & 0x1f));
    }
    else {
      uVar34 = (int)uVar14 >> (uVar33 & 0x1f);
    }
    uVar15 = AudioG729L_sub(uVar34,(int)uVar15 >> 1);
    sVar9 = AudioG729sub(uVar30 & 0xffffffff,1);
    iVar19 = (int)sVar9;
    uVar17 = AudioG729norm_l(uVar15);
    uVar14 = (uint)(short)uVar17;
    if ((int)uVar14 < 0) goto LAB_00109458;
LAB_00108bc4:
    iVar24 = uVar15 << (ulong)(uVar14 & 0x1f);
    if (uVar15 == iVar24 >> (uVar14 & 0x1f)) {
      uVar14 = iVar24 >> 0x10;
    }
    else {
      uVar14 = 0x7fff;
      if ((int)uVar15 < 0) {
        uVar14 = 0xffff8000;
      }
    }
  }
  else {
    uVar29 = AudioG729sub(uVar30,uVar17);
    sVar9 = AudioG729add(uVar29,1);
    uVar33 = (uint)sVar9;
    if ((int)uVar33 < 0) {
      uVar34 = uVar15 << (ulong)(-uVar33 & 0x1f);
      if (uVar15 != (int)uVar34 >> (-uVar33 & 0x1f)) {
        uVar34 = 0x7fffffff - ((int)uVar15 >> 0x1f);
      }
    }
    else if ((int)uVar15 < 0) {
      uVar34 = ~((int)~uVar15 >> (uVar33 & 0x1f));
    }
    else {
      uVar34 = (int)uVar15 >> (uVar33 & 0x1f);
    }
    uVar15 = AudioG729L_sub((int)uVar14 >> 1,uVar34);
    sVar9 = AudioG729sub(uVar17,1);
    iVar19 = (int)sVar9;
    uVar17 = AudioG729norm_l(uVar15);
    uVar14 = (uint)(short)uVar17;
    if (-1 < (int)uVar14) goto LAB_00108bc4;
LAB_00109458:
    if ((int)uVar15 < 0) {
      uVar14 = ~(((int)~uVar15 >> (-uVar14 & 0x1f)) >> 0x10);
    }
    else {
      uVar14 = ((int)uVar15 >> (-uVar14 & 0x1f)) >> 0x10;
    }
  }
  uVar29 = AudioG729add(iVar19,uVar17);
  uVar29 = AudioG729sub(uVar29,0x10);
  uVar29 = AudioG729add(uVar29,uVar16);
  sVar9 = AudioG729sub(uVar29,0x11);
  uVar15 = (uint)sVar9;
  uVar14 = AudioG729L_mult(uVar14,(int)sVar8);
  sVar8 = local_34;
  if ((int)uVar15 < 0) {
    iVar19 = uVar14 << (ulong)(-uVar15 & 0x1f);
    if (iVar19 >> (-uVar15 & 0x1f) == uVar14) {
      uVar14 = iVar19 >> 0x10;
      iVar24 = uVar14 << 7;
      uVar13 = (undefined2)((uint)iVar19 >> 0x10);
      uVar15 = iVar24 >> 7;
    }
    else if ((int)uVar14 < 0) {
      uVar15 = 0xffff8000;
      iVar24 = -0x400000;
      uVar14 = 0xffff8000;
      uVar13 = 0x8000;
    }
    else {
      uVar15 = 0x7fff;
      iVar24 = 0x3fff80;
      uVar14 = 0x7fff;
      uVar13 = 0x7fff;
    }
  }
  else if ((int)uVar14 < 0) {
    uVar14 = ~(((int)~uVar14 >> (uVar15 & 0x1f)) >> 0x10);
    uVar13 = (undefined2)uVar14;
    iVar24 = uVar14 << 7;
    uVar15 = iVar24 >> 7;
  }
  else {
    iVar19 = (int)uVar14 >> (uVar15 & 0x1f);
    uVar14 = iVar19 >> 0x10;
    iVar24 = uVar14 << 7;
    uVar13 = (undefined2)((uint)iVar19 >> 0x10);
    uVar15 = iVar24 >> 7;
  }
  if (local_32 < 4) {
    sVar9 = AudioG729sub(0x14,(long)local_32 & 0xffffffff);
    uVar33 = (uint)sVar9;
    uVar34 = (uint)sVar8;
    if ((int)uVar33 < 0) {
      if ((int)uVar34 < 0) {
        uVar28 = ~((int)~uVar34 >> (-uVar33 & 0x1f)) >> 0x1f;
      }
      else {
        uVar28 = ((int)uVar34 >> (-uVar33 & 0x1f)) >> 0x1f;
      }
    }
    else {
      iVar19 = uVar34 << (ulong)(uVar33 & 0x1f);
      uVar28 = iVar19 >> 0x10;
      if (uVar34 != iVar19 >> (uVar33 & 0x1f)) goto LAB_001093d4;
    }
  }
  else {
    sVar9 = AudioG729sub((long)local_32,4);
    uVar33 = (uint)sVar9;
    uVar34 = (uint)sVar8;
    if ((int)uVar33 < 0) {
      uVar28 = (int)uVar34 >> 0x1f;
      uVar33 = (uint)-sVar9;
      if ((-1 < (int)uVar33) &&
         (uVar28 = (uint)(short)(uVar34 << (ulong)(uVar33 & 0x1f)),
         uVar34 != (int)uVar28 >> (uVar33 & 0x1f))) {
LAB_001093d4:
        uVar28 = 0x7fff;
        if (sVar8 < 0) {
          uVar28 = 0xffff8000;
        }
      }
    }
    else if ((int)uVar34 < 0) {
      uVar28 = ~((int)~uVar34 >> (uVar33 & 0x1f));
    }
    else {
      uVar28 = (int)uVar34 >> (uVar33 & 0x1f);
    }
  }
  uVar16 = AudioG729L_mult(coef,iVar18);
  uVar30 = AudioG729L_add(uVar16,(int)L_coef._12_4_ >> 0xf);
  uVar17 = AudioG729L_mult(uVar30 >> 0x10 & 0xffff,uVar28);
  if (uVar15 != uVar14) {
    iVar24 = 0x7fffffff - ((int)uVar14 >> 0x1f);
  }
  iVar18 = AudioG729L_sub(iVar24,uVar17);
  if (iVar18 == (iVar18 << 2) >> 2) {
    iVar19 = (iVar18 << 2) >> 0x10;
  }
  else {
    iVar19 = 0x7fff;
    if (iVar18 < 0) {
      iVar19 = -0x8000;
    }
  }
  uVar17 = AudioG729L_mult(iVar19,0xffffbd31);
  uVar30 = AudioG729L_sub(uVar16,(int)L_coef._4_4_ >> 10);
  uVar29 = AudioG729mult(uVar30 >> 0x10 & 0xffff,uVar28);
  uVar16 = AudioG729L_mult(uVar29,DAT_0011b854);
  iVar18 = AudioG729L_mult(coef,uVar13);
  iVar18 = AudioG729L_sub(uVar16,iVar18 >> 3);
  if (iVar18 == (iVar18 << 2) >> 2) {
    iVar19 = (iVar18 << 2) >> 0x10;
  }
  else {
    iVar19 = 0x7fff;
    if (iVar18 < 0) {
      iVar19 = -0x8000;
    }
  }
  lVar35 = 0;
  uVar16 = AudioG729L_mult(iVar19,0xffffbd31);
  if ((int)uVar28 < 1) {
    do {
      puVar1 = &thr1 + lVar35;
      local_88 = (int)(short)lVar35;
      local_98 = (int)lVar35;
      lVar35 = lVar35 + 1;
      iVar18 = AudioG729L_mult(*puVar1,uVar28);
      iVar18 = AudioG729L_sub(uVar16,iVar18 >> 3);
      if (-1 < iVar18) goto LAB_00109334;
    } while (lVar35 != 4);
    local_98 = 4;
    local_88 = 4;
LAB_00109334:
    lVar35 = 0;
    do {
      sVar8 = (short)lVar35;
      lVar36 = lVar35 + 1;
      iVar18 = AudioG729L_mult((&thr2)[lVar35],uVar28);
      iVar18 = AudioG729L_sub(uVar17,iVar18 >> 5);
      if (-1 < iVar18) goto LAB_00108df8;
      lVar35 = lVar36;
    } while (lVar36 != 8);
  }
  else {
    do {
      puVar1 = &thr1 + lVar35;
      local_88 = (int)(short)lVar35;
      local_98 = (int)lVar35;
      lVar35 = lVar35 + 1;
      iVar18 = AudioG729L_mult(*puVar1,uVar28);
      iVar18 = AudioG729L_sub(uVar16,iVar18 >> 3);
      if (iVar18 < 1) goto LAB_00108db0;
    } while (lVar35 != 4);
    local_98 = 4;
    local_88 = 4;
LAB_00108db0:
    lVar35 = 0;
    do {
      sVar8 = (short)lVar35;
      lVar36 = lVar35 + 1;
      iVar18 = AudioG729L_mult((&thr2)[lVar35],uVar28);
      iVar18 = AudioG729L_sub(uVar17,iVar18 >> 5);
      if (iVar18 < 1) goto LAB_00108df8;
      lVar35 = lVar36;
    } while (lVar36 != 8);
  }
  local_94 = (int)lVar36;
  iVar18 = local_94;
LAB_00108dfc:
  sVar9 = AudioG729add(*param_3,0xd);
  local_10 = sVar9;
  local_e[0] = AudioG729add(param_3[1],0xe);
  sVar8 = local_e[0];
  if ((int)sVar9 <= (int)local_e[0]) {
    sVar8 = sVar9;
  }
  sVar11 = param_3[2];
  iVar19 = (int)(short)((int)local_32 << 1);
  if (((int)local_32 != iVar19 >> 1) && (iVar19 = 0x7fff, local_32 < 0)) {
    iVar19 = -0x8000;
  }
  lVar35 = 0;
  uVar16 = AudioG729sub(iVar19,0x15);
  sVar10 = AudioG729add((int)sVar11,uVar16);
  sVar11 = param_3[3];
  local_e[1] = sVar10;
  uVar16 = AudioG729sub(local_32,3);
  sVar11 = AudioG729add((int)sVar11,uVar16);
  sVar2 = param_3[4];
  local_e[2] = sVar11;
  uVar16 = AudioG729sub(local_32,4);
  local_e[3] = AudioG729add((int)sVar2,uVar16);
  if (sVar10 <= sVar11) {
    sVar11 = sVar10;
  }
  if (sVar8 < sVar11) {
    sVar11 = sVar8;
  }
  if (local_e[3] < sVar11) {
    sVar11 = local_e[3];
  }
  sVar8 = AudioG729sub((int)sVar9,(int)sVar11);
  uVar15 = (uint)sVar8;
  uVar14 = (int)*param_2 << 0x10;
  if ((int)uVar15 < 0) goto LAB_00108f58;
LAB_00108f0c:
  iVar19 = (int)uVar14 >> (uVar15 & 0x1f);
  if ((int)uVar14 < 0) {
    uVar14 = ~((int)~uVar14 >> (uVar15 & 0x1f));
    sVar9 = (short)(uVar14 >> 0x10);
    sVar8 = (short)((int)uVar14 >> 1) + sVar9 * -0x8000;
  }
  else {
    sVar9 = (short)((uint)iVar19 >> 0x10);
    sVar8 = (short)(iVar19 >> 1) + sVar9 * -0x8000;
  }
  do {
    *(short *)((long)local_30 + lVar35) = sVar9;
    *(short *)((long)local_20 + lVar35) = sVar8;
    sVar8 = local_30[0];
    sVar9 = local_30[1];
    sVar2 = local_30[2];
    sVar10 = local_30[3];
    uVar13 = local_28;
    sVar3 = local_20[0];
    sVar4 = local_20[1];
    sVar5 = local_20[2];
    sVar6 = local_20[3];
    sVar7 = local_18;
    lVar36 = lVar35;
    while( true ) {
      lVar35 = lVar36 + 2;
      local_30[0] = sVar8;
      local_30[1] = sVar9;
      local_30[2] = sVar2;
      local_30[3] = sVar10;
      local_28 = uVar13;
      local_20[0] = sVar3;
      local_20[1] = sVar4;
      local_20[2] = sVar5;
      local_20[3] = sVar6;
      local_18 = sVar7;
      if (lVar35 == 10) {
        if (param_7 == 1) {
          local_84 = local_94;
          local_80 = local_88;
          local_58 = 0;
          local_50 = 0x7fffffff;
          goto LAB_0010951c;
        }
        local_84 = local_94;
        local_80 = local_88;
        local_90 = 0;
        local_44 = 0x7fffffff;
        goto LAB_00109024;
      }
      sVar8 = AudioG729sub((long)*(short *)((long)local_e + lVar36),(int)sVar11);
      uVar15 = (uint)sVar8;
      uVar14 = (int)*(short *)((long)param_2 + lVar35) << 0x10;
      if (-1 < (int)uVar15) goto LAB_00108f0c;
LAB_00108f58:
      iVar19 = uVar14 << (ulong)(-uVar15 & 0x1f);
      if (uVar14 == iVar19 >> (-uVar15 & 0x1f)) break;
      uVar13 = 0x7fff;
      if ((int)uVar14 < 0) {
        uVar13 = 0;
      }
      uVar32 = 0x7fff;
      if ((int)uVar14 < 0) {
        uVar32 = 0x8000;
      }
      *(undefined2 *)((long)local_30 + lVar35) = uVar32;
      *(undefined2 *)((long)local_20 + lVar35) = uVar13;
      sVar8 = local_30[0];
      sVar9 = local_30[1];
      sVar2 = local_30[2];
      sVar10 = local_30[3];
      uVar13 = local_28;
      sVar3 = local_20[0];
      sVar4 = local_20[1];
      sVar5 = local_20[2];
      sVar6 = local_20[3];
      sVar7 = local_18;
      lVar36 = lVar35;
    }
    sVar9 = (short)((uint)iVar19 >> 0x10);
    sVar8 = (short)(iVar19 >> 1) + sVar9 * -0x8000;
  } while( true );
LAB_00108df8:
  local_94 = (int)sVar8;
  iVar18 = (int)lVar35;
  goto LAB_00108dfc;
LAB_00109024:
  do {
    lVar36 = 0;
    lVar35 = (long)(local_98 + (int)local_90) * 4;
    do {
      while( true ) {
        sVar11 = (short)lVar36;
        uVar14 = iVar18 + (int)lVar36;
        uVar30 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
        lVar36 = lVar36 + 1;
        uVar16 = AudioG729add(*(undefined2 *)(gbk1 + lVar35),*(undefined2 *)(gbk2 + uVar30));
        iVar19 = AudioG729L_add((long)*(short *)(gbk1 + lVar35 + 2),
                                (long)*(short *)(gbk2 + uVar30 + 2));
        uVar17 = AudioG729mult(local_34,iVar19 >> 1);
        uVar20 = AudioG729mult(uVar16,uVar16);
        uVar21 = AudioG729mult(uVar17,uVar17);
        uVar22 = AudioG729mult(uVar17,uVar16);
        uVar23 = AudioG729L_mult(sVar8,uVar20);
        uVar20 = AudioG729mult(sVar3,uVar20);
        iVar24 = AudioG729L_mac(uVar23,uVar20,1);
        uVar20 = AudioG729L_mult(sVar9,uVar16);
        uVar16 = AudioG729mult(sVar4,uVar16);
        iVar25 = AudioG729L_mac(uVar20,uVar16,1);
        uVar16 = AudioG729L_mult(sVar2,uVar21);
        uVar20 = AudioG729mult(sVar5,uVar21);
        iVar26 = AudioG729L_mac(uVar16,uVar20,1);
        uVar16 = AudioG729L_mult(sVar10,uVar17);
        uVar17 = AudioG729mult(sVar6,uVar17);
        iVar27 = AudioG729L_mac(uVar16,uVar17,1);
        uVar16 = AudioG729L_mult(uVar13,uVar22);
        uVar17 = AudioG729mult(sVar7,uVar22);
        iVar19 = AudioG729L_mac(uVar16,uVar17,1);
        iVar19 = iVar25 + iVar24 + iVar26 + iVar27 + iVar19;
        if (local_44 <= iVar19) break;
        sVar12 = AudioG729add((undefined2)local_88,(short)local_90);
        local_80 = (int)sVar12;
        sVar11 = AudioG729add((undefined2)local_94,(int)sVar11);
        local_84 = (int)sVar11;
        local_44 = iVar19;
        if (lVar36 == 8) goto LAB_001091f8;
      }
    } while (lVar36 != 8);
LAB_001091f8:
    local_90 = local_90 + 1;
  } while (local_90 != 4);
  goto LAB_0010920c;
LAB_0010951c:
  do {
    lVar36 = 0;
    lVar35 = (long)(local_98 + (int)local_58) * 4;
    do {
      while( true ) {
        uVar14 = iVar18 + (int)lVar36;
        uVar30 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
        sVar8 = (short)lVar36;
        uVar16 = AudioG729add(*(undefined2 *)(gbk1 + lVar35),*(undefined2 *)(gbk2 + uVar30));
        if ((short)uVar16 < 0x3fff) break;
LAB_00109548:
        lVar36 = lVar36 + 1;
        if (lVar36 == 8) goto LAB_00109750;
      }
      iVar19 = AudioG729L_add((long)*(short *)(gbk1 + lVar35 + 2),
                              (long)*(short *)(gbk2 + uVar30 + 2));
      uVar17 = AudioG729mult(local_34,iVar19 >> 1);
      uVar20 = AudioG729mult(uVar16,uVar16);
      uVar21 = AudioG729mult(uVar17,uVar17);
      uVar13 = AudioG729mult(uVar17,uVar16);
      iVar19 = (int)local_20[0];
      uVar22 = AudioG729L_mult(local_30[0],uVar20);
      uVar20 = AudioG729mult(iVar19,uVar20);
      iVar24 = AudioG729L_mac(uVar22,uVar20,1);
      iVar19 = (int)local_20[1];
      uVar20 = AudioG729L_mult(local_30[1],uVar16);
      uVar16 = AudioG729mult(iVar19,uVar16);
      iVar25 = AudioG729L_mac(uVar20,uVar16,1);
      iVar19 = (int)local_20[2];
      uVar16 = AudioG729L_mult(local_30[2],uVar21);
      uVar20 = AudioG729mult(iVar19,uVar21);
      iVar26 = AudioG729L_mac(uVar16,uVar20,1);
      iVar19 = (int)local_20[3];
      uVar16 = AudioG729L_mult(local_30[3],uVar17);
      uVar17 = AudioG729mult(iVar19,uVar17);
      iVar27 = AudioG729L_mac(uVar16,uVar17,1);
      iVar19 = (int)local_18;
      uVar16 = AudioG729L_mult(local_28,uVar13);
      uVar17 = AudioG729mult(iVar19,uVar13);
      iVar19 = AudioG729L_mac(uVar16,uVar17,1);
      iVar19 = iVar25 + iVar24 + iVar26 + iVar27 + iVar19;
      if (local_50 <= iVar19) goto LAB_00109548;
      lVar36 = lVar36 + 1;
      sVar9 = AudioG729add((undefined2)local_88,(short)local_58);
      local_80 = (int)sVar9;
      sVar8 = AudioG729add((undefined2)local_94,(int)sVar8);
      local_84 = (int)sVar8;
      local_50 = iVar19;
    } while (lVar36 != 8);
LAB_00109750:
    local_58 = local_58 + 1;
  } while (local_58 != 4);
LAB_0010920c:
  lVar36 = (long)local_80 * 4;
  lVar35 = (long)local_84 * 4;
  uVar13 = AudioG729add(*(undefined2 *)(gbk1 + lVar36),*(undefined2 *)(gbk2 + lVar35));
  *param_5 = uVar13;
  sVar8 = *(short *)(gbk1 + lVar36 + 2);
  sVar9 = *(short *)(gbk2 + lVar35 + 2);
  uVar14 = AudioG729L_mult((int)sVar8 + (int)sVar9 >> 1,local_34);
  if (local_32 == -0x8000) {
    local_32 = 0x7fff;
  }
  else {
    local_32 = -local_32;
  }
  sVar11 = AudioG729add(local_32,4);
  uVar15 = (uint)sVar11;
  if ((int)uVar15 < 0) {
    if ((int)uVar14 < 0) {
      uVar31 = ~(ushort)((uint)((int)~uVar14 >> (-uVar15 & 0x1f)) >> 0x10);
    }
    else {
      uVar31 = (ushort)((uint)((int)uVar14 >> (-uVar15 & 0x1f)) >> 0x10);
    }
  }
  else {
    iVar18 = uVar14 << (ulong)(uVar15 & 0x1f);
    uVar31 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar14 != iVar18 >> (uVar15 & 0x1f)) && (uVar31 = 0x7fff, (int)uVar14 < 0)) {
      uVar31 = 0x8000;
    }
  }
  *param_6 = uVar31;
  Gain_update(&DAT_0011b590,(int)sVar8 + (int)sVar9);
  AudioG729add((*(ushort *)(map1 + (long)local_80 * 2) & 0xfff) << 4,
               *(undefined2 *)(map2 + (long)local_84 * 2));
  return;
}

