// 功能：功能未能确认；可见对 AudioAACENCTnsInit、AudioAACENCMaxBitrate 的调用。
// rea decompile_all
// name: AudioAACENCfaacEncSetConfiguration
// address: 0x10ad38
// body: available
// range: 0x10ad38-0x10afb3 inclusive
// range: 0x10afb8-0x10b0a3 inclusive
// range: 0x10b0a8-0x10b183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioAACENCfaacEncSetConfiguration(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  ulong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x4c);
  iVar10 = *(int *)(param_2 + 0x14);
  iVar14 = *(int *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x24);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  param_1[0x19547] = *(undefined4 *)(param_2 + 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0x50);
  param_1[0x19546] = uVar1;
  param_1[0x19544] = iVar10;
  param_1[0x19545] = iVar14;
  param_1[0x19548] = uVar3;
  param_1[0x1954e] = uVar4;
  param_1[0x19552] = iVar2;
  param_1[0x19553] = uVar5;
  if ((((iVar2 != 1) && ((iVar2 == 0 || (1 < iVar2 - 3U)))) || (iVar14 == 3)) ||
     (iVar10 != 0 && iVar14 == 4)) {
    return 0;
  }
  AudioAACENCTnsInit();
  uVar17 = *(ulong *)(param_2 + 0x28);
  uVar7 = AudioAACENCMaxBitrate(*(undefined8 *)(param_1 + 1));
  if ((uVar7 & 0xffffffff) < uVar17) {
    return 0;
  }
  uVar11 = *(ulong *)(param_2 + 0x28);
  uVar6 = *(uint *)(param_2 + 0x30);
  uVar7 = *(ulong *)(param_1 + 1);
  uVar17 = 0;
  if (uVar11 == 0) {
LAB_0010adf0:
    *(ulong *)(param_1 + 0x19549) = uVar17;
    if (uVar6 == 0) {
      uVar17 = *(ulong *)(param_2 + 0x34);
      uVar6 = (int)uVar17 * 0x78 + 4000;
      *(uint *)(param_2 + 0x30) = uVar6;
      goto joined_r0x0010b090;
    }
  }
  else {
    uVar17 = uVar11;
    if (uVar6 == 0) {
      dVar20 = 29500.0;
      *(undefined8 *)(param_2 + 0x34) = 100;
      dVar19 = ((double)uVar11 * 44100.0) / (double)uVar7;
      if (dVar19 <= 29500.0) {
        if ((dVar19 != 29500.0 && dVar19 >= 29500.0) || (dVar19 < 29500.0)) {
          uVar6 = 5000;
        }
        else {
          uVar6 = 5000;
          dVar20 = dVar19;
        }
      }
      else {
        dVar20 = 37500.0;
        if (dVar19 <= 37500.0) {
          uVar13 = 5000;
          iVar14 = 0x733c;
          uVar6 = 7000;
          iVar10 = 0x927c;
        }
        else {
          dVar20 = 47000.0;
          if (dVar19 <= 47000.0) {
            uVar13 = 7000;
            iVar14 = 0x927c;
            uVar6 = 10000;
            iVar10 = 47000;
          }
          else {
            dVar20 = 64000.0;
            if (dVar19 <= 64000.0) {
              uVar13 = 10000;
              iVar14 = 47000;
              uVar6 = 16000;
              iVar10 = 64000;
            }
            else {
              dVar20 = 76000.0;
              iVar10 = 76000;
              iVar14 = 64000;
              uVar6 = 20000;
              uVar13 = 16000;
            }
          }
        }
        dVar21 = (double)iVar14;
        if (dVar20 < dVar19) {
          dVar19 = dVar20;
        }
        dVar20 = dVar21;
        if (dVar21 <= dVar19) {
          dVar20 = dVar19;
        }
        if (uVar13 < uVar6) {
          if (iVar14 == iVar10) {
            iVar10 = iVar14 + 1;
          }
          dVar19 = log((double)uVar6 / (double)uVar13);
          dVar21 = log((double)iVar10 / dVar21);
          dVar19 = pow(dVar20 / (double)iVar10,dVar19 / dVar21);
          uVar7 = *(ulong *)(param_1 + 1);
          uVar6 = (uint)((double)uVar6 * dVar19);
        }
      }
      uVar6 = (uint)(((double)uVar6 * (double)uVar7) / 44100.0);
      uVar17 = (ulong)(((double)uVar7 * dVar20) / 44100.0);
      *(uint *)(param_2 + 0x30) = uVar6;
      *(ulong *)(param_2 + 0x28) = uVar17;
      if (uVar6 < 0x3e81) goto LAB_0010adf0;
      uVar6 = 16000;
      *(undefined4 *)(param_2 + 0x30) = 16000;
    }
    *(ulong *)(param_1 + 0x19549) = uVar17;
  }
  uVar17 = *(ulong *)(param_2 + 0x34);
