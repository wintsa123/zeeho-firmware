// 功能：功能未能确认；可见对 sqrt、acos 的调用。
// rea decompile_all
// name: QBezier::shifted
// address: 0x2e5910
// body: available
// range: 0x2e5910-0x2e5dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::shifted(QBezier*, int, double, float) const */

ulong __thiscall
QBezier::shifted(QBezier *this,QBezier *param_1,int param_2,double param_3,float param_4)

{
  double dVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  QBezier *pQVar7;
  QBezier *pQVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double local_308;
  double local_300;
  double local_2f8;
  double local_2f0;
  double dStack_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double dStack_288;
  double local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248;
  
  uVar14 = *(undefined8 *)this;
  cVar2 = FUN_002e4ea4(uVar14,*(undefined8 *)(this + 0x10));
  if (((cVar2 != '\0') && (cVar2 = FUN_002e4ea4(uVar14,*(undefined8 *)(this + 0x20)), cVar2 != '\0')
      ) && (cVar2 = FUN_002e4ea4(uVar14,*(undefined8 *)(this + 0x30)), cVar2 != '\0')) {
    uVar14 = *(undefined8 *)(this + 8);
    cVar2 = FUN_002e4ea4(uVar14,*(undefined8 *)(this + 0x18));
    if (((cVar2 != '\0') &&
        (cVar2 = FUN_002e4ea4(uVar14,*(undefined8 *)(this + 0x28)), cVar2 != '\0')) &&
       (cVar2 = FUN_002e4ea4(uVar14,*(undefined8 *)(this + 0x38)), cVar2 != '\0')) {
      return 0;
    }
  }
  do {
    local_280 = *(double *)this;
    local_278 = *(undefined8 *)(this + 8);
    local_270 = *(undefined8 *)(this + 0x10);
    local_268 = *(undefined8 *)(this + 0x18);
    local_260 = *(undefined8 *)(this + 0x20);
    uStack_258 = *(undefined8 *)(this + 0x28);
    local_250 = *(undefined8 *)(this + 0x30);
    local_248 = *(undefined8 *)(this + 0x38);
    pdVar5 = &local_280;
    pQVar8 = param_1;
    while ((iVar3 = (int)((long)pdVar5 - (long)&local_280 >> 6) + 1, iVar3 != 10 &&
           (lVar9 = (long)pQVar8 - (long)param_1 >> 6, lVar9 != (param_2 + -1) - iVar3))) {
      iVar3 = FUN_002e53b4(param_3,(double)param_4,pdVar5,pQVar8);
      pQVar7 = pQVar8;
      if (iVar3 == 1) {
LAB_002e5a6c:
        pdVar6 = pdVar5 + -8;
        pQVar8 = pQVar7;
      }
      else {
        if (iVar3 == 0) {
          pQVar7 = pQVar8 + 0x40;
          goto LAB_002e5a6c;
        }
        if ((iVar3 == 3) && (1 < (param_2 + -1) - lVar9)) {
          local_2d0 = 0.0;
          local_2c8 = 0.0;
          local_2c0 = 0.0;
          dStack_2b8 = 0.0;
          dVar16 = pdVar5[3] - pdVar5[1];
          dVar17 = *pdVar5 - pdVar5[2];
          local_2e0 = dVar16;
          dStack_2d8 = dVar17;
          dVar10 = sqrt(dVar17 * dVar17 + dVar16 * dVar16);
          cVar2 = FUN_002e4eec();
          if (cVar2 == '\0') {
            dVar16 = dVar16 / dVar10;
            dVar17 = dVar17 / dVar10;
            dVar18 = pdVar5[7] - pdVar5[5];
            dVar15 = pdVar5[4] - pdVar5[6];
            local_2e0 = dVar16;
            dStack_2d8 = dVar17;
            local_2c0 = dVar18;
            dStack_2b8 = dVar15;
            dVar10 = sqrt(dVar15 * dVar15 + dVar18 * dVar18);
            cVar2 = FUN_002e4eec();
            if (cVar2 == '\0') {
              dVar18 = dVar18 / dVar10;
              dVar15 = dVar15 / dVar10;
              dVar19 = ((pdVar5[1] - pdVar5[3]) - pdVar5[5]) + pdVar5[7];
              dVar13 = ((*pdVar5 - pdVar5[2]) - pdVar5[4]) + pdVar5[6];
              local_2c0 = dVar18;
              dStack_2b8 = dVar15;
              dVar10 = sqrt(dVar19 * dVar19 + dVar13 * dVar13);
              dVar19 = dVar19 / -dVar10;
              dVar13 = dVar13 / -dVar10;
              dVar10 = dVar17 * dVar19 + dVar13 * dVar16;
              if (1.0 < dVar10) {
                dVar10 = 1.0;
              }
              else if (dVar10 < -1.0) {
                dVar10 = -1.0;
              }
              local_2d0 = dVar13;
              local_2c8 = dVar19;
              local_308 = acos(dVar10);
              local_308 = local_308 * 0.3183098861837907;
              dVar10 = dVar19 * dVar15 + dVar18 * dVar13;
              if (1.0 < dVar10) {
                dVar10 = 1.0;
              }
              else if (dVar10 < -1.0) {
                dVar10 = -1.0;
              }
              dVar10 = acos(dVar10);
              dVar10 = dVar10 * 0.3183098861837907;
              if (local_308 + dVar10 <= 1.0) {
                dVar19 = 1.0;
              }
              else {
                local_2c8 = -dVar19;
                dVar10 = 1.0 - dVar10;
                dVar19 = -1.0;
                local_2d0 = -dVar13;
                local_308 = 1.0 - local_308;
              }
              dVar11 = *pdVar5;
              dStack_2e8 = pdVar5[1];
              local_300 = param_3 * dVar16;
              local_2b0 = 0.0;
              local_2a8 = 0.0;
              local_2a0 = 0.0;
              local_298 = 0.0;
              local_2f8 = param_3 * dVar17;
              local_290 = 0.0;
              dStack_288 = 0.0;
              local_2f0 = dVar11;
              local_2b0 = (double)FUN_0020da80(&local_2f0,&local_300);
              dVar1 = local_2c8;
              dVar13 = local_2d0;
              dVar12 = (*pdVar5 + pdVar5[6]) * 0.5;
              dStack_2e8 = (pdVar5[1] + pdVar5[7]) * 0.5;
              local_300 = param_3 * local_2d0;
              local_2f8 = param_3 * local_2c8;
              local_2f0 = dVar12;
              local_2a8 = dVar11;
              local_2a0 = (double)FUN_0020da80(&local_2f0,&local_300);
              dVar11 = pdVar5[6];
              dStack_2e8 = pdVar5[7];
              local_300 = param_3 * dVar18;
              local_2f8 = param_3 * dVar15;
              local_2f0 = dVar11;
              local_298 = dVar12;
              local_290 = (double)FUN_0020da80(&local_2f0,&local_300);
              *(double *)(pQVar8 + 0x70) = local_290;
              *(double *)(pQVar8 + 0x78) = dVar11;
              dVar19 = dVar19 * 1.1045694996 * param_3;
              local_308 = dVar19 * local_308;
              dVar19 = dVar19 * dVar10;
              *(double *)pQVar8 = local_2b0;
              *(double *)(pQVar8 + 8) = local_2a8;
              *(double *)(pQVar8 + 0x30) = local_2a0;
              *(double *)(pQVar8 + 0x40) = local_2a0;
              *(double *)(pQVar8 + 0x10) = local_2b0 - local_308 * dVar17;
              *(double *)(pQVar8 + 0x18) = local_2a8 + local_308 * dVar16;
              *(double *)(pQVar8 + 0x20) = local_2a0 + local_308 * dVar1;
              *(double *)(pQVar8 + 0x50) = local_2a0 - dVar1 * dVar19;
              *(double *)(pQVar8 + 0x38) = local_298;
              *(double *)(pQVar8 + 0x48) = local_298;
              *(double *)(pQVar8 + 0x60) = local_290 + dVar15 * dVar19;
              *(double *)(pQVar8 + 0x68) = dVar11 - dVar18 * dVar19;
              pQVar7 = pQVar8 + 0x80;
              *(double *)(pQVar8 + 0x28) = local_298 - local_308 * dVar13;
              *(double *)(pQVar8 + 0x58) = local_298 + dVar13 * dVar19;
              dStack_288 = dVar11;
            }
          }
          goto LAB_002e5a6c;
        }
        pdVar6 = pdVar5 + 8;
        FUN_002e66b8(pdVar5,pdVar6,pdVar5);
      }
      pdVar5 = pdVar6;
      if (pdVar6 < &local_280) goto LAB_002e5a78;
    }
    param_4 = param_4 * 1.5;
  } while (param_4 <= 2.0);
LAB_002e5a78:
  for (; &local_280 <= pdVar5; pdVar5 = pdVar5 + -8) {
    uVar4 = FUN_002e53b4(param_3,(double)param_4,pdVar5,pQVar8);
    if ((uVar4 & 0xfffffffd) == 0) {
      pQVar8 = pQVar8 + 0x40;
    }
  }
  return (ulong)((long)pQVar8 - (long)param_1) >> 6 & 0xffffffff;
}

