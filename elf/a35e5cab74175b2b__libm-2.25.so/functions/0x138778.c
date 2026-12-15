// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: tan
// address: 0x138778
// body: available
// range: 0x138778-0x13af5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double tan(double __x)

{
  ulong uVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_3e8;
  double dStack_3e0;
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
  }
  uVar3 = (uint)((ulong)__x >> 0x20);
  if ((uVar3 & 0x7ff00000) == 0x7ff00000) {
    if ((uVar3 & 0x7fffffff) == 0x7ff00000) {
      puVar2 = PTR_001aef80;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar5) = 0x21;
      dVar7 = __x - __x;
    }
    else {
      dVar7 = __x - __x;
    }
    goto joined_r0x00138b84;
  }
  dVar8 = -__x;
  if (0.0 <= __x) {
    dVar8 = __x;
  }
  dVar7 = __x;
  if (dVar8 <= 1.2589993048095494e-08) goto joined_r0x00138b84;
  if (dVar8 <= 0.060799986124038696) {
    dVar8 = __x * __x;
    dVar9 = __x * dVar8 *
            ((((dVar8 * 0.008896546349534924 + 0.021869380598167253) * dVar8 + 0.05396825411095433)
              * dVar8 + 0.1333333333332673) * dVar8 + 0.3333333333333333);
    dVar7 = (dVar9 - dVar9 * 6.873003210940316e-16) + __x;
    if (dVar9 + dVar9 * 6.873003210940316e-16 + __x == dVar7) goto joined_r0x00138b84;
    dVar10 = __x * __x - dVar8;
    dVar7 = dVar8 * ((((((dVar8 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar8 +
                        3.927832388331683e-05) * dVar8 + 9.691537956929451e-05) * dVar8 +
                      0.00023912911424355248) * dVar8 + 0.000590027440945586) * dVar8 +
                    0.0014558343870513183);
    dVar9 = dVar7 + 0.003592128036572481;
    if (ABS(dVar7) < 0.003592128036572481) {
      dVar7 = (0.003592128036572481 - dVar9) + dVar7 + 0.0 + -1.253823608406629e-19;
    }
    else {
      dVar7 = (dVar7 - dVar9) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
    }
    dVar11 = dVar7 + dVar9;
    dVar13 = dVar8 * dVar11;
    dVar7 = dVar10 * dVar11 + ((dVar9 - dVar11) + dVar7) * dVar8 + (dVar8 * dVar11 - dVar13);
    dVar11 = dVar13 + dVar7;
    dVar9 = dVar11 + 0.008863235529902197;
    dVar7 = (dVar13 - dVar11) + dVar7;
    if (0.008863235529902197 <= ABS(dVar11)) {
      dVar7 = (dVar11 - dVar9) + 0.008863235529902197 + -7.63300580171831e-19 + dVar7;
    }
    else {
      dVar7 = (0.008863235529902197 - dVar9) + dVar11 + dVar7 + -7.63300580171831e-19;
    }
    dVar11 = dVar7 + dVar9;
    dVar13 = dVar8 * dVar11;
    dVar9 = dVar10 * dVar11 + ((dVar9 - dVar11) + dVar7) * dVar8 + (dVar8 * dVar11 - dVar13);
    dVar11 = dVar13 + dVar9;
    dVar7 = dVar11 + 0.021869488536155203;
    dVar9 = (dVar13 - dVar11) + dVar9;
    if (0.021869488536155203 <= ABS(dVar11)) {
      dVar9 = (dVar11 - dVar7) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar9;
    }
    else {
      dVar9 = (0.021869488536155203 - dVar7) + dVar11 + dVar9 + -1.7377829530067485e-19;
    }
    dVar11 = dVar9 + dVar7;
    dVar13 = dVar8 * dVar11;
    dVar9 = dVar10 * dVar11 + ((dVar7 - dVar11) + dVar9) * dVar8 + (dVar8 * dVar11 - dVar13);
    dVar11 = dVar13 + dVar9;
    dVar7 = dVar11 + 0.05396825396825397;
    dVar9 = (dVar13 - dVar11) + dVar9;
    if (0.05396825396825397 <= ABS(dVar11)) {
      dVar9 = (dVar11 - dVar7) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar9;
    }
    else {
      dVar9 = (0.05396825396825397 - dVar7) + dVar11 + dVar9 + -2.5552752154071065e-18;
    }
    dVar11 = dVar9 + dVar7;
    dVar13 = dVar8 * dVar11;
    dVar9 = dVar10 * dVar11 + ((dVar7 - dVar11) + dVar9) * dVar8 + (dVar8 * dVar11 - dVar13);
    dVar11 = dVar13 + dVar9;
    dVar7 = dVar11 + 0.13333333333333333;
    dVar9 = (dVar13 - dVar11) + dVar9;
    if (0.13333333333333333 <= ABS(dVar11)) {
      dVar9 = (dVar11 - dVar7) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar9;
    }
    else {
      dVar9 = (0.13333333333333333 - dVar7) + dVar11 + dVar9 + 1.8503717077085942e-18;
    }
    dVar11 = dVar9 + dVar7;
    dVar13 = dVar8 * dVar11;
    dVar7 = dVar10 * dVar11 + ((dVar7 - dVar11) + dVar9) * dVar8 + (dVar8 * dVar11 - dVar13);
    dVar9 = dVar13 + dVar7;
    dVar11 = dVar9 + 0.3333333333333333;
    dVar7 = (dVar13 - dVar9) + dVar7;
    if (0.3333333333333333 <= ABS(dVar9)) {
      dVar7 = (dVar9 - dVar11) + 0.3333333333333333 + 1.850371707708594e-17 + dVar7;
    }
    else {
      dVar7 = (0.3333333333333333 - dVar11) + dVar9 + dVar7 + 1.850371707708594e-17;
    }
    dVar13 = dVar7 + dVar11;
    dVar9 = dVar8 * dVar13;
    dVar7 = dVar10 * dVar13 + ((dVar11 - dVar13) + dVar7) * dVar8 + (dVar8 * dVar13 - dVar9);
    dVar8 = dVar9 + dVar7;
    dVar10 = __x * dVar8;
    dVar8 = dVar8 * 0.0 + ((dVar9 - dVar8) + dVar7) * __x + (__x * dVar8 - dVar10);
    dVar7 = dVar10 + dVar8;
    dVar9 = __x + dVar7;
    dVar8 = (dVar10 - dVar7) + dVar8;
    if (ABS(__x) <= ABS(dVar7)) {
      dVar8 = (dVar7 - dVar9) + __x + 0.0 + dVar8;
    }
    else {
      dVar8 = (__x - dVar9) + dVar7 + dVar8 + 0.0;
    }
    dVar10 = dVar8 + dVar9;
    dVar8 = (dVar9 - dVar10) + dVar8;
    dVar7 = (dVar8 - dVar10 * 1.224000890110099e-31) + dVar10;
    if (dVar8 + dVar10 * 1.224000890110099e-31 + dVar10 == dVar7) goto joined_r0x00138b84;
    goto LAB_00138b78;
  }
  if (dVar8 <= 0.7869997024536133) {
    dVar7 = -1.0;
    if (0.0 <= __x) {
      dVar7 = 1.0;
    }
    uVar3 = (uint)(dVar8 * 256.0 + -15.5);
    uVar4 = -(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5;
    dVar10 = *(double *)(&DAT_001952e8 + uVar4);
    dVar8 = dVar8 - *(double *)(&DAT_001952e0 + uVar4);
    dVar11 = dVar8 * dVar8;
    dVar9 = dVar8 + (dVar11 * 0.13333354920669913 + 0.3333333333332254) * dVar8 * dVar11;
    dVar9 = ((dVar10 + *(double *)(&DAT_001952f0 + uVar4)) * dVar9) /
            (*(double *)(&DAT_001952f0 + uVar4) - dVar9);
    dVar13 = (dVar9 - dVar10 * 2.158000398098562e-17) + dVar10;
    if (dVar9 + dVar10 * 2.158000398098562e-17 + dVar10 == dVar13) goto LAB_001394d8;
    dVar13 = -dVar9;
    if (0.0 <= dVar9) {
      dVar13 = dVar9;
    }
    dVar13 = dVar13 * 6.688002744930505e-16 + dVar10 * 1.0010002105718581e-19;
    dVar12 = (dVar9 - dVar13) + dVar10;
    if (dVar9 + dVar13 + dVar10 == dVar12) {
LAB_00139a20:
      dVar7 = dVar7 * dVar12;
      goto joined_r0x00138b84;
    }
    dVar17 = dVar8 * dVar8 - dVar11;
    dVar12 = *(double *)(&DAT_001952f8 + uVar4);
    dVar9 = (dVar11 * (dVar11 * 0.008863235529902197 + 0.021869488536155203) + 0.05396825396825397)
            * dVar11;
    dVar13 = dVar9 + 0.13333333333333333;
    if (0.13333333333333333 <= ABS(dVar9)) {
      dVar9 = (dVar9 - dVar13) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
    }
    else {
      dVar9 = (0.13333333333333333 - dVar13) + dVar9 + 0.0 + 1.8503717077085942e-18;
    }
    dVar15 = dVar9 + dVar13;
    dVar14 = dVar11 * dVar15;
    dVar9 = dVar17 * dVar15 + ((dVar13 - dVar15) + dVar9) * dVar11 + (dVar11 * dVar15 - dVar14);
    dVar13 = dVar14 + dVar9;
    dVar15 = dVar13 + 0.3333333333333333;
    dVar9 = (dVar14 - dVar13) + dVar9;
    if (0.3333333333333333 <= ABS(dVar13)) {
      dVar9 = (dVar13 - dVar15) + 0.3333333333333333 + 1.850371707708594e-17 + dVar9;
    }
    else {
      dVar9 = (0.3333333333333333 - dVar15) + dVar13 + dVar9 + 1.850371707708594e-17;
    }
    dVar14 = dVar9 + dVar15;
    dVar13 = dVar11 * dVar14;
    dVar11 = dVar17 * dVar14 + ((dVar15 - dVar14) + dVar9) * dVar11 + (dVar11 * dVar14 - dVar13);
    dVar9 = dVar13 + dVar11;
    dVar17 = dVar8 * dVar9;
    dVar9 = dVar9 * 0.0 + ((dVar13 - dVar9) + dVar11) * dVar8 + (dVar8 * dVar9 - dVar17);
    dVar11 = dVar17 + dVar9;
    dVar13 = dVar8 + dVar11;
    dVar9 = (dVar17 - dVar11) + dVar9;
    if (ABS(dVar8) <= ABS(dVar11)) {
      dVar9 = (dVar11 - dVar13) + dVar8 + 0.0 + dVar9;
    }
    else {
      dVar9 = (dVar8 - dVar13) + dVar11 + dVar9 + 0.0;
    }
    dVar8 = dVar9 + dVar13;
    dVar11 = dVar10 + dVar8;
    dVar9 = (dVar13 - dVar8) + dVar9;
    if (ABS(dVar10) <= ABS(dVar8)) {
      dVar13 = (dVar8 - dVar11) + dVar10 + dVar12 + dVar9;
    }
    else {
      dVar13 = (dVar10 - dVar11) + dVar8 + dVar9 + dVar12;
    }
    dVar14 = dVar10 * dVar8;
    dVar17 = dVar13 + dVar11;
    dVar9 = dVar12 * dVar8 + dVar9 * dVar10 + (dVar10 * dVar8 - dVar14);
    dVar10 = dVar14 + dVar9;
    dVar8 = 1.0 - dVar10;
    dVar9 = (dVar14 - dVar10) + dVar9;
    if (ABS(dVar10) < 1.0) {
      dVar9 = (((1.0 - dVar8) - dVar10) - dVar9) + 0.0;
    }
    else {
      dVar9 = ((1.0 - (dVar10 + dVar8)) + 0.0) - dVar9;
    }
    dVar10 = dVar9 + dVar8;
    dVar12 = dVar17 / dVar10;
    dVar10 = ((((dVar17 - dVar10 * dVar12) - (dVar10 * dVar12 - dVar10 * dVar12)) +
              (dVar11 - dVar17) + dVar13) - dVar12 * ((dVar8 - dVar10) + dVar9)) / dVar10;
    dVar8 = dVar12 + dVar10;
    dVar10 = (dVar12 - dVar8) + dVar10;
    dVar9 = (dVar10 - dVar8 * 3.000000761829615e-31) + dVar8;
    if (dVar10 + dVar8 * 3.000000761829615e-31 + dVar8 != dVar9) goto LAB_00138b78;
LAB_00138eac:
    dVar7 = dVar7 * dVar9;
    goto joined_r0x00138b84;
  }
  if (dVar8 <= 25.0) {
    dVar8 = __x * 0.6366197723675814 + 6755399441055744.0;
    dVar9 = dVar8 - 6755399441055744.0;
    dVar10 = (__x - dVar9 * 1.5707963407039642) - dVar9 * -1.3909067564377153e-08;
    local_3e8 = dVar10 - dVar9 * -4.9789962505147994e-17;
    dStack_3e0 = (dVar10 - local_3e8) - dVar9 * -4.9789962505147994e-17;
    if (local_3e8 < 0.0) {
      dVar11 = -local_3e8;
      dVar13 = -dStack_3e0;
      dVar7 = -1.0;
    }
    else {
      dVar7 = 1.0;
      dVar11 = local_3e8;
      dVar13 = dStack_3e0;
    }
    if (1e-07 < dVar11) {
      if (dVar11 <= 0.060799986124038696) {
        dVar7 = local_3e8 * local_3e8;
        dStack_3e0 = dStack_3e0 +
                     ((((dVar7 * 0.008896546349534924 + 0.021869380598167253) * dVar7 +
                       0.05396825411095433) * dVar7 + 0.1333333333332673) * dVar7 +
                     0.3333333333333333) * local_3e8 * dVar7;
        if (((ulong)dVar8 & 1) == 0) {
          dVar7 = (dStack_3e0 - local_3e8 * 1.4010007665647383e-18) + local_3e8;
          if (dStack_3e0 + local_3e8 * 1.4010007665647383e-18 + local_3e8 == dVar7)
          goto joined_r0x00138b84;
LAB_00139620:
          dVar11 = dVar10 - dVar9 * -4.97899623147991e-17;
          dVar7 = dVar11 - dVar9 * -1.9034889620193266e-25;
          dStack_3e0 = ((dVar10 - dVar11) - dVar9 * -4.97899623147991e-17) +
                       ((dVar11 - dVar7) - dVar9 * -1.9034889620193266e-25);
          local_3e8 = dVar7 + dStack_3e0;
          if (ABS(dVar7) <= ABS(dStack_3e0)) {
            dStack_3e0 = (dStack_3e0 - local_3e8) + dVar7;
          }
          else {
            dStack_3e0 = (dVar7 - local_3e8) + dStack_3e0;
          }
          dVar9 = local_3e8 * local_3e8;
          dVar10 = (local_3e8 * local_3e8 - dVar9) + dStack_3e0 * local_3e8 * 2.0;
          dVar7 = dVar9 + dVar10;
          dVar10 = (dVar9 - dVar7) + dVar10;
          dVar9 = dVar7 * ((((((dVar7 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar7 +
                              3.927832388331683e-05) * dVar7 + 9.691537956929451e-05) * dVar7 +
                            0.00023912911424355248) * dVar7 + 0.000590027440945586) * dVar7 +
                          0.0014558343870513183);
          dVar11 = dVar9 + 0.003592128036572481;
          if (0.003592128036572481 <= ABS(dVar9)) {
            dVar9 = (dVar9 - dVar11) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
          }
          else {
            dVar9 = (0.003592128036572481 - dVar11) + dVar9 + 0.0 + -1.253823608406629e-19;
          }
          dVar13 = dVar9 + dVar11;
          dVar12 = dVar7 * dVar13;
          dVar11 = dVar10 * dVar13 + ((dVar11 - dVar13) + dVar9) * dVar7 + (dVar7 * dVar13 - dVar12)
          ;
          dVar13 = dVar12 + dVar11;
          dVar9 = dVar13 + 0.008863235529902197;
          dVar11 = (dVar12 - dVar13) + dVar11;
          if (0.008863235529902197 <= ABS(dVar13)) {
            dVar11 = (dVar13 - dVar9) + 0.008863235529902197 + -7.63300580171831e-19 + dVar11;
          }
          else {
            dVar11 = (0.008863235529902197 - dVar9) + dVar13 + dVar11 + -7.63300580171831e-19;
          }
          dVar12 = dVar11 + dVar9;
          dVar13 = dVar7 * dVar12;
          dVar11 = dVar10 * dVar12 + ((dVar9 - dVar12) + dVar11) * dVar7 + (dVar7 * dVar12 - dVar13)
          ;
          dVar12 = dVar13 + dVar11;
          dVar9 = dVar12 + 0.021869488536155203;
          dVar11 = (dVar13 - dVar12) + dVar11;
          if (0.021869488536155203 <= ABS(dVar12)) {
            dVar11 = (dVar12 - dVar9) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar11;
          }
          else {
            dVar11 = (0.021869488536155203 - dVar9) + dVar12 + dVar11 + -1.7377829530067485e-19;
          }
          dVar12 = dVar11 + dVar9;
          dVar13 = dVar7 * dVar12;
          dVar11 = dVar10 * dVar12 + ((dVar9 - dVar12) + dVar11) * dVar7 + (dVar7 * dVar12 - dVar13)
          ;
          dVar12 = dVar13 + dVar11;
          dVar9 = dVar12 + 0.05396825396825397;
          dVar11 = (dVar13 - dVar12) + dVar11;
          if (0.05396825396825397 <= ABS(dVar12)) {
            dVar11 = (dVar12 - dVar9) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar11;
          }
          else {
            dVar11 = (0.05396825396825397 - dVar9) + dVar12 + dVar11 + -2.5552752154071065e-18;
          }
          dVar12 = dVar11 + dVar9;
          dVar13 = dVar7 * dVar12;
          dVar11 = dVar10 * dVar12 + ((dVar9 - dVar12) + dVar11) * dVar7 + (dVar7 * dVar12 - dVar13)
          ;
          dVar12 = dVar13 + dVar11;
          dVar9 = dVar12 + 0.13333333333333333;
          dVar11 = (dVar13 - dVar12) + dVar11;
          if (0.13333333333333333 <= ABS(dVar12)) {
            dVar11 = (dVar12 - dVar9) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar11;
          }
          else {
            dVar11 = (0.13333333333333333 - dVar9) + dVar12 + dVar11 + 1.8503717077085942e-18;
          }
          dVar12 = dVar11 + dVar9;
          dVar13 = dVar7 * dVar12;
          dVar9 = dVar10 * dVar12 + ((dVar9 - dVar12) + dVar11) * dVar7 + (dVar7 * dVar12 - dVar13);
          dVar11 = dVar13 + dVar9;
          dVar12 = dVar11 + 0.3333333333333333;
          dVar9 = (dVar13 - dVar11) + dVar9;
          if (0.3333333333333333 <= ABS(dVar11)) {
            dVar9 = (dVar11 - dVar12) + 0.3333333333333333 + 1.850371707708594e-17 + dVar9;
          }
          else {
            dVar9 = (0.3333333333333333 - dVar12) + dVar11 + dVar9 + 1.850371707708594e-17;
          }
          dVar13 = dVar9 + dVar12;
          dVar11 = dVar7 * dVar13;
          dVar7 = dVar10 * dVar13 + ((dVar12 - dVar13) + dVar9) * dVar7 + (dVar7 * dVar13 - dVar11);
          dVar9 = dVar11 + dVar7;
          dVar13 = local_3e8 * dVar9;
          dVar9 = dStack_3e0 * dVar9 + ((dVar11 - dVar9) + dVar7) * local_3e8 +
                  (local_3e8 * dVar9 - dVar13);
          dVar10 = dVar13 + dVar9;
          dVar7 = local_3e8 + dVar10;
          dVar9 = (dVar13 - dVar10) + dVar9;
          if (ABS(local_3e8) <= ABS(dVar10)) {
            dVar9 = (dVar10 - dVar7) + local_3e8 + dStack_3e0 + dVar9;
          }
          else {
            dVar9 = (local_3e8 - dVar7) + dVar10 + dVar9 + dStack_3e0;
          }
          dVar10 = dVar9 + dVar7;
          dVar9 = (dVar7 - dVar10) + dVar9;
          if (((ulong)dVar8 & 1) == 0) {
            dVar8 = 2.0010017156081504e-31;
            goto LAB_0013a400;
          }
          dVar7 = 3.493001211773521e-31;
LAB_001393bc:
          dVar11 = 1.0 / dVar10;
          dVar10 = ((((1.0 - dVar10 * dVar11) - (dVar10 * dVar11 - dVar10 * dVar11)) + 0.0) -
                   dVar11 * dVar9) / dVar10;
          dVar8 = dVar11 + dVar10;
          dVar10 = (dVar11 - dVar8) + dVar10;
          dVar11 = (dVar10 - dVar8 * dVar7) + dVar8;
          if (dVar10 + dVar8 * dVar7 + dVar8 != dVar11) goto LAB_00138b78;
        }
        else {
          dVar7 = local_3e8 + dStack_3e0;
          if (ABS(local_3e8) <= ABS(dStack_3e0)) {
            dStack_3e0 = (dStack_3e0 - dVar7) + local_3e8;
          }
          else {
            dStack_3e0 = (local_3e8 - dVar7) + dStack_3e0;
          }
          dVar11 = 1.0 / dVar7;
          dVar7 = ((((1.0 - dVar7 * dVar11) - (dVar7 * dVar11 - dVar7 * dVar11)) + 0.0) -
                  dVar11 * dStack_3e0) / dVar7;
          dVar13 = dVar11 + dVar7;
          dVar7 = (dVar11 - dVar13) + dVar7;
          dVar11 = (dVar7 - dVar13 * 1.2630005706112916e-18) + dVar13;
          if (dVar7 + dVar13 * 1.2630005706112916e-18 + dVar13 != dVar11) goto LAB_00139620;
        }
LAB_001393fc:
        dVar7 = -dVar11;
        goto joined_r0x00138b84;
      }
      lVar5 = (long)(int)(dVar11 * 256.0 + -15.5);
      lVar6 = lVar5 * 0x20;
      dVar17 = *(double *)(&DAT_001952e8 + lVar6);
      dVar12 = *(double *)(&DAT_001952f0 + lVar6);
      dVar11 = dVar11 - *(double *)(&DAT_001952e0 + lVar6);
      dVar10 = dVar13 + dVar11;
      dVar15 = dVar10 * dVar10;
      dVar14 = dVar10 + (dVar15 * 0.13333354920669913 + 0.3333333333332254) * dVar10 * dVar15;
      dVar9 = (dVar17 + dVar12) * dVar14;
      if (((ulong)dVar8 & 1) == 0) {
        dVar9 = dVar9 / (dVar12 - dVar14);
        dVar12 = (dVar9 - dVar17 * 2.5190005462624244e-17) + dVar17;
        if (dVar9 + dVar17 * 2.5190005462624244e-17 + dVar17 == dVar12) {
LAB_0013a010:
          dVar7 = dVar7 * dVar12;
          goto joined_r0x00138b84;
        }
        dVar12 = -dVar9;
        if (0.0 <= dVar9) {
          dVar12 = dVar9;
        }
        dVar14 = dVar12 * 7.810003762687232e-16 + dVar17 * 1.0010002105718581e-19;
        dVar12 = (dVar9 - dVar14) + dVar17;
        if (dVar9 + dVar14 + dVar17 == dVar12) goto LAB_00139a20;
      }
      else {
        dVar9 = dVar9 / (dVar14 + dVar17);
        dVar14 = dVar12 - (dVar9 - dVar12 * 2.6240008679864356e-17);
        if (dVar12 - (dVar9 + dVar12 * 2.6240008679864356e-17) == dVar14) {
LAB_00139fdc:
          dVar7 = -dVar7 * dVar14;
          goto joined_r0x00138b84;
        }
        dVar14 = -dVar9;
        if (0.0 <= dVar9) {
          dVar14 = dVar9;
        }
        dVar14 = dVar14 * 7.880002565448328e-16 + dVar12 * 1.0010002105718581e-19;
        dVar16 = dVar12 - (dVar9 - dVar14);
        if (dVar12 - (dVar9 + dVar14) == dVar16) {
          dVar7 = -dVar7 * dVar16;
          goto joined_r0x00138b84;
        }
      }
      dVar9 = *(double *)(&DAT_001952f8 + lVar5 * 0x20);
      if (ABS(dVar11) <= ABS(dVar13)) {
        dVar13 = (dVar13 - dVar10) + dVar11;
      }
      else {
        dVar13 = (dVar11 - dVar10) + dVar13;
      }
      dVar11 = (dVar10 * dVar10 - dVar15) + dVar13 * dVar10 * 2.0;
      dVar14 = dVar15 + dVar11;
      dVar11 = (dVar15 - dVar14) + dVar11;
      dVar12 = (dVar14 * (dVar14 * 0.008863235529902197 + 0.021869488536155203) +
               0.05396825396825397) * dVar14;
      dVar15 = dVar12 + 0.13333333333333333;
      if (0.13333333333333333 <= ABS(dVar12)) {
        dVar12 = (dVar12 - dVar15) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
      }
      else {
        dVar12 = (0.13333333333333333 - dVar15) + dVar12 + 0.0 + 1.8503717077085942e-18;
      }
      dVar18 = dVar12 + dVar15;
      dVar16 = dVar14 * dVar18;
      dVar12 = dVar11 * dVar18 + ((dVar15 - dVar18) + dVar12) * dVar14 + (dVar14 * dVar18 - dVar16);
      dVar15 = dVar16 + dVar12;
      dVar18 = dVar15 + 0.3333333333333333;
      dVar12 = (dVar16 - dVar15) + dVar12;
      if (0.3333333333333333 <= ABS(dVar15)) {
        dVar12 = (dVar15 - dVar18) + 0.3333333333333333 + 1.850371707708594e-17 + dVar12;
      }
      else {
        dVar12 = (0.3333333333333333 - dVar18) + dVar15 + dVar12 + 1.850371707708594e-17;
      }
      dVar16 = dVar12 + dVar18;
      dVar15 = dVar14 * dVar16;
      dVar11 = dVar11 * dVar16 + ((dVar18 - dVar16) + dVar12) * dVar14 + (dVar14 * dVar16 - dVar15);
      dVar12 = dVar15 + dVar11;
      dVar14 = dVar10 * dVar12;
      dVar11 = dVar13 * dVar12 + ((dVar15 - dVar12) + dVar11) * dVar10 + (dVar10 * dVar12 - dVar14);
      dVar12 = dVar14 + dVar11;
      dVar15 = dVar10 + dVar12;
      dVar11 = (dVar14 - dVar12) + dVar11;
      if (ABS(dVar10) <= ABS(dVar12)) {
        dVar13 = (dVar12 - dVar15) + dVar10 + dVar13 + dVar11;
      }
      else {
        dVar13 = (dVar10 - dVar15) + dVar12 + dVar11 + dVar13;
      }
      dVar10 = dVar13 + dVar15;
      dVar11 = dVar17 + dVar10;
      dVar13 = (dVar15 - dVar10) + dVar13;
      if (ABS(dVar17) <= ABS(dVar10)) {
        dVar12 = (dVar10 - dVar11) + dVar17 + dVar9 + dVar13;
      }
      else {
        dVar12 = (dVar17 - dVar11) + dVar10 + dVar13 + dVar9;
      }
      dVar15 = dVar17 * dVar10;
      dVar14 = dVar12 + dVar11;
      dVar9 = dVar9 * dVar10 + dVar13 * dVar17 + (dVar17 * dVar10 - dVar15);
      dVar12 = (dVar11 - dVar14) + dVar12;
      dVar11 = dVar15 + dVar9;
      dVar10 = 1.0 - dVar11;
      dVar9 = (dVar15 - dVar11) + dVar9;
      if (ABS(dVar11) < 1.0) {
        dVar9 = (((1.0 - dVar10) - dVar11) - dVar9) + 0.0;
      }
      else {
        dVar9 = ((1.0 - (dVar11 + dVar10)) + 0.0) - dVar9;
      }
      dVar11 = dVar9 + dVar10;
      dVar9 = (dVar10 - dVar11) + dVar9;
      if (((ulong)dVar8 & 1) == 0) {
        dVar10 = dVar14 / dVar11;
        dVar13 = 8.298001573076082e-30;
        dVar8 = (((dVar14 - dVar11 * dVar10) - (dVar11 * dVar10 - dVar11 * dVar10)) + dVar12) -
                dVar10 * dVar9;
LAB_0013a994:
        dVar12 = dVar10 + dVar8 / dVar11;
        dVar8 = (dVar10 - dVar12) + dVar8 / dVar11;
        dVar9 = (dVar8 - dVar12 * dVar13) + dVar12;
        if (dVar8 + dVar12 * dVar13 + dVar12 == dVar9) goto LAB_00138eac;
      }
      else {
        dVar10 = dVar11 / dVar14;
        dVar14 = ((((dVar11 - dVar14 * dVar10) - (dVar14 * dVar10 - dVar14 * dVar10)) + dVar9) -
                 dVar10 * dVar12) / dVar14;
        dVar8 = dVar10 + dVar14;
        dVar14 = (dVar10 - dVar8) + dVar14;
        dVar9 = (dVar14 - dVar8 * 8.298001573076082e-30) + dVar8;
        if (dVar14 + dVar8 * 8.298001573076082e-30 + dVar8 == dVar9) {
          dVar7 = -dVar7;
          goto LAB_00138eac;
        }
      }
    }
  }
  else {
    if (100000000.0 < dVar8) {
      uVar4 = FUN_0014e8b8(__x,&local_3e8,&dStack_3e0);
      dVar8 = local_3e8 + dStack_3e0;
      if (ABS(local_3e8) <= ABS(dStack_3e0)) {
        dStack_3e0 = (dStack_3e0 - dVar8) + local_3e8;
      }
      else {
        dStack_3e0 = (local_3e8 - dVar8) + dStack_3e0;
      }
      if (dVar8 < 0.0) {
        dVar7 = -dVar8;
        dVar9 = -dStack_3e0;
        dVar10 = -1.0;
      }
      else {
        dVar10 = 1.0;
        dVar7 = dVar8;
        dVar9 = dStack_3e0;
      }
      local_3e8 = dVar8;
      if (1e-07 < dVar7) {
        if (dVar7 <= 0.060799986124038696) {
          dVar7 = dVar8 * dVar8;
          dVar9 = dStack_3e0 +
                  ((((dVar7 * 0.008896546349534924 + 0.021869380598167253) * dVar7 +
                    0.05396825411095433) * dVar7 + 0.1333333333332673) * dVar7 + 0.3333333333333333)
                  * dVar8 * dVar7;
          if ((uVar4 & 1) == 0) {
            dVar7 = (dVar9 - dVar8 * 1.5030004078986521e-18) + dVar8;
            if (dVar9 + dVar8 * 1.5030004078986521e-18 + dVar8 == dVar7) goto joined_r0x00138b84;
          }
          else {
            dVar7 = dVar8 + dVar9;
            if (ABS(dVar8) <= ABS(dVar9)) {
              dVar9 = (dVar9 - dVar7) + dVar8;
            }
            else {
              dVar9 = (dVar8 - dVar7) + dVar9;
            }
            dVar8 = 1.0 / dVar7;
            dVar7 = ((((1.0 - dVar7 * dVar8) - (dVar7 * dVar8 - dVar7 * dVar8)) + 0.0) -
                    dVar8 * dVar9) / dVar7;
            dVar9 = dVar8 + dVar7;
            dVar7 = (dVar8 - dVar9) + dVar7;
            dVar8 = (dVar7 - dVar9 * 1.3650002119452054e-18) + dVar9;
            if (dVar7 + dVar9 * 1.3650002119452054e-18 + dVar9 == dVar8) {
              dVar7 = -dVar8;
              goto joined_r0x00138b84;
            }
          }
          uVar3 = FUN_001520a0(__x,auStack_3d8,10);
          FUN_0014fef0(auStack_3d8,&local_3e8,10);
          FUN_00150378(local_3e8,auStack_290,10);
          FUN_001505d0(auStack_3d8,auStack_290,auStack_148,10);
          FUN_0014fef0(auStack_148,&dStack_3e0,10);
          dVar8 = local_3e8 * local_3e8;
          dVar9 = (local_3e8 * local_3e8 - dVar8) + local_3e8 * dStack_3e0 * 2.0;
          dVar7 = dVar8 + dVar9;
          dVar9 = (dVar8 - dVar7) + dVar9;
          dVar8 = dVar7 * ((((((dVar7 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar7 +
                              3.927832388331683e-05) * dVar7 + 9.691537956929451e-05) * dVar7 +
                            0.00023912911424355248) * dVar7 + 0.000590027440945586) * dVar7 +
                          0.0014558343870513183);
          dVar10 = dVar8 + 0.003592128036572481;
          if (0.003592128036572481 <= ABS(dVar8)) {
            dVar8 = (dVar8 - dVar10) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
          }
          else {
            dVar8 = (0.003592128036572481 - dVar10) + dVar8 + 0.0 + -1.253823608406629e-19;
          }
          dVar11 = dVar8 + dVar10;
          dVar13 = dVar7 * dVar11;
          dVar10 = dVar9 * dVar11 + ((dVar10 - dVar11) + dVar8) * dVar7 + (dVar7 * dVar11 - dVar13);
          dVar11 = dVar13 + dVar10;
          dVar8 = dVar11 + 0.008863235529902197;
          dVar10 = (dVar13 - dVar11) + dVar10;
          if (0.008863235529902197 <= ABS(dVar11)) {
            dVar10 = (dVar11 - dVar8) + 0.008863235529902197 + -7.63300580171831e-19 + dVar10;
          }
          else {
            dVar10 = (0.008863235529902197 - dVar8) + dVar11 + dVar10 + -7.63300580171831e-19;
          }
          dVar13 = dVar10 + dVar8;
          dVar11 = dVar7 * dVar13;
          dVar10 = dVar9 * dVar13 + ((dVar8 - dVar13) + dVar10) * dVar7 + (dVar7 * dVar13 - dVar11);
          dVar13 = dVar11 + dVar10;
          dVar8 = dVar13 + 0.021869488536155203;
          dVar10 = (dVar11 - dVar13) + dVar10;
          if (0.021869488536155203 <= ABS(dVar13)) {
            dVar10 = (dVar13 - dVar8) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar10;
          }
          else {
            dVar10 = (0.021869488536155203 - dVar8) + dVar13 + dVar10 + -1.7377829530067485e-19;
          }
          dVar13 = dVar10 + dVar8;
          dVar11 = dVar7 * dVar13;
          dVar10 = dVar9 * dVar13 + ((dVar8 - dVar13) + dVar10) * dVar7 + (dVar7 * dVar13 - dVar11);
          dVar13 = dVar11 + dVar10;
          dVar8 = dVar13 + 0.05396825396825397;
          dVar10 = (dVar11 - dVar13) + dVar10;
          if (0.05396825396825397 <= ABS(dVar13)) {
            dVar10 = (dVar13 - dVar8) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar10;
          }
          else {
            dVar10 = (0.05396825396825397 - dVar8) + dVar13 + dVar10 + -2.5552752154071065e-18;
          }
          dVar13 = dVar10 + dVar8;
          dVar11 = dVar7 * dVar13;
          dVar10 = dVar9 * dVar13 + ((dVar8 - dVar13) + dVar10) * dVar7 + (dVar7 * dVar13 - dVar11);
          dVar13 = dVar11 + dVar10;
          dVar8 = dVar13 + 0.13333333333333333;
          dVar10 = (dVar11 - dVar13) + dVar10;
          if (0.13333333333333333 <= ABS(dVar13)) {
            dVar10 = (dVar13 - dVar8) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar10;
          }
          else {
            dVar10 = (0.13333333333333333 - dVar8) + dVar13 + dVar10 + 1.8503717077085942e-18;
          }
          dVar13 = dVar10 + dVar8;
          dVar11 = dVar7 * dVar13;
          dVar8 = dVar9 * dVar13 + ((dVar8 - dVar13) + dVar10) * dVar7 + (dVar7 * dVar13 - dVar11);
          dVar10 = dVar11 + dVar8;
          dVar13 = dVar10 + 0.3333333333333333;
          dVar8 = (dVar11 - dVar10) + dVar8;
          if (0.3333333333333333 <= ABS(dVar10)) {
            dVar8 = (dVar10 - dVar13) + 0.3333333333333333 + 1.850371707708594e-17 + dVar8;
          }
          else {
            dVar8 = (0.3333333333333333 - dVar13) + dVar10 + dVar8 + 1.850371707708594e-17;
          }
          dVar11 = dVar8 + dVar13;
          dVar10 = dVar7 * dVar11;
          dVar7 = dVar9 * dVar11 + ((dVar13 - dVar11) + dVar8) * dVar7 + (dVar7 * dVar11 - dVar10);
          dVar8 = dVar10 + dVar7;
          dVar11 = local_3e8 * dVar8;
          dVar8 = dStack_3e0 * dVar8 + ((dVar10 - dVar8) + dVar7) * local_3e8 +
                  (local_3e8 * dVar8 - dVar11);
          dVar9 = dVar11 + dVar8;
          dVar7 = local_3e8 + dVar9;
          dVar8 = (dVar11 - dVar9) + dVar8;
          if (ABS(local_3e8) <= ABS(dVar9)) {
            dVar8 = (dVar9 - dVar7) + local_3e8 + dStack_3e0 + dVar8;
          }
          else {
            dVar8 = (local_3e8 - dVar7) + dVar9 + dVar8 + dStack_3e0;
          }
          dVar9 = dVar8 + dVar7;
          dVar8 = (dVar7 - dVar9) + dVar8;
          if ((uVar3 & 1) == 0) {
            dVar7 = (dVar8 - dVar9 * 4.5600002552013535e-29) + dVar9;
            if (dVar8 + dVar9 * 4.5600002552013535e-29 + dVar9 == dVar7) goto joined_r0x00138b84;
          }
          else {
            dVar7 = 1.0 / dVar9;
            dVar9 = ((((1.0 - dVar9 * dVar7) - (dVar9 * dVar7 - dVar9 * dVar7)) + 0.0) -
                    dVar7 * dVar8) / dVar9;
            dVar8 = dVar7 + dVar9;
            dVar9 = (dVar7 - dVar8) + dVar9;
            dVar7 = (dVar9 - dVar8 * 4.5750008420556996e-29) + dVar8;
            if (dVar9 + dVar8 * 4.5750008420556996e-29 + dVar8 == dVar7) {
              dVar7 = -dVar7;
              goto joined_r0x00138b84;
            }
          }
          dVar7 = (double)FUN_00138738(__x);
          goto joined_r0x00138b84;
        }
        lVar5 = (long)(int)(dVar7 * 256.0 + -15.5);
        lVar6 = lVar5 * 0x20;
        dVar17 = *(double *)(&DAT_001952e8 + lVar6);
        dVar11 = *(double *)(&DAT_001952f0 + lVar6);
        dVar7 = dVar7 - *(double *)(&DAT_001952e0 + lVar6);
        dVar12 = dVar9 + dVar7;
        dVar14 = dVar12 * dVar12;
        dVar13 = dVar12 + (dVar14 * 0.13333354920669913 + 0.3333333333332254) * dVar12 * dVar14;
        dVar8 = (dVar17 + dVar11) * dVar13;
        if ((uVar4 & 1) == 0) {
          dVar8 = dVar8 / (dVar11 - dVar13);
          dVar11 = (dVar8 - dVar17 * 2.5190005462624244e-17) + dVar17;
          if (dVar8 + dVar17 * 2.5190005462624244e-17 + dVar17 == dVar11) {
            dVar7 = dVar10 * dVar11;
            goto joined_r0x00138b84;
          }
          dVar11 = -dVar8;
          if (0.0 <= dVar8) {
            dVar11 = dVar8;
          }
          dVar13 = dVar11 * 7.810003762687232e-16 + dVar17 * 1.0010002105718581e-19;
          dVar11 = (dVar8 - dVar13) + dVar17;
          if (dVar8 + dVar13 + dVar17 == dVar11) {
            dVar7 = dVar10 * dVar11;
            goto joined_r0x00138b84;
          }
        }
        else {
          dVar8 = dVar8 / (dVar13 + dVar17);
          dVar13 = dVar11 - (dVar8 - dVar11 * 2.6240008679864356e-17);
          if (dVar11 - (dVar8 + dVar11 * 2.6240008679864356e-17) == dVar13) {
            dVar7 = -dVar10 * dVar13;
            goto joined_r0x00138b84;
          }
          dVar13 = -dVar8;
          if (0.0 <= dVar8) {
            dVar13 = dVar8;
          }
          dVar15 = dVar13 * 7.880002565448328e-16 + dVar11 * 1.0010002105718581e-19;
          dVar13 = dVar11 - (dVar8 - dVar15);
          if (dVar11 - (dVar8 + dVar15) == dVar13) {
            dVar7 = -dVar10 * dVar13;
            goto joined_r0x00138b84;
          }
        }
        dVar8 = *(double *)(&DAT_001952f8 + lVar5 * 0x20);
        if (ABS(dVar7) <= ABS(dVar9)) {
          dVar9 = (dVar9 - dVar12) + dVar7;
        }
        else {
          dVar9 = (dVar7 - dVar12) + dVar9;
        }
        dVar7 = (dVar12 * dVar12 - dVar14) + dVar9 * dVar12 * 2.0;
        dVar15 = dVar14 + dVar7;
        dVar7 = (dVar14 - dVar15) + dVar7;
        dVar11 = (dVar15 * (dVar15 * 0.008863235529902197 + 0.021869488536155203) +
                 0.05396825396825397) * dVar15;
        dVar13 = dVar11 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar11)) {
          dVar11 = (dVar11 - dVar13) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
        }
        else {
          dVar11 = (0.13333333333333333 - dVar13) + dVar11 + 0.0 + 1.8503717077085942e-18;
        }
        dVar16 = dVar11 + dVar13;
        dVar14 = dVar15 * dVar16;
        dVar13 = dVar7 * dVar16 + ((dVar13 - dVar16) + dVar11) * dVar15 + (dVar15 * dVar16 - dVar14)
        ;
        dVar11 = dVar14 + dVar13;
        dVar16 = dVar11 + 0.3333333333333333;
        dVar13 = (dVar14 - dVar11) + dVar13;
        if (0.3333333333333333 <= ABS(dVar11)) {
          dVar13 = (dVar11 - dVar16) + 0.3333333333333333 + 1.850371707708594e-17 + dVar13;
        }
        else {
          dVar13 = (0.3333333333333333 - dVar16) + dVar11 + dVar13 + 1.850371707708594e-17;
        }
        dVar14 = dVar13 + dVar16;
        dVar11 = dVar15 * dVar14;
        dVar7 = dVar7 * dVar14 + ((dVar16 - dVar14) + dVar13) * dVar15 + (dVar15 * dVar14 - dVar11);
        dVar14 = dVar11 + dVar7;
        dVar13 = dVar12 * dVar14;
        dVar11 = dVar9 * dVar14 + ((dVar11 - dVar14) + dVar7) * dVar12 + (dVar12 * dVar14 - dVar13);
        dVar7 = dVar13 + dVar11;
        dVar14 = dVar12 + dVar7;
        dVar11 = (dVar13 - dVar7) + dVar11;
        if (ABS(dVar12) <= ABS(dVar7)) {
          dVar9 = (dVar7 - dVar14) + dVar12 + dVar9 + dVar11;
        }
        else {
          dVar9 = (dVar12 - dVar14) + dVar7 + dVar11 + dVar9;
        }
        dVar7 = dVar9 + dVar14;
        dVar11 = dVar17 + dVar7;
        dVar9 = (dVar14 - dVar7) + dVar9;
        if (ABS(dVar17) <= ABS(dVar7)) {
          dVar13 = (dVar7 - dVar11) + dVar17 + dVar8 + dVar9;
        }
        else {
          dVar13 = (dVar17 - dVar11) + dVar7 + dVar9 + dVar8;
        }
        dVar14 = dVar17 * dVar7;
        dVar12 = dVar13 + dVar11;
        dVar7 = dVar8 * dVar7 + dVar9 * dVar17 + (dVar17 * dVar7 - dVar14);
        dVar13 = (dVar11 - dVar12) + dVar13;
        dVar9 = dVar14 + dVar7;
        dVar8 = 1.0 - dVar9;
        dVar7 = (dVar14 - dVar9) + dVar7;
        if (ABS(dVar9) < 1.0) {
          dVar7 = (((1.0 - dVar8) - dVar9) - dVar7) + 0.0;
        }
        else {
          dVar7 = ((1.0 - (dVar9 + dVar8)) + 0.0) - dVar7;
        }
        dVar9 = dVar7 + dVar8;
        dVar7 = (dVar8 - dVar9) + dVar7;
        if ((uVar4 & 1) == 0) {
          dVar8 = dVar12 / dVar9;
          dVar9 = ((((dVar12 - dVar9 * dVar8) - (dVar9 * dVar8 - dVar9 * dVar8)) + dVar13) -
                  dVar8 * dVar7) / dVar9;
          dVar7 = dVar8 + dVar9;
          dVar9 = (dVar8 - dVar7) + dVar9;
          dVar8 = (dVar9 - dVar7 * 2.602000503455879e-25) + dVar7;
          if (dVar9 + dVar7 * 2.602000503455879e-25 + dVar7 == dVar8) {
            dVar7 = dVar10 * dVar8;
            goto joined_r0x00138b84;
          }
        }
        else {
          dVar8 = dVar9 / dVar12;
          dVar12 = ((((dVar9 - dVar12 * dVar8) - (dVar12 * dVar8 - dVar12 * dVar8)) + dVar7) -
                   dVar8 * dVar13) / dVar12;
          dVar7 = dVar8 + dVar12;
          dVar12 = (dVar8 - dVar7) + dVar12;
          dVar8 = (dVar12 - dVar7 * 2.602000503455879e-25) + dVar7;
          if (dVar12 + dVar7 * 2.602000503455879e-25 + dVar7 == dVar8) {
            dVar7 = -dVar10 * dVar8;
            goto joined_r0x00138b84;
          }
        }
      }
      dVar7 = (double)FUN_00138738(__x);
      goto joined_r0x00138b84;
    }
    dVar17 = __x * 0.6366197723675814 + 6755399441055744.0;
    dVar7 = dVar17 - 6755399441055744.0;
    dVar8 = (__x - dVar7 * 1.5707963407039642) - dVar7 * -1.3909067564377153e-08;
    dVar9 = dVar8 - dVar7 * -4.97899623147991e-17;
    dVar10 = dVar9 - dVar7 * -1.9034889620193266e-25;
    dStack_3e0 = ((dVar8 - dVar9) - dVar7 * -4.97899623147991e-17) +
                 ((dVar9 - dVar10) - dVar7 * -1.9034889620193266e-25);
    local_3e8 = dVar10 + dStack_3e0;
    if (ABS(dVar10) <= ABS(dStack_3e0)) {
      dStack_3e0 = (dStack_3e0 - local_3e8) + dVar10;
    }
    else {
      dStack_3e0 = (dVar10 - local_3e8) + dStack_3e0;
    }
    if (local_3e8 < 0.0) {
      dVar8 = -local_3e8;
      dVar9 = -dStack_3e0;
      dVar7 = -1.0;
    }
    else {
      dVar7 = 1.0;
      dVar8 = local_3e8;
      dVar9 = dStack_3e0;
    }
    if (dVar8 <= 1e-07) goto LAB_00138b78;
    if (0.060799986124038696 < dVar8) {
      lVar5 = (long)(int)(dVar8 * 256.0 + -15.5);
      lVar6 = lVar5 * 0x20;
      dVar15 = *(double *)(&DAT_001952e8 + lVar6);
      dVar12 = *(double *)(&DAT_001952f0 + lVar6);
      dVar8 = dVar8 - *(double *)(&DAT_001952e0 + lVar6);
      dVar11 = dVar9 + dVar8;
      dVar16 = dVar11 * dVar11;
      dVar13 = dVar11 + (dVar16 * 0.13333354920669913 + 0.3333333333332254) * dVar11 * dVar16;
      dVar10 = (dVar15 + dVar12) * dVar13;
      if (((ulong)dVar17 & 1) == 0) {
        dVar10 = dVar10 / (dVar12 - dVar13);
        dVar13 = (dVar10 - dVar15 * 2.5190005462624244e-17) + dVar15;
        if (dVar10 + dVar15 * 2.5190005462624244e-17 + dVar15 != dVar13) {
          dVar13 = -dVar10;
          if (0.0 <= dVar10) {
            dVar13 = dVar10;
          }
          dVar13 = dVar13 * 7.810003762687232e-16 + dVar15 * 1.0060000003868584e-19;
          dVar12 = (dVar10 - dVar13) + dVar15;
          if (dVar10 + dVar13 + dVar15 == dVar12) goto LAB_0013a010;
LAB_0013a14c:
          dVar10 = *(double *)(&DAT_001952f8 + lVar5 * 0x20);
          if (ABS(dVar8) <= ABS(dVar9)) {
            dVar9 = (dVar9 - dVar11) + dVar8;
          }
          else {
            dVar9 = (dVar8 - dVar11) + dVar9;
          }
          dVar8 = (dVar11 * dVar11 - dVar16) + dVar9 * dVar11 * 2.0;
          dVar14 = dVar16 + dVar8;
          dVar8 = (dVar16 - dVar14) + dVar8;
          dVar13 = (dVar14 * (dVar14 * 0.008863235529902197 + 0.021869488536155203) +
                   0.05396825396825397) * dVar14;
          dVar12 = dVar13 + 0.13333333333333333;
          if (0.13333333333333333 <= ABS(dVar13)) {
            dVar13 = (dVar13 - dVar12) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
          }
          else {
            dVar13 = (0.13333333333333333 - dVar12) + dVar13 + 0.0 + 1.8503717077085942e-18;
          }
          dVar18 = dVar13 + dVar12;
          dVar16 = dVar14 * dVar18;
          dVar13 = dVar8 * dVar18 + ((dVar12 - dVar18) + dVar13) * dVar14 +
                   (dVar14 * dVar18 - dVar16);
          dVar12 = dVar16 + dVar13;
          dVar18 = dVar12 + 0.3333333333333333;
          dVar13 = (dVar16 - dVar12) + dVar13;
          if (0.3333333333333333 <= ABS(dVar12)) {
            dVar13 = (dVar12 - dVar18) + 0.3333333333333333 + 1.850371707708594e-17 + dVar13;
          }
          else {
            dVar13 = (0.3333333333333333 - dVar18) + dVar12 + dVar13 + 1.850371707708594e-17;
          }
          dVar16 = dVar13 + dVar18;
          dVar12 = dVar14 * dVar16;
          dVar8 = dVar8 * dVar16 + ((dVar18 - dVar16) + dVar13) * dVar14 +
                  (dVar14 * dVar16 - dVar12);
          dVar13 = dVar12 + dVar8;
          dVar14 = dVar11 * dVar13;
          dVar8 = dVar9 * dVar13 + ((dVar12 - dVar13) + dVar8) * dVar11 + (dVar11 * dVar13 - dVar14)
          ;
          dVar13 = dVar14 + dVar8;
          dVar12 = dVar11 + dVar13;
          dVar8 = (dVar14 - dVar13) + dVar8;
          if (ABS(dVar11) <= ABS(dVar13)) {
            dVar9 = (dVar13 - dVar12) + dVar11 + dVar9 + dVar8;
          }
          else {
            dVar9 = (dVar11 - dVar12) + dVar13 + dVar8 + dVar9;
          }
          dVar8 = dVar9 + dVar12;
          dVar11 = dVar15 + dVar8;
          dVar9 = (dVar12 - dVar8) + dVar9;
          if (ABS(dVar15) <= ABS(dVar8)) {
            dVar12 = (dVar8 - dVar11) + dVar15 + dVar10 + dVar9;
          }
          else {
            dVar12 = (dVar15 - dVar11) + dVar8 + dVar9 + dVar10;
          }
          dVar13 = dVar15 * dVar8;
          dVar14 = dVar12 + dVar11;
          dVar8 = dVar10 * dVar8 + dVar9 * dVar15 + (dVar15 * dVar8 - dVar13);
          dVar12 = (dVar11 - dVar14) + dVar12;
          dVar10 = dVar13 + dVar8;
          dVar9 = 1.0 - dVar10;
          dVar8 = (dVar13 - dVar10) + dVar8;
          if (ABS(dVar10) < 1.0) {
            dVar8 = (((1.0 - dVar9) - dVar10) - dVar8) + 0.0;
          }
          else {
            dVar8 = ((1.0 - (dVar10 + dVar9)) + 0.0) - dVar8;
          }
          dVar11 = dVar8 + dVar9;
          dVar8 = (dVar9 - dVar11) + dVar8;
          if (((ulong)dVar17 & 1) == 0) {
            dVar10 = dVar14 / dVar11;
            dVar13 = 4.248003365792544e-31;
            dVar8 = (((dVar14 - dVar11 * dVar10) - (dVar11 * dVar10 - dVar11 * dVar10)) + dVar12) -
                    dVar10 * dVar8;
            goto LAB_0013a994;
          }
          dVar9 = dVar11 / dVar14;
          dVar14 = ((((dVar11 - dVar14 * dVar9) - (dVar14 * dVar9 - dVar14 * dVar9)) + dVar8) -
                   dVar9 * dVar12) / dVar14;
          dVar8 = dVar9 + dVar14;
          dVar14 = (dVar9 - dVar8) + dVar14;
          dVar9 = (dVar14 - dVar8 * 4.248003365792544e-31) + dVar8;
          if (dVar14 + dVar8 * 4.248003365792544e-31 + dVar8 == dVar9) {
            dVar7 = -dVar7;
            goto LAB_00138eac;
          }
          goto LAB_00138b78;
        }
      }
      else {
        dVar10 = dVar10 / (dVar13 + dVar15);
        dVar14 = dVar12 - (dVar10 - dVar12 * 2.6240008679864356e-17);
        if (dVar12 - (dVar10 + dVar12 * 2.6240008679864356e-17) == dVar14) goto LAB_00139fdc;
        dVar13 = -dVar10;
        if (0.0 <= dVar10) {
          dVar13 = dVar10;
        }
        dVar14 = dVar13 * 7.880002565448328e-16 + dVar12 * 1.0060000003868584e-19;
        dVar13 = dVar12 - (dVar10 - dVar14);
        if (dVar12 - (dVar10 + dVar14) != dVar13) goto LAB_0013a14c;
        dVar7 = -dVar7;
      }
LAB_001394d8:
      dVar7 = dVar7 * dVar13;
      goto joined_r0x00138b84;
    }
    dVar9 = local_3e8 * local_3e8;
    dVar8 = dStack_3e0 +
            ((((dVar9 * 0.008896546349534924 + 0.021869380598167253) * dVar9 + 0.05396825411095433)
              * dVar9 + 0.1333333333332673) * dVar9 + 0.3333333333333333) * local_3e8 * dVar9;
    if (((ulong)dVar17 & 1) == 0) {
      dVar7 = (dVar8 - local_3e8 * 1.4010007665647383e-18) + local_3e8;
      if (dVar8 + local_3e8 * 1.4010007665647383e-18 + local_3e8 == dVar7) goto joined_r0x00138b84;
    }
    else {
      dVar7 = local_3e8 + dVar8;
      if (ABS(local_3e8) <= ABS(dVar8)) {
        dVar8 = (dVar8 - dVar7) + local_3e8;
      }
      else {
        dVar8 = (local_3e8 - dVar7) + dVar8;
      }
      dVar10 = 1.0 / dVar7;
      dVar7 = ((((1.0 - dVar7 * dVar10) - (dVar7 * dVar10 - dVar7 * dVar10)) + 0.0) - dVar10 * dVar8
              ) / dVar7;
      dVar8 = dVar10 + dVar7;
      dVar7 = (dVar10 - dVar8) + dVar7;
      dVar11 = (dVar7 - dVar8 * 1.2630005706112916e-18) + dVar8;
      if (dVar7 + dVar8 * 1.2630005706112916e-18 + dVar8 == dVar11) goto LAB_001393fc;
    }
    dVar10 = (local_3e8 * local_3e8 - dVar9) + dStack_3e0 * local_3e8 * 2.0;
    dVar7 = dVar9 + dVar10;
    dVar10 = (dVar9 - dVar7) + dVar10;
    dVar8 = dVar7 * ((((((dVar7 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar7 +
                        3.927832388331683e-05) * dVar7 + 9.691537956929451e-05) * dVar7 +
                      0.00023912911424355248) * dVar7 + 0.000590027440945586) * dVar7 +
                    0.0014558343870513183);
    dVar9 = dVar8 + 0.003592128036572481;
    if (0.003592128036572481 <= ABS(dVar8)) {
      dVar8 = (dVar8 - dVar9) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
    }
    else {
      dVar8 = (0.003592128036572481 - dVar9) + dVar8 + 0.0 + -1.253823608406629e-19;
    }
    dVar11 = dVar8 + dVar9;
    dVar13 = dVar7 * dVar11;
    dVar9 = dVar10 * dVar11 + ((dVar9 - dVar11) + dVar8) * dVar7 + (dVar7 * dVar11 - dVar13);
    dVar11 = dVar13 + dVar9;
    dVar8 = dVar11 + 0.008863235529902197;
    dVar9 = (dVar13 - dVar11) + dVar9;
    if (0.008863235529902197 <= ABS(dVar11)) {
      dVar9 = (dVar11 - dVar8) + 0.008863235529902197 + -7.63300580171831e-19 + dVar9;
    }
    else {
      dVar9 = (0.008863235529902197 - dVar8) + dVar11 + dVar9 + -7.63300580171831e-19;
    }
    dVar13 = dVar9 + dVar8;
    dVar11 = dVar7 * dVar13;
    dVar9 = dVar10 * dVar13 + ((dVar8 - dVar13) + dVar9) * dVar7 + (dVar7 * dVar13 - dVar11);
    dVar13 = dVar11 + dVar9;
    dVar8 = dVar13 + 0.021869488536155203;
    dVar9 = (dVar11 - dVar13) + dVar9;
    if (0.021869488536155203 <= ABS(dVar13)) {
      dVar9 = (dVar13 - dVar8) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar9;
    }
    else {
      dVar9 = (0.021869488536155203 - dVar8) + dVar13 + dVar9 + -1.7377829530067485e-19;
    }
    dVar13 = dVar9 + dVar8;
    dVar11 = dVar7 * dVar13;
    dVar9 = dVar10 * dVar13 + ((dVar8 - dVar13) + dVar9) * dVar7 + (dVar7 * dVar13 - dVar11);
    dVar13 = dVar11 + dVar9;
    dVar8 = dVar13 + 0.05396825396825397;
    dVar9 = (dVar11 - dVar13) + dVar9;
    if (0.05396825396825397 <= ABS(dVar13)) {
      dVar9 = (dVar13 - dVar8) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar9;
    }
    else {
      dVar9 = (0.05396825396825397 - dVar8) + dVar13 + dVar9 + -2.5552752154071065e-18;
    }
    dVar13 = dVar9 + dVar8;
    dVar11 = dVar7 * dVar13;
    dVar9 = dVar10 * dVar13 + ((dVar8 - dVar13) + dVar9) * dVar7 + (dVar7 * dVar13 - dVar11);
    dVar13 = dVar11 + dVar9;
    dVar8 = dVar13 + 0.13333333333333333;
    dVar9 = (dVar11 - dVar13) + dVar9;
    if (0.13333333333333333 <= ABS(dVar13)) {
      dVar9 = (dVar13 - dVar8) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar9;
    }
    else {
      dVar9 = (0.13333333333333333 - dVar8) + dVar13 + dVar9 + 1.8503717077085942e-18;
    }
    dVar13 = dVar9 + dVar8;
    dVar11 = dVar7 * dVar13;
    dVar8 = dVar10 * dVar13 + ((dVar8 - dVar13) + dVar9) * dVar7 + (dVar7 * dVar13 - dVar11);
    dVar9 = dVar11 + dVar8;
    dVar13 = dVar9 + 0.3333333333333333;
    dVar8 = (dVar11 - dVar9) + dVar8;
    if (0.3333333333333333 <= ABS(dVar9)) {
      dVar8 = (dVar9 - dVar13) + 0.3333333333333333 + 1.850371707708594e-17 + dVar8;
    }
    else {
      dVar8 = (0.3333333333333333 - dVar13) + dVar9 + dVar8 + 1.850371707708594e-17;
    }
    dVar11 = dVar8 + dVar13;
    dVar9 = dVar7 * dVar11;
    dVar7 = dVar10 * dVar11 + ((dVar13 - dVar11) + dVar8) * dVar7 + (dVar7 * dVar11 - dVar9);
    dVar8 = dVar9 + dVar7;
    dVar10 = local_3e8 * dVar8;
    dVar9 = dStack_3e0 * dVar8 + ((dVar9 - dVar8) + dVar7) * local_3e8 +
            (local_3e8 * dVar8 - dVar10);
    dVar8 = dVar10 + dVar9;
    dVar7 = local_3e8 + dVar8;
    dVar9 = (dVar10 - dVar8) + dVar9;
    if (ABS(local_3e8) <= ABS(dVar8)) {
      dVar9 = (dVar8 - dVar7) + local_3e8 + dStack_3e0 + dVar9;
    }
    else {
      dVar9 = (local_3e8 - dVar7) + dVar8 + dVar9 + dStack_3e0;
    }
    dVar10 = dVar9 + dVar7;
    dVar9 = (dVar7 - dVar10) + dVar9;
    if (((ulong)dVar17 & 1) != 0) {
      dVar7 = 6.936000344587855e-26;
      goto LAB_001393bc;
    }
    dVar8 = 6.935004407695013e-26;
LAB_0013a400:
    dVar7 = (dVar9 - dVar10 * dVar8) + dVar10;
    if (dVar9 + dVar10 * dVar8 + dVar10 == dVar7) goto joined_r0x00138b84;
  }
LAB_00138b78:
  dVar7 = (double)FUN_00138738(__x);
joined_r0x00138b84:
  if ((uVar1 & 0xc00000) == 0) {
    return dVar7;
  }
  fpcr = uVar1;
  return dVar7;
}

