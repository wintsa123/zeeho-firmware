// 功能：功能未能确认；可见对 QIODevice::read、strncmp 的调用。
// rea decompile_all
// name: FUN_00102db4
// address: 0x102db4
// body: available
// range: 0x102db4-0x10327f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f13ab29d39a484dae3844eb293bc28198413cb8aef497c8eb5aadf4a4d9d459e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102db4(long *param_1,undefined8 param_2,uint *param_3)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar13;
  uint uVar12;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  byte *pbVar22;
  int iVar23;
  long local_20;
  undefined8 local_18;
  byte local_10 [4];
  byte bStack_c;
  ushort local_b;
  ushort local_9;
  byte local_7;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  uVar9 = (**(code **)(*param_1 + 0x78))();
  cVar5 = (**(code **)(*param_1 + 0x60))(param_1);
  if ((cVar5 == '\0') && (bVar6 = (**(code **)(*param_1 + 0x88))(param_1,0), bVar6 != 0)) {
    QIODevice::read((longlong)param_1);
    if (*(int *)(local_20 + 4) != 0) {
      bVar3 = 0;
      uVar18 = 0;
      uVar17 = 0;
      uVar20 = 0;
      uVar14 = 0;
      iVar23 = 0;
      iVar16 = 0;
      iVar15 = 0;
      bVar21 = 0;
LAB_00102eb4:
      iVar19 = *(int *)(local_20 + 4);
      if (iVar19 != 0) {
        pbVar10 = (byte *)(local_20 + *(long *)(local_20 + 0x10));
LAB_00102ed0:
        do {
          bVar7 = bVar21 | iVar19 == 0;
          if (bVar21 != 0 || iVar19 == 0) goto LAB_00103238;
          iVar19 = iVar19 + -1;
          pbVar22 = pbVar10 + 1;
          bVar1 = *pbVar10;
          uVar11 = (uint)bVar1;
          pbVar10 = pbVar22;
          bVar21 = bVar7;
          if (bVar3 < 0x12) {
            uVar12 = (uint)bVar1;
            uVar13 = (uint)bVar1;
            switch(bVar3) {
            case 0:
              uVar11 = uVar14 + 1;
              local_10[(int)uVar14] = bVar1;
              bVar3 = uVar11 == 6;
              if ((bool)bVar3) {
                uVar11 = 0;
              }
              uVar14 = uVar11;
              goto LAB_00102ed0;
            case 1:
              local_10[(int)uVar14] = bVar1;
              if (uVar14 != 6) {
LAB_00102f28:
                uVar14 = uVar14 + 1;
                goto LAB_00102ed0;
              }
              bVar3 = 2;
              uVar17 = (uint)CONCAT11(local_10[1],local_10[0]);
              uVar18 = (uint)CONCAT11(local_10[3],local_10[2]);
              iVar15 = 2 << (ulong)(bStack_c & 7);
              iVar16 = iVar15;
              if ((char)bStack_c < '\0') {
                if (iVar19 < iVar15 * 3) {
                  uVar14 = 0;
                  iVar23 = 0;
                  goto LAB_00102ed0;
                }
                iVar19 = iVar19 + iVar15 * -3;
                pbVar22 = pbVar22 + iVar15 * 3;
              }
LAB_00102fa0:
              bVar3 = 4;
              break;
            default:
              local_10[(int)uVar14] = bVar1;
              if (uVar14 != 2) goto LAB_00102f28;
              iVar23 = iVar23 + 1;
              if (iVar23 < iVar15) break;
              if (bVar3 != 3) goto LAB_00102fa0;
              goto LAB_00102fcc;
            case 4:
              local_10[(int)uVar14] = bVar1;
              uVar14 = uVar14 + 1;
              if (uVar13 == 0x2c) {
                bVar3 = 5;
              }
              else if (uVar13 == 0x3b) {
                bVar3 = 0x10;
              }
              else {
                bVar21 = 0;
                if (uVar12 != 0x21) {
                  bVar21 = bVar6;
                }
                bVar3 = 9;
                if (uVar12 != 0x21) {
                  bVar3 = 0x11;
                }
              }
              goto LAB_00102ed0;
            case 5:
              local_10[(int)uVar14] = bVar1;
              if (uVar14 != 9) goto LAB_00102f28;
              uVar14 = (uint)local_b;
              if (local_b < 200) {
                uVar14 = 200;
              }
              if (uVar14 < uVar17 / 10) {
                uVar17 = 0xffffffff;
              }
              uVar14 = (uint)local_9;
              if (local_9 < 200) {
                uVar14 = 200;
              }
              if (uVar14 < uVar18 / 10) {
                if ((int)uVar17 < 1) {
                  uVar18 = 0xffffffff;
                  goto LAB_0010307c;
                }
LAB_00103088:
                uVar18 = (uint)CONCAT11(bStack_c,local_10[3]) + (uint)local_9;
              }
              else {
                if ((int)uVar17 < 1) {
LAB_0010307c:
                  uVar17 = (uint)CONCAT11(local_10[2],local_10[1]) + (uint)local_b;
                }
                if ((int)uVar18 < 1) goto LAB_00103088;
              }
              local_18 = CONCAT44(uVar18,uVar17);
              FUN_001046d4(param_2,&local_18);
              if ((char)local_7 < '\0') {
                iVar15 = 2 << (ulong)(local_7 & 7);
                if (iVar19 < iVar15 * 3) {
                  bVar3 = 3;
                  iVar23 = 0;
                  break;
                }
                iVar19 = iVar19 + iVar15 * -3;
                pbVar22 = pbVar22 + iVar15 * 3;
              }
              else {
                iVar15 = iVar16;
              }
LAB_00102fcc:
              bVar3 = 6;
              break;
            case 6:
              bVar3 = 7;
              if (0xc < uVar12) {
                bVar3 = 0x11;
              }
              break;
            case 7:
              if (uVar13 == 0) {
LAB_00102f3c:
                bVar3 = 4;
                uVar20 = uVar11;
                goto LAB_00102ed0;
              }
              if (iVar19 < (int)uVar13) {
                bVar3 = 8;
                uVar20 = uVar11;
                goto LAB_00102ed0;
              }
LAB_00103108:
              iVar19 = iVar19 - uVar11;
              pbVar22 = pbVar22 + bVar1;
              uVar20 = uVar11;
              break;
            case 8:
              uVar14 = uVar14 + 1;
              if (uVar14 != uVar20) goto LAB_00102ed0;
              bVar3 = 7;
              break;
            case 9:
              if (uVar12 != 0xf9) {
                bVar4 = uVar12 == 0xff;
                bVar3 = 0xb;
                bVar7 = 0xe;
                goto LAB_00103140;
              }
              bVar3 = 10;
              break;
            case 10:
              if ((int)uVar14 < 5) {
                local_10[(int)uVar14] = bVar1;
              }
              uVar14 = uVar14 + 1;
              if (uVar14 == local_10[0] + 1) goto LAB_001031c4;
              goto LAB_00102ed0;
            case 0xb:
              if ((int)uVar14 < 0xb) {
                local_10[(int)uVar14] = bVar1;
              }
              uVar14 = uVar14 + 1;
              if (uVar14 != local_10[0] + 1) goto LAB_00102ed0;
              iVar8 = strncmp((char *)(local_10 + 1),"NETSCAPE",8);
              if (iVar8 == 0) {
                bVar3 = 0xc;
                uVar14 = 0;
                goto LAB_00102ed0;
              }
LAB_001031c4:
              bVar3 = 0xe;
              break;
            case 0xc:
              bVar4 = uVar12 == 0;
              bVar3 = 4;
              bVar7 = 0xd;
              uVar20 = uVar11;
LAB_00103140:
              if (!bVar4) {
                bVar3 = bVar7;
              }
              break;
            case 0xd:
              if ((int)uVar14 < 3) {
                local_10[(int)uVar14] = bVar1;
              }
              uVar14 = uVar14 + 1;
              if (uVar20 == uVar14) {
                bVar3 = 0xe;
                *param_3 = (uint)CONCAT11(local_10[2],local_10[1]);
              }
              goto LAB_00102ed0;
            case 0xe:
              if (uVar12 == 0) {
                uVar14 = 0;
                goto LAB_00102f3c;
              }
              if ((int)uVar12 <= iVar19) goto LAB_00103108;
              bVar3 = 0xf;
              uVar20 = uVar11;
              break;
            case 0xf:
              uVar14 = uVar14 + 1;
              if (uVar20 == uVar14) {
                bVar3 = 0xe;
              }
              goto LAB_00102ed0;
            case 0x10:
              bVar21 = bVar6;
              goto LAB_00102ed0;
            case 0x11:
              goto switchD_00102f04_caseD_11;
            }
            uVar14 = 0;
            pbVar10 = pbVar22;
          }
        } while( true );
      }
    }
switchD_00102f04_caseD_11:
    (**(code **)(*param_1 + 0x88))(param_1,uVar9);
    FUN_00104484(&local_20);
  }
  return;
LAB_00103238:
  QIODevice::read((longlong)param_1);
  lVar2 = local_20;
  local_20 = local_18;
  local_18 = lVar2;
  FUN_00104484(&local_18);
  goto LAB_00102eb4;
}

