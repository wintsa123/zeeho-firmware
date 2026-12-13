// 功能：功能未能确认；可见对 resetRemainingBits、updateQPRC2 的调用。
// rea decompile_all
// name: rc_init_frame
// address: 0x13b760
// body: available
// range: 0x13b760-0x13bebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rc_init_frame(float *param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  double dVar8;
  
  bVar2 = false;
  if (param_1[0x17a] == 1.4013e-45) {
    param_1[0x18b] = 1.4013e-45;
  }
  else {
    param_1[0x18b] = 7.00649e-45;
  }
  if (param_1[0x176] == 0.0) {
    param_1[2] = param_1[1];
    param_1[3] = *param_1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: init Prevframerate and PrevBitRate\n",_BitStreamReset,"cedarc",
             "rc_init_frame",0x33b);
    }
  }
  if ((param_1[3] != *param_1) || (param_1[2] != param_1[1])) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: reset remainingbits\n",_BitStreamReset,"cedarc","rc_init_frame",0x340)
      ;
    }
    if (param_1[0x18a] == 0.0) {
      bVar2 = true;
      param_1[0x176] = 0.0;
      resetRemainingBits(param_1);
    }
    else {
      fVar4 = param_1[3];
      *(long *)(param_1 + 0x170) = (long)((float)*(long *)(param_1 + 0x170) * (*param_1 / fVar4));
      param_1[2] = param_1[1];
      param_1[3] = *param_1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: reset remainingbits: ratio = %0.2f, newRemainB = %lld\n",
               _BitStreamReset,"cedarc","rc_init_frame",0x348,(double)(*param_1 / fVar4),
               *(longlong *)(param_1 + 0x170));
      }
    }
  }
  iVar7 = (int)param_1[1];
  iVar1 = 0;
  if (iVar7 != 0) {
    iVar1 = (int)param_1[0x176] / iVar7;
  }
  if ((param_1[0x176] == (float)(iVar1 * iVar7)) && (!bVar2)) {
    fVar4 = param_1[0x17b];
    fVar3 = (float)(int)param_1[1];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: p_quad->maxKeyItl: %d\n",_BitStreamReset,"cedarc","rc_init_frame",
             0x359,(int)param_1[0x17a]);
    }
    iVar1 = 0;
    if ((int)fVar4 + 1 != 0) {
      iVar1 = ((int)fVar3 + -2) / ((int)fVar4 + 1);
    }
    fVar4 = (float)(iVar1 + 1);
    param_1[0x164] = (float)(int)((float)*(long *)(param_1 + 0x170) + *param_1 / param_1[1]);
    param_1[0x162] = (float)(int)((float)*(long *)(param_1 + 0x170) + *param_1 * 2.048);
    lVar6 = (long)*param_1;
    if (lVar6 * 2 < *(long *)(param_1 + 0x170)) {
      *(long *)(param_1 + 0x170) = lVar6 << 1;
    }
    else if (*(long *)(param_1 + 0x170) < lVar6 * -2) {
      *(long *)(param_1 + 0x170) = lVar6 * -2;
    }
    *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x170) + lVar6;
    param_1[0x15f] = fVar4;
    param_1[0x161] = fVar3;
    param_1[0x160] = (float)(((int)fVar3 - (int)fVar4) + -1);
    param_1[0x16c] = fVar4;
    param_1[0x154] = 0.0;
  }
  if (*(char *)(param_1 + 0x179) == '\0') {
    lVar6 = 0;
    if ((long)(int)param_1[0x161] != 0) {
      lVar6 = *(long *)(param_1 + 0x170) / (long)(int)param_1[0x161];
    }
    if ((double)lVar6 + 0.5 < 0.0) {
      lVar6 = 0;
      if ((long)(int)param_1[0x161] != 0) {
        lVar6 = *(long *)(param_1 + 0x170) / (long)(int)param_1[0x161];
      }
      dVar8 = ((double)lVar6 + 0.5) - 1.0;
    }
    else {
      lVar6 = 0;
      if ((long)(int)param_1[0x161] != 0) {
        lVar6 = *(long *)(param_1 + 0x170) / (long)(int)param_1[0x161];
      }
      dVar8 = (double)lVar6 + 0.5;
    }
    param_1[0x15e] = (float)(int)dVar8;
  }
  else if (*(char *)(param_1 + 0x179) == '\x01') {
    if (param_1[0x153] == 1.4013e-45) {
      if (param_1[0x151] == 1.4013e-45) {
        *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0x166);
      }
      *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x168);
    }
    else if (1 < (int)param_1[0x153]) {
      if ((int)param_1[0x153] < 8) {
        *(double *)(param_1 + 0xc) =
             (*(double *)(param_1 + 0xc) +
             *(double *)(param_1 + 0x168) * (double)((int)param_1[0x153] + -1)) /
             (double)(int)param_1[0x153];
      }
      else {
        *(double *)(param_1 + 0xc) =
             (*(double *)(param_1 + 0x168) + *(double *)(param_1 + 0xc) * 7.0) / 8.0;
      }
    }
  }
  param_1[0x176] = (float)((int)param_1[0x176] + 1);
  param_1[0x161] = (float)((int)param_1[0x161] + -1);
  param_1[0x172] = 0.0;
  param_1[0x173] = 0.0;
  fVar4 = (float)updateQPRC2(param_1);
  param_1[0x188] = fVar4;
  param_1[0x14c] = (float)((int)param_1[0x14c] + (int)param_1[0x188]);
  uVar5 = _GLOBAL_LOG_LEVEL;
  if (_GLOBAL_LOG_LEVEL < 3) {
    uVar5 = printf("%s: %s <%s:%u>: pEnc->sliceQp %d\n",_BitStreamReset,"cedarc","rc_init_frame",
                   0x3a3,(int)param_1[0x188]);
  }
  return uVar5;
}