joined_r0x0010b090:
  if (uVar6 < 100) {
    uVar11 = 100;
    param_1[0x1954b] = 100;
  }
  else {
    param_1[0x1954b] = uVar6;
    uVar11 = (ulong)uVar6;
  }
  if (uVar7 >> 1 < uVar11) {
    param_1[0x1954b] = (int)(uVar7 >> 1);
  }
  if (uVar17 < 0x1f5) {
    if (uVar17 < 10) {
      uVar17 = 10;
      *(undefined8 *)(param_2 + 0x34) = 10;
    }
  }
  else {
    uVar17 = 500;
    *(undefined8 *)(param_2 + 0x34) = 500;
  }
  pcVar15 = *(code **)(*(long *)(param_1 + 0x19594) + 8);
  *(ulong *)(param_1 + 0x1954c) = uVar17;
  *(double *)(param_1 + 0x1959a) = (double)*(ulong *)(param_2 + 0x34);
  (*pcVar15)(param_1 + 0x19537,param_1 + 0x19527,*param_1);
  if (*(int *)(param_2 + 0x48) != 0) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  lVar16 = *(long *)(param_1 + 7);
  uVar1 = *(undefined4 *)(lVar16 + 8);
  uVar3 = *(undefined4 *)(lVar16 + 0xc);
  *(undefined ***)(param_1 + 0x19594) = &AudioAACENCpsymodel2;
  param_1[0x19551] = 0;
  (*(code *)AudioAACENCpsymodel2)
            (param_1 + 0x19537,param_1 + 0x19527,*param_1,param_1[1],lVar16 + 0x10,uVar1,
             lVar16 + 0xdc,uVar3);
  if (param_1 + 0x19554 < (undefined4 *)(param_2 + 100U) &&
      (undefined4 *)(param_2 + 0x54U) < param_1 + 0x19558) {
    puVar8 = (undefined4 *)(param_2 + 0x54U);
    puVar12 = param_1 + 0x19554;
    do {
      puVar9 = puVar8 + 1;
      *puVar12 = *puVar8;
      puVar8 = puVar9;
      puVar12 = puVar12 + 1;
    } while (puVar9 != (undefined4 *)(param_2 + 0x154U));
  }
  else {
    uVar18 = *(undefined8 *)(param_2 + 0x54);
    *(undefined8 *)(param_1 + 0x19556) = *(undefined8 *)(param_2 + 0x5c);
    *(undefined8 *)(param_1 + 0x19554) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 100);
    *(undefined8 *)(param_1 + 0x1955a) = *(undefined8 *)(param_2 + 0x6c);
    *(undefined8 *)(param_1 + 0x19558) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x74);
    *(undefined8 *)(param_1 + 0x1955e) = *(undefined8 *)(param_2 + 0x7c);
    *(undefined8 *)(param_1 + 0x1955c) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x84);
    *(undefined8 *)(param_1 + 0x19562) = *(undefined8 *)(param_2 + 0x8c);
    *(undefined8 *)(param_1 + 0x19560) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x94);
    *(undefined8 *)(param_1 + 0x19566) = *(undefined8 *)(param_2 + 0x9c);
    *(undefined8 *)(param_1 + 0x19564) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0xa4);
    *(undefined8 *)(param_1 + 0x1956a) = *(undefined8 *)(param_2 + 0xac);
    *(undefined8 *)(param_1 + 0x19568) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0xb4);
    *(undefined8 *)(param_1 + 0x1956e) = *(undefined8 *)(param_2 + 0xbc);
    *(undefined8 *)(param_1 + 0x1956c) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0xc4);
    *(undefined8 *)(param_1 + 0x19572) = *(undefined8 *)(param_2 + 0xcc);
    *(undefined8 *)(param_1 + 0x19570) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0xd4);
    *(undefined8 *)(param_1 + 0x19576) = *(undefined8 *)(param_2 + 0xdc);
    *(undefined8 *)(param_1 + 0x19574) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0xe4);
    *(undefined8 *)(param_1 + 0x1957a) = *(undefined8 *)(param_2 + 0xec);
    *(undefined8 *)(param_1 + 0x19578) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0xf4);
    *(undefined8 *)(param_1 + 0x1957e) = *(undefined8 *)(param_2 + 0xfc);
    *(undefined8 *)(param_1 + 0x1957c) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x104);
    *(undefined8 *)(param_1 + 0x19582) = *(undefined8 *)(param_2 + 0x10c);
    *(undefined8 *)(param_1 + 0x19580) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x114);
    *(undefined8 *)(param_1 + 0x19586) = *(undefined8 *)(param_2 + 0x11c);
    *(undefined8 *)(param_1 + 0x19584) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x124);
    *(undefined8 *)(param_1 + 0x1958a) = *(undefined8 *)(param_2 + 300);
    *(undefined8 *)(param_1 + 0x19588) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x134);
    *(undefined8 *)(param_1 + 0x1958e) = *(undefined8 *)(param_2 + 0x13c);
    *(undefined8 *)(param_1 + 0x1958c) = uVar18;
    uVar18 = *(undefined8 *)(param_2 + 0x144);
    *(undefined8 *)(param_1 + 0x19592) = *(undefined8 *)(param_2 + 0x14c);
    *(undefined8 *)(param_1 + 0x19590) = uVar18;
  }
  return 1;
}

