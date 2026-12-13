// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011201c
// address: 0x11201c
// body: available
// range: 0x11201c-0x11245b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011201c(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  short sVar4;
  float *pfVar5;
  long *plVar6;
  ulong uVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  long lVar11;
  undefined1 *puVar12;
  float *pfVar13;
  float fVar14;
  
  lVar11 = *(long *)(param_3 + 0x6ed8) + *(long *)(param_3 + 0x6ee8);
  if (*(int *)(param_3 + 0x2498) != 0) {
    FUN_00109280(param_1,param_2,param_3 + 0x249c);
  }
  if ((int)param_2 == 0) {
    plVar6 = (long *)(param_3 + 0x2430);
    *(uint *)(param_3 + 0x245c) = *(int *)(param_3 + 0x245c) - 1U & 0xf;
  }
  else {
    lVar11 = lVar11 + 1;
    plVar6 = (long *)(param_3 + 0x2440);
  }
  uVar1 = *(uint *)(param_3 + 0x245c);
  pfVar5 = (float *)*plVar6;
  pfVar10 = (float *)plVar6[1];
  uVar9 = uVar1 + 1;
  uVar7 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  lVar3 = (long)pfVar5 + uVar7;
  if ((uVar1 & 1) == 0) {
    FUN_00108da8(lVar3,(long)pfVar10 + uVar7 + 4,param_1);
  }
  else {
    FUN_00108da8(pfVar10 + ((ulong)uVar9 & 0xf),lVar3,param_1);
    pfVar10 = pfVar5;
    uVar9 = uVar1;
  }
  iVar2 = 0;
  lVar3 = 0;
  pfVar8 = (float *)(*(long *)(param_3 + 0x2480) + (long)(int)uVar9 * -4 + 0x40);
  pfVar5 = pfVar8;
  pfVar13 = pfVar10;
  do {
    fVar14 = ((pfVar5[0xe] * pfVar13[0xe] + pfVar13[0xc] * pfVar5[0xc] +
               pfVar5[10] * pfVar13[10] + pfVar13[8] * pfVar5[8] +
              pfVar5[6] * pfVar13[6] + pfVar13[4] * pfVar5[4] +
              pfVar5[2] * pfVar13[2] + *pfVar13 * *pfVar5) -
             (pfVar5[3] * pfVar13[3] + pfVar13[1] * pfVar5[1] +
             pfVar5[7] * pfVar13[7] + pfVar13[5] * pfVar5[5])) -
             (pfVar5[0xf] * pfVar13[0xf] + pfVar13[0xd] * pfVar5[0xd] +
             pfVar5[0xb] * pfVar13[0xb] + pfVar13[9] * pfVar5[9]);
    if (fVar14 <= 32767.0) {
      if (-32768.0 <= fVar14) {
        sVar4 = (short)(int)fVar14;
      }
      else {
        iVar2 = iVar2 + 1;
        sVar4 = -0x8000;
      }
    }
    else {
      iVar2 = iVar2 + 1;
      sVar4 = 0x7fff;
    }
    pfVar5 = pfVar5 + 0x20;
    *(undefined1 *)(lVar11 + lVar3) =
         *(undefined1 *)(*(long *)(param_3 + 0x25d0) + (long)(sVar4 >> 3));
    lVar3 = lVar3 + 2;
    pfVar13 = pfVar13 + 0x10;
  } while (lVar3 != 0x20);
  pfVar5 = pfVar10 + 0xf0;
  fVar14 = pfVar8[0x20e] * pfVar10[0x10e] + pfVar10[0x10c] * pfVar8[0x20c] +
           pfVar8[0x20a] * pfVar10[0x10a] + pfVar10[0x108] * pfVar8[0x208] +
           pfVar8[0x206] * pfVar10[0x106] + pfVar10[0x104] * pfVar8[0x204] +
           pfVar8[0x202] * pfVar10[0x102] + pfVar10[0x100] * pfVar8[0x200];
  if (fVar14 <= 32767.0) {
    if (-32768.0 <= fVar14) {
      sVar4 = (short)(int)fVar14;
    }
    else {
      iVar2 = iVar2 + 1;
      sVar4 = -0x8000;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    sVar4 = 0x7fff;
  }
  pfVar8 = pfVar8 + (long)(int)(uVar9 << 1) + 0x1e0;
  *(undefined1 *)(lVar11 + 0x20) = *(undefined1 *)(*(long *)(param_3 + 0x25d0) + (long)(sVar4 >> 3))
  ;
  puVar12 = (undefined1 *)(lVar11 + 0x22);
  do {
    fVar14 = pfVar8[-8] * pfVar5[7] + pfVar5[6] * pfVar8[-7] +
             pfVar8[-6] * pfVar5[5] + pfVar5[4] * pfVar8[-5] +
             pfVar8[-4] * pfVar5[3] + pfVar5[2] * pfVar8[-3] +
             pfVar8[-2] * pfVar5[1] + *pfVar5 * pfVar8[-1] +
             pfVar8[-0xc] * pfVar5[0xb] + pfVar5[10] * pfVar8[-0xb] +
             pfVar8[-10] * pfVar5[9] + pfVar5[8] * pfVar8[-9] +
             pfVar8[-0x10] * pfVar5[0xf] + pfVar5[0xe] * pfVar8[-0xf] +
             pfVar8[-0xe] * pfVar5[0xd] + pfVar5[0xc] * pfVar8[-0xd];
    if (-32767.0 <= fVar14) {
      if (fVar14 <= 32768.0) {
        sVar4 = (short)(int)-fVar14;
      }
      else {
        iVar2 = iVar2 + 1;
        sVar4 = -0x8000;
      }
    }
    else {
      iVar2 = iVar2 + 1;
      sVar4 = 0x7fff;
    }
    pfVar5 = pfVar5 + -0x10;
    pfVar8 = pfVar8 + -0x20;
    *puVar12 = *(undefined1 *)(*(long *)(param_3 + 0x25d0) + (long)(sVar4 >> 3));
    puVar12 = puVar12 + 2;
  } while (pfVar10 != pfVar5);
  if (param_4 != 0) {
    *(long *)(param_3 + 0x6ee8) = *(long *)(param_3 + 0x6ee8) + 0x40;
  }
  return iVar2;
}

