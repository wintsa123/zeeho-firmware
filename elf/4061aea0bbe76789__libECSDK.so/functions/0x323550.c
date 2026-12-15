// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00323550
// address: 0x323550
// body: available
// range: 0x323550-0x323a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00323550(long *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint local_100;
  int local_c4;
  undefined1 local_c0 [16];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [128];
  
  lVar12 = *param_1;
  lVar13 = (long)param_2;
  *param_3 = 0;
  local_c4 = 0;
  if (*(char *)((long)param_1 + lVar13 + 0x38a) == '\0') {
    local_c0 = FUN_00332af0();
    lVar7 = FUN_00322480(lVar12,local_c0,1);
    if (-1 < lVar7) {
      iVar6 = 0;
      uVar11 = 0;
      do {
        lVar14 = uVar11 * 4;
        uVar10 = (uint)uVar11;
        lVar15 = (long)(int)uVar10;
        iVar1 = *(int *)((long)param_1 + lVar14 + 0x278);
        iVar5 = iVar6;
        if (iVar1 == -1) {
LAB_00323710:
          iVar6 = iVar5;
          if (uVar10 == 1) {
            if (iVar5 == 0) {
              return 0;
            }
            if (param_1[0x10] == 0) {
              iVar5 = FUN_00323440(param_1,param_2,uVar11 & 0xffffffff);
              if (iVar5 == 0) {
                return 0;
              }
            }
            bVar2 = *(byte *)((long)param_1 + 0x38c);
            if ((char)bVar2 < '\0') {
              lVar13 = param_1[0x24];
            }
            else if ((bVar2 >> 6 & 1) == 0) {
              if ((bVar2 >> 3 & 1) == 0) {
                lVar13 = param_1[0x1a];
              }
              else {
                lVar13 = param_1[0x20];
              }
            }
            else {
              lVar13 = param_1[0x2c];
            }
            lVar7 = param_1[0x32];
            uVar9 = FUN_00327d08(local_c4,auStack_80,0x80);
            FUN_0033cde0(lVar12,"Failed to connect to %s port %ld: %s",lVar13,lVar7,uVar9);
            if (*(int *)(lVar12 + 0x1168) == 0x6e) {
              iVar5 = 0x1c;
            }
            return iVar5;
          }
        }
        else {
          local_100 = uVar10 ^ 1;
          uVar4 = FUN_00327ee0(0xffffffff,0xffffffff,iVar1,0);
          if (uVar4 != 0) {
            if ((uVar4 == 2) || ((*(byte *)((long)param_1 + 0x38f) >> 1 & 1) != 0)) {
              cVar3 = FUN_00322408(*(undefined4 *)((long)param_1 + lVar14 + 0x278),&local_c4);
              if (cVar3 != '\0') {
                *(undefined4 *)((long)param_1 + lVar13 * 4 + 0x270) =
                     *(undefined4 *)((long)param_1 + lVar15 * 4 + 0x278);
                param_1[0xe] = param_1[lVar15 + 0xf];
                *(undefined4 *)((long)param_1 + lVar15 * 4 + 0x278) = 0xffffffff;
                if (*(int *)((long)param_1 + (long)(int)local_100 * 4 + 0x278) != -1) {
                  FUN_003229c0(param_1);
                  *(undefined4 *)((long)param_1 + (long)(int)local_100 * 4 + 0x278) = 0xffffffff;
                }
                bVar2 = *(byte *)((long)param_1 + 0x38c);
                if (-1 < (char)bVar2) goto LAB_00323958;
                if ((bVar2 >> 6 & 1) == 0) {
                  if ((bVar2 >> 3 & 1) == 0) {
                    if (param_2 == 1) {
                      lVar7 = param_1[0x1d];
                      goto LAB_003239c4;
                    }
                    lVar7 = param_1[0x1a];
                  }
                  else {
                    lVar7 = param_1[0x20];
                    if (param_2 == 1) {
LAB_003239c4:
                      uVar10 = (uint)*(ushort *)(param_1 + 0x34);
                      goto LAB_0032378c;
                    }
                  }
                  if ((bVar2 >> 4 & 1) == 0) {
                    uVar10 = *(uint *)(param_1 + 0x33);
                  }
                  else {
                    uVar10 = *(uint *)((long)param_1 + 0x19c);
                  }
                }
                else {
                  uVar10 = *(uint *)(param_1 + 0x2e);
                  lVar7 = param_1[0x2c];
                }
LAB_0032378c:
                uVar4 = *(uint *)(param_1 + 0x27);
                *(byte *)((long)param_1 + 0x38f) = *(byte *)((long)param_1 + 0x38f) | 0x10;
                if (uVar4 == 5) {
LAB_003237b8:
                  iVar6 = FUN_00328e10(param_1[0x28],param_1[0x29],lVar7,uVar10,param_2,param_1);
                }
                else {
                  if (uVar4 < 6) {
                    if (uVar4 != 4) {
LAB_003239e4:
                      FUN_0033cde0(*param_1,"unknown proxytype option given");
                      *(byte *)((long)param_1 + 0x38f) = *(byte *)((long)param_1 + 0x38f) & 0xef;
                      return 7;
                    }
                  }
                  else if (uVar4 != 6) {
                    if (uVar4 != 7) goto LAB_003239e4;
                    goto LAB_003237b8;
                  }
                  iVar6 = FUN_003288f0(param_1[0x28],lVar7,uVar10,param_2,param_1);
                }
                *(byte *)((long)param_1 + 0x38f) = *(byte *)((long)param_1 + 0x38f) & 0xef;
                if (iVar6 != 0) {
                  return iVar6;
                }
LAB_00323958:
                *(undefined1 *)((long)param_1 + lVar13 + 0x38a) = 1;
                *param_3 = 1;
                if (param_2 == 0) {
                  FUN_00334208(lVar12,4);
                }
                if (*(int *)((long)param_1 + 0xbc) == 3) {
                  FUN_003226c0(param_1,*(undefined4 *)((long)param_1 + lVar13 * 4 + 0x270));
                }
                FUN_0033e528(param_1);
                return 0;
              }
              FUN_0033cca8(lVar12,"Connection failed\n");
            }
            else if ((uVar4 >> 2 & 1) != 0) {
              FUN_00322408(*(undefined4 *)((long)param_1 + lVar14 + 0x278),&local_c4);
            }
LAB_00323678:
            if (local_c4 != 0) goto LAB_00323680;
            goto LAB_00323710;
          }
          local_c4 = 0;
          lVar14 = FUN_00332b58(local_c0._0_8_,local_c0._8_8_,param_1[0x72],param_1[0x73]);
          if (lVar14 < param_1[0x75]) {
            if (uVar11 != 0) goto LAB_00323678;
          }
          else {
            FUN_0033cca8(lVar12,"After %ldms connect time, move on!\n");
            local_c4 = 0x6e;
            if (uVar11 != 0) goto LAB_00323680;
          }
          if (param_1[0x10] == 0) {
            lVar14 = FUN_00332b58(local_c0._0_8_,local_c0._8_8_,param_1[0x72],param_1[0x73]);
            if (*(long *)(lVar12 + 0x7a0) <= lVar14) {
              FUN_00323440(param_1,param_2,1);
            }
          }
          if (local_c4 != 0) {
LAB_00323680:
            iVar1 = local_c4;
            *(int *)(lVar12 + 0x1168) = local_c4;
            piVar8 = __errno_location();
            *piVar8 = iVar1;
            if (param_1[uVar11 + 0xf] != 0) {
              FUN_00333308(param_1[uVar11 + 0xf],auStack_b0,0x2e);
              lVar14 = param_1[0x32];
              uVar9 = FUN_00327d08(local_c4,auStack_80,0x80);
              FUN_0033cca8(lVar12,"connect to %s port %ld failed: %s\n",auStack_b0,lVar14,uVar9);
              lVar14 = lVar7 >> 1;
              if (*(long *)(param_1[uVar11 + 0xf] + 0x28) == 0) {
                lVar14 = lVar7;
              }
              param_1[0x75] = lVar14;
              iVar5 = FUN_00323440(param_1,param_2,uVar11 & 0xffffffff);
              if ((iVar5 == 7) &&
                 (*(int *)((long)param_1 + (long)(int)(uVar10 ^ 1) * 4 + 0x278) != -1)) {
                iVar5 = iVar6;
              }
            }
            goto LAB_00323710;
          }
        }
        uVar11 = uVar11 + 1;
      } while( true );
    }
    iVar6 = 0x1c;
    FUN_0033cde0(lVar12,"Connection time-out");
  }
  else {
    iVar6 = 0;
    *param_3 = 1;
  }
  return iVar6;
}

