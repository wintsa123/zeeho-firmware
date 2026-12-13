// 功能：功能未能确认；可见对 ov_openinit、AudioOGGfuntion 的调用。
// rea decompile_all
// name: OGGframeDec2
// address: 0x103bb8
// body: available
// range: 0x103bb8-0x103cb3 inclusive
// range: 0x103cb8-0x103d93 inclusive
// range: 0x103d98-0x103de3 inclusive
// range: 0x103de8-0x103e2b inclusive
// range: 0x103e30-0x1041f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OGGframeDec2(long *param_1,short *param_2,int *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__s1;
  long lVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  short sVar12;
  long lVar13;
  short *psVar14;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  ulong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar9 = (long *)param_1[2];
  lVar10 = *param_1;
  lVar13 = *plVar9;
  *param_3 = 0;
  local_3c = 0;
  if (*(int *)(lVar10 + 0x30) != 0) {
    do {
      if ((int)param_1[3] == 0) {
        ov_openinit(lVar13 + 0x10);
        *(undefined4 *)(param_1 + 3) = 1;
      }
      if (*(int *)(param_1[1] + 0x28) != 0) {
        iVar4 = AudioOGGfuntion(lVar13 + 0x10,param_1);
        if (iVar4 != -2) {
          if (iVar4 < 0) {
            return iVar4;
          }
          if (iVar4 == 0x88) {
            return 0;
          }
          iVar5 = ov_read2(lVar13 + 0x10,param_2,0x6000,&local_3c);
          if (iVar5 != -5) {
            if (iVar5 == 0) {
              lVar10 = param_1[2];
              *(undefined4 *)(lVar13 + 0x2d8) = 0;
              if (*(char *)(lVar10 + 0x5c) == '\x01') {
                return 5;
              }
              goto switchD_00103f74_caseD_0;
            }
            if (iVar5 < 0) {
              return iVar4;
            }
            lVar10 = *(long *)(lVar13 + 0x60);
            iVar5 = iVar5 >> 1;
            iVar6 = *(int *)(lVar10 + 4);
            switch(iVar6) {
            case 0:
              goto switchD_00103f74_caseD_0;
            case 1:
            case 2:
              iVar7 = iVar5 << 1;
              goto LAB_00103f20;
            case 3:
              if (iVar5 != 0) {
                iVar7 = 0;
                iVar6 = 0;
                psVar14 = param_2;
                do {
                  iVar11 = (int)*psVar14 + ((int)psVar14[2] >> 1);
                  sVar12 = 0x7fff;
                  if ((iVar11 < 0x8000) && (sVar12 = (short)iVar11, iVar11 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  *param_2 = sVar12;
                  sVar12 = 0x7fff;
                  iVar11 = (int)psVar14[1] + ((int)psVar14[2] >> 1);
                  if ((iVar11 < 0x8000) && (sVar12 = (short)iVar11, iVar11 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  iVar6 = iVar6 + 3;
                  param_2[1] = sVar12;
                  iVar7 = iVar7 + 2;
                  psVar14 = psVar14 + 3;
                  param_2 = param_2 + 2;
                } while (iVar6 < iVar5);
LAB_00103f1c:
                iVar7 = iVar7 << 1;
LAB_00103f20:
                lVar13 = *(long *)(lVar13 + 0x70);
                lVar8 = param_1[1];
                *param_3 = iVar7;
                *(int *)(lVar8 + 4) =
                     (int)(((double)lVar13 * 1000.0) / (double)*(int *)(lVar10 + 8));
                return iVar4;
              }
              break;
            case 4:
              if (iVar5 != 0) {
                uVar3 = iVar5 - 1U >> 2;
                psVar1 = param_2 + (ulong)uVar3 * 4 + 4;
                psVar14 = param_2;
                do {
                  iVar5 = (int)*psVar14 + ((int)psVar14[2] + (int)psVar14[3] >> 1);
                  sVar12 = 0x7fff;
                  if ((iVar5 < 0x8000) && (sVar12 = (short)iVar5, iVar5 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  *param_2 = sVar12;
                  sVar12 = 0x7fff;
                  iVar5 = (int)psVar14[1] + ((int)psVar14[2] + (int)psVar14[3] >> 1);
                  if ((iVar5 < 0x8000) && (sVar12 = (short)iVar5, iVar5 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  psVar14 = psVar14 + 4;
                  param_2[1] = sVar12;
                  param_2 = param_2 + 2;
                } while (psVar14 != psVar1);
                iVar7 = (uVar3 + 1) * 4;
                goto LAB_00103f20;
              }
              break;
            case 5:
              if (iVar5 != 0) {
                iVar7 = 0;
                iVar6 = 0;
                psVar14 = param_2;
                do {
                  iVar11 = (int)*param_2 + ((int)param_2[2] >> 1) + (int)param_2[3];
                  sVar12 = 0x7fff;
                  if ((iVar11 < 0x8000) && (sVar12 = (short)iVar11, iVar11 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  *psVar14 = sVar12;
                  sVar12 = 0x7fff;
                  iVar11 = (int)param_2[1] + ((int)param_2[2] >> 1) + (int)param_2[4];
                  if ((iVar11 < 0x8000) && (sVar12 = (short)iVar11, iVar11 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  iVar6 = iVar6 + 5;
                  psVar14[1] = sVar12;
                  iVar7 = iVar7 + 2;
                  param_2 = param_2 + 5;
                  psVar14 = psVar14 + 2;
                } while (iVar6 < iVar5);
                goto LAB_00103f1c;
              }
              break;
            case 6:
              if (iVar5 != 0) {
                iVar7 = 0;
                iVar6 = 0;
                psVar14 = param_2;
                do {
                  iVar11 = (int)*psVar14 + ((int)psVar14[2] + (int)psVar14[5] >> 1) +
                           (int)psVar14[3];
                  sVar12 = 0x7fff;
                  if ((iVar11 < 0x8000) && (sVar12 = (short)iVar11, iVar11 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  *param_2 = sVar12;
                  sVar12 = 0x7fff;
                  iVar11 = (int)psVar14[1] + ((int)psVar14[2] + (int)psVar14[5] >> 1) +
                           (int)psVar14[4];
                  if ((iVar11 < 0x8000) && (sVar12 = (short)iVar11, iVar11 < -0x8000)) {
                    sVar12 = -0x8000;
                  }
                  iVar6 = iVar6 + 6;
                  param_2[1] = sVar12;
                  iVar7 = iVar7 + 2;
                  psVar14 = psVar14 + 6;
                  param_2 = param_2 + 2;
                } while (iVar6 < iVar5);
                goto LAB_00103f1c;
              }
              break;
            default:
              if (iVar5 != 0) {
                iVar7 = 0;
                iVar11 = 0;
                psVar14 = param_2;
                do {
                  iVar11 = iVar11 + iVar6;
                  iVar7 = iVar7 + 2;
                  *psVar14 = *param_2;
                  psVar1 = param_2 + 1;
                  param_2 = param_2 + iVar6;
                  psVar14[1] = *psVar1;
                  psVar14 = psVar14 + 2;
                } while (iVar11 < iVar5);
                goto LAB_00103f1c;
              }
            }
            iVar7 = 0;
            goto LAB_00103f20;
          }
        }
        if (*(char *)(param_1[2] + 0x5c) == '\x01') {
          return 5;
        }
        goto switchD_00103f74_caseD_0;
      }
      __s1 = (void *)AudioOGG_sync_bufferin
                               (*(undefined8 *)(lVar13 + 0x30),
                                *(undefined4 *)
                                 (**(long **)(*param_1 + 0x48) +
                                  (ulong)*(uint *)(*(long **)(*param_1 + 0x48) + 1) * 0x20 + 0x18));
      lVar10 = *param_1;
      iVar4 = (**(code **)(lVar10 + 0x60))
                        (__s1,*(undefined4 *)
                               (**(long **)(lVar10 + 0x48) +
                                (ulong)*(uint *)(*(long **)(lVar10 + 0x48) + 1) * 0x20 + 0x18),
                         lVar10);
      if (0 < iVar4) {
        AudioOGG_sync_wrote(*(undefined8 *)(lVar13 + 0x30),iVar4);
      }
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_30 = 0;
      uStack_28 = 0;
      AudioOGGpack_readinit(&local_30,*(undefined8 *)(*(long *)(lVar13 + 0x30) + 0x10));
      iVar5 = *(int *)(lVar13 + 0x2dc);
      while (iVar5 < 2) {
        while( true ) {
          iVar5 = AudioOGGpack_bytes(&local_30);
          if (iVar4 <= iVar5) {
            lVar10 = *(long *)(lVar13 + 0x30);
            *(undefined4 *)(*(long *)(lVar10 + 8) + 0xc) = 0;
            *(undefined4 *)(lVar10 + 0x18) = 0;
            goto LAB_00103d70;
          }
          iVar5 = AudioOGGpack_read(&local_30,8);
          local_34 = 0;
          local_38 = 0;
          _v_readstring(&local_30,__s1,6);
          iVar6 = memcmp(__s1,"vorbis",6);
          if (iVar6 != 0) goto switchD_00103f74_caseD_0;
          if (iVar5 == 1) {
            iVar5 = _vorbis_unpack_info(*(undefined8 *)(lVar13 + 0x60),&local_30);
            if (iVar5 != 0) goto switchD_00103f74_caseD_0;
            lVar8 = *(long *)(lVar13 + 0x60);
            lVar10 = param_1[1];
            iVar5 = *(int *)(lVar8 + 4);
            iVar6 = *(int *)(lVar8 + 8);
            uVar2 = *(undefined4 *)(lVar8 + 0x10);
            *(int *)(lVar10 + 8) = iVar6;
            *(undefined4 *)(lVar10 + 0xc) = uVar2;
            *(uint *)(lVar10 + 0x10) = (1 < iVar5) + 1;
            uVar2 = 0;
            if ((long)iVar6 != 0) {
              uVar2 = (undefined4)(((long)*(int *)(lVar10 + 0x1c) * 0x177000) / (long)iVar6);
            }
            *(undefined4 *)(lVar10 + 4) = uVar2;
          }
          else if ((iVar5 == 5) &&
                  (iVar5 = _vorbis_unpack_books(*(undefined8 *)(lVar13 + 0x60),&local_30),
                  iVar5 != 0)) goto switchD_00103f74_caseD_0;
          if ((local_30 & 7) == 0) break;
          AudioOGGpack_read(&local_30,8 - ((uint)local_30 & 7));
          iVar5 = *(int *)(lVar13 + 0x2dc) + 1;
          *(int *)(lVar13 + 0x2dc) = iVar5;
          if (1 < iVar5) goto LAB_00103d54;
        }
        iVar5 = *(int *)(lVar13 + 0x2dc) + 1;
        *(int *)(lVar13 + 0x2dc) = iVar5;
      }
LAB_00103d54:
      lVar10 = *(long *)(lVar13 + 0x30);
      lVar8 = param_1[1];
      *(undefined4 *)(*(long *)(lVar10 + 8) + 0xc) = 0;
      *(undefined4 *)(lVar10 + 0x18) = 0;
      *(undefined4 *)(lVar8 + 0x28) = 1;
LAB_00103d70:
    } while (*(int *)(*param_1 + 0x30) != 0);
    plVar9 = (long *)param_1[2];
  }
  if (*(char *)((long)plVar9 + 0x5c) == '\x01') {
    iVar4 = 5;
  }
  else {
switchD_00103f74_caseD_0:
    iVar4 = -2;
  }
  return iVar4;
}

