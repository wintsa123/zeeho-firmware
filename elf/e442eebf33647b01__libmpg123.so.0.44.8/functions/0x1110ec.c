// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001110ec
// address: 0x1110ec
// body: available
// range: 0x1110ec-0x1114ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001110ec(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  long *plVar5;
  long lVar6;
  undefined2 uVar7;
  ulong uVar8;
  uint uVar9;
  float *pfVar10;
  long lVar11;
  undefined2 *puVar12;
  float *pfVar13;
  float fVar14;
  
  lVar11 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar5 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar11 = lVar11 + 2;
    plVar5 = (long *)(param_3 + 0x2440);
  }
  uVar1 = *(uint *)(param_3 + 0x245c);
  pfVar4 = (float *)*plVar5;
  pfVar13 = (float *)plVar5[1];
  uVar9 = uVar1 + 1;
  uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  lVar6 = (long)pfVar4 + uVar8;
  if ((uVar1 & 1) == 0) {
    FUN_00108da8(lVar6,(long)pfVar13 + uVar8 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar13 + ((ulong)uVar9 & 0xf),lVar6,param_1);
    pfVar13 = pfVar4;
    uVar9 = uVar1;
  }
  iVar2 = 0;
  pfVar10 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar9 * -4 + 0x40);
  lVar6 = 0;
  pfVar3 = pfVar10;
  pfVar4 = pfVar13;
  do {
    fVar14 = ((pfVar3[0xe] * pfVar4[0xe] + pfVar4[0xc] * pfVar3[0xc] +
               pfVar3[10] * pfVar4[10] + pfVar4[8] * pfVar3[8] +
              pfVar3[6] * pfVar4[6] + pfVar4[4] * pfVar3[4] +
              pfVar3[2] * pfVar4[2] + *pfVar4 * *pfVar3) -
             (pfVar3[3] * pfVar4[3] + pfVar4[1] * pfVar3[1] +
             pfVar3[7] * pfVar4[7] + pfVar4[5] * pfVar3[5])) -
             (pfVar3[0xb] * pfVar4[0xb] + pfVar4[9] * pfVar3[9] +
             pfVar3[0xf] * pfVar4[0xf] + pfVar4[0xd] * pfVar3[0xd]);
    if (fVar14 <= 32767.0) {
      if (fVar14 < -32768.0) {
        *(undefined2 *)(lVar11 + lVar6) = 0x8000;
        goto LAB_001112a0;
      }
      *(short *)(lVar11 + lVar6) = (short)(int)fVar14;
    }
    else {
      *(undefined2 *)(lVar11 + lVar6) = 0x7fff;
LAB_001112a0:
      iVar2 = iVar2 + 1;
    }
    lVar6 = lVar6 + 4;
    pfVar4 = pfVar4 + 0x40;
    pfVar3 = pfVar3 + 0x80;
  } while (lVar6 != 0x10);
  pfVar4 = pfVar13 + 0xc0;
  fVar14 = pfVar10[0x20e] * pfVar13[0x10e] + pfVar13[0x10c] * pfVar10[0x20c] +
           pfVar10[0x20a] * pfVar13[0x10a] + pfVar13[0x108] * pfVar10[0x208] +
           pfVar10[0x206] * pfVar13[0x106] + pfVar13[0x104] * pfVar10[0x204] +
           pfVar10[0x202] * pfVar13[0x102] + pfVar13[0x100] * pfVar10[0x200];
  if (fVar14 <= 32767.0) {
    if (-32768.0 <= fVar14) {
      *(short *)(lVar11 + 0x10) = (short)(int)fVar14;
      goto LAB_0011133c;
    }
    uVar7 = 0x8000;
  }
  else {
    uVar7 = 0x7fff;
  }
  iVar2 = iVar2 + 1;
  *(undefined2 *)(lVar11 + 0x10) = uVar7;
LAB_0011133c:
  puVar12 = (undefined2 *)(lVar11 + 0x14);
  pfVar10 = pfVar10 + (long)(int)(uVar9 << 1) + 0x180;
  do {
    fVar14 = pfVar10[-8] * pfVar4[7] + pfVar4[6] * pfVar10[-7] +
             pfVar10[-6] * pfVar4[5] + pfVar4[4] * pfVar10[-5] +
             pfVar10[-4] * pfVar4[3] + pfVar4[2] * pfVar10[-3] +
             pfVar10[-2] * pfVar4[1] + *pfVar4 * pfVar10[-1] +
             pfVar10[-0xc] * pfVar4[0xb] + pfVar4[10] * pfVar10[-0xb] +
             pfVar10[-10] * pfVar4[9] + pfVar4[8] * pfVar10[-9] +
             pfVar10[-0x10] * pfVar4[0xf] + pfVar4[0xe] * pfVar10[-0xf] +
             pfVar10[-0xe] * pfVar4[0xd] + pfVar4[0xc] * pfVar10[-0xd];
    if (-32767.0 <= fVar14) {
      if (32768.0 < fVar14) {
        *puVar12 = 0x8000;
        goto LAB_00111438;
      }
      *puVar12 = (short)(int)-fVar14;
    }
    else {
      *puVar12 = 0x7fff;
LAB_00111438:
      iVar2 = iVar2 + 1;
    }
    pfVar4 = pfVar4 + -0x40;
    pfVar10 = pfVar10 + -0x80;
    puVar12 = puVar12 + 2;
    if (pfVar13 == pfVar4) {
      if (param_4 != 0) {
        *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x20;
      }
      return iVar2;
    }
  } while( true );
}

