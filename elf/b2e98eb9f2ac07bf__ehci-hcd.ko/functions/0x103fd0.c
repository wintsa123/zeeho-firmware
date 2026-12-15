// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00103fd0
// address: 0x103fd0
// body: available
// range: 0x103fd0-0x104123 inclusive
// range: 0x104128-0x10415b inclusive
// range: 0x104160-0x104193 inclusive
// range: 0x104198-0x1041f3 inclusive
// range: 0x1041f8-0x104333 inclusive
// range: 0x104338-0x10439b inclusive
// range: 0x1043a0-0x1043b3 inclusive
// range: 0x1043b8-0x104463 inclusive
// range: 0x104468-0x104503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00103fd0(long param_1,long param_2,long param_3)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  ushort uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  
  lVar1 = param_3 + 0x10;
  _mcount();
  lVar21 = *(long *)(param_2 + 8);
  bVar8 = false;
  lVar20 = *(long *)(param_3 + 0x10);
  uVar2 = *(ushort *)(param_3 + 0x68);
  iVar4 = *(int *)(param_1 + 0x128) * 8;
  uVar5 = uVar2 - 1;
  uVar13 = *(uint *)(lVar21 + 0x10) << 3;
  if (*(char *)(param_3 + 9) != '\0') {
    uVar13 = *(uint *)(lVar21 + 0x10);
  }
  if ((lVar1 == lVar20) && (*(long *)(param_1 + -0x98) != *(long *)(param_2 + 0x50))) {
    if (*(ushort *)(param_3 + 0x56) == 29999) {
      uVar11 = FUN_00100ec0(*(undefined8 *)(param_3 + 0x30));
      uVar18 = uVar11 & 0xffffffff;
      if (uVar11 < 0xfffffffffffff001) {
        FUN_001007b0(param_1 + 0x302,uVar11);
        iVar10 = *(int *)(param_1 + 0x298) + 1;
        *(int *)(param_1 + 0x298) = iVar10;
        uVar6 = iVar10 * -8 & uVar5;
        uVar9 = uVar2 + uVar6;
        do {
          uVar9 = uVar9 - 1;
          if (*(char *)(param_3 + 9) == '\0') {
            uVar12 = uVar9 & 7;
            if (((uVar12 < 6) &&
                ((int)((uint)(byte)*(ushort *)(param_3 + 0x52) << (ulong)uVar12) < 0x80)) &&
               (((uint)*(ushort *)(param_3 + 0x52) << (ulong)uVar12 & 0xffff0000) == 0)) {
              uVar17 = *(byte *)(param_3 + 0x5c) - 1 & uVar9;
              iVar10 = FUN_00101f48(param_1,*(undefined2 *)(param_3 + 0x50),
                                    *(undefined1 *)(param_3 + 0x5d),uVar11,uVar17 >> 3,uVar17 & 7);
              if (iVar10 != 0) {
                uVar3 = *(ushort *)(param_3 + 0x52);
                bVar15 = (byte)uVar12;
                uVar12 = *(int *)(param_1 + 0x19c) - (uint)*(byte *)(param_3 + 0x5a);
                do {
                  uVar14 = (uint)(byte)uVar3;
                  if (uVar14 != 0) {
                    if (uVar12 < *(byte *)(param_1 + (ulong)uVar17 + 0x2c2)) break;
                    uVar19 = uVar17;
                    while( true ) {
                      uVar19 = uVar19 + 1;
                      uVar14 = uVar14 >> 1;
                      if (uVar14 == 0) break;
                      if (uVar12 < *(byte *)(param_1 + (ulong)uVar19 + 0x2c2)) goto LAB_001043a0;
                    }
                  }
                  if (*(byte *)(param_3 + 0x5b) != 0) {
                    if ((uVar17 & 7) + 2 < 8) {
                      uVar14 = (uVar17 & 0xfffffff8) + (uVar17 & 7) + 2;
                      uVar16 = 0x400;
                      do {
                        uVar7 = uVar3 & uVar16;
                        uVar18 = (ulong)uVar14;
                        uVar16 = uVar16 << 1;
                        uVar14 = uVar14 + 1;
                        if ((uVar7 != 0) &&
                           (*(int *)(param_1 + 0x19c) - (uint)*(byte *)(param_3 + 0x5b) <
                            (uint)*(byte *)(param_1 + uVar18 + 0x2c2))) goto LAB_001043a0;
                      } while ((uVar17 & 0xfffffff8) + 8 != uVar14);
                    }
                  }
                  uVar17 = uVar17 + *(byte *)(param_3 + 0x5c);
                  if (0x3f < uVar17) {
                    uVar6 = (uint)uVar3 << (ulong)(uVar17 & 7);
                    *(short *)(param_3 + 0x52) = (short)uVar6;
                    *(uint *)(param_3 + 100) = uVar6 & 0xffff;
                    goto LAB_00104358;
                  }
                } while( true );
              }
            }
          }
          else {
            uVar12 = *(byte *)(param_3 + 0x5c) - 1 & uVar9;
            if (0x3f < uVar12) {
LAB_00104354:
              bVar15 = (byte)uVar9 & 7;
LAB_00104358:
              *(byte *)(param_3 + 0x59) = bVar15;
              uVar6 = *(ushort *)(param_3 + 0x54) - 1 & uVar9 >> 3;
              *(short *)(param_3 + 0x56) = (short)uVar6;
              *(byte *)(param_3 + 0x58) = *(char *)(param_3 + 0x5d) - 1U & (byte)uVar6;
              FUN_00101188(param_1,param_3,1);
              goto LAB_001041e8;
            }
            bVar15 = *(byte *)(param_1 + (ulong)uVar12 + 0x2c2);
            while ((uint)bVar15 <= *(int *)(param_1 + 0x19c) - (uint)*(byte *)(param_3 + 0x5a)) {
              uVar12 = uVar12 + *(byte *)(param_3 + 0x5c);
              if (0x3f < uVar12) goto LAB_00104354;
              bVar15 = *(byte *)(param_1 + (ulong)uVar12 + 0x2c2);
            }
          }
LAB_001043a0:
        } while (uVar6 < uVar9);
        uVar18 = 0xffffffe4;
      }
      goto LAB_00104164;
    }
    uVar9 = (uint)*(byte *)(param_3 + 0x59) + (uint)*(ushort *)(param_3 + 0x56) * 8;
LAB_001041e8:
    bVar8 = true;
    *(uint *)(param_3 + 0x60) = uVar9;
  }
  if ((*(byte *)(param_1 + 0x2b5) >> 3 & 1) == 0) {
    uVar9 = *(uint *)(*(long *)(param_1 + 0xc0) + 0xc);
    DataSynchronizationBarrier(3,1,0);
  }
  else {
    uVar9 = FUN_00103ef8(param_1 + 0xc0);
  }
  uVar6 = iVar4 - 1;
  uVar9 = uVar6 & uVar9;
  if (*(int *)(param_1 + 0x150) == 0) {
    uVar12 = uVar9 + 9 & 0xfffffff8;
    if (*(int *)(param_1 + 0x194) != 0) goto LAB_00104074;
LAB_00104134:
    uVar17 = uVar9 >> 3;
    *(uint *)(param_1 + 0x18c) = uVar17;
  }
  else {
    uVar12 = uVar9 + *(int *)(param_1 + 0x150);
    if (*(int *)(param_1 + 0x194) == 0) goto LAB_00104134;
LAB_00104074:
    uVar17 = *(uint *)(param_1 + 0x18c);
  }
  uVar14 = uVar6 & uVar12 + uVar17 * -8;
  uVar12 = *(int *)(param_3 + 0x60) + uVar17 * -8 & uVar6;
  if (bVar8) goto LAB_001041a0;
  uVar19 = (uint)uVar2;
  uVar9 = uVar9 + uVar17 * -8 & uVar6;
  if (lVar1 == lVar20 || uVar19 <= uVar12) {
    if ((lVar1 == lVar20) && (uVar19 + uVar9 < uVar12)) {
      if ((*(uint *)(param_2 + 100) >> 1 & 1) == 0) {
        uVar9 = uVar9 + iVar4;
        iVar10 = iVar4;
LAB_0010421c:
        uVar5 = (uVar5 - uVar12) + uVar9 & -uVar19;
        if (uVar5 < uVar13) {
          uVar9 = uVar13 - uVar19;
        }
        else {
          uVar9 = uVar13 - uVar19;
          uVar5 = uVar9;
          if (lVar1 == lVar20) {
            FUN_00100e10(param_3,lVar21);
            uVar11 = 1;
            uVar5 = 0;
            if (uVar19 != 0) {
              uVar5 = uVar13 / uVar19;
            }
            *(uint *)(param_2 + 0xac) = uVar5;
            lVar21 = 0;
            goto LAB_001040d0;
          }
        }
        uVar13 = uVar5;
        uVar5 = 0;
        if (uVar19 != 0) {
          uVar5 = uVar13 / uVar2;
        }
        *(uint *)(param_2 + 0xac) = uVar5;
        if (lVar21 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          *(uint *)(lVar21 + 0x14) = uVar5;
        }
      }
      else {
LAB_001041a0:
        uVar9 = uVar13 - uVar2;
        uVar11 = 0;
        uVar12 = uVar14 + (uVar12 - uVar14 & uVar5);
        uVar13 = 0;
        iVar10 = 0;
      }
    }
    else {
      if ((uVar12 < uVar14) && ((*(uint *)(param_2 + 100) >> 1 & 1) != 0)) goto LAB_001041a0;
      if (uVar12 < uVar9) {
        iVar10 = 0;
        goto LAB_0010421c;
      }
      uVar9 = uVar13 - uVar19;
      uVar11 = 0;
      uVar13 = 0;
      iVar10 = 0;
    }
LAB_001040d0:
    if (uVar12 + uVar9 < (uint)(iVar10 + iVar4)) {
      uVar12 = uVar12 + uVar17 * 8;
      uVar5 = uVar6 & uVar12;
      *(uint *)(param_3 + 0x60) = uVar13 + uVar12 & uVar6;
      *(uint *)(param_2 + 0xa0) = uVar5;
      if (*(char *)(param_3 + 9) == '\0') {
        *(int *)(param_2 + 0xa0) = (int)uVar5 >> 3;
      }
      return uVar11;
    }
  }
  uVar18 = 0xffffffe5;
LAB_00104164:
  FUN_00100e10(param_3,lVar21);
  *(undefined8 *)(param_2 + 8) = 0;
  return uVar18;
}

