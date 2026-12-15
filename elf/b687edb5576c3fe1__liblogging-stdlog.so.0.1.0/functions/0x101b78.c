// 功能：功能未能确认；检查条件 param_3[1] == 0。
// rea decompile_all
// name: FUN_00101b78
// address: 0x101b78
// body: available
// range: 0x101b78-0x102087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fe9810ba67f86570d540f89cb1beb4ea51d2c05ebc610d0f2f3a76fe7570349
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101b78(long param_1,long param_2,byte *param_3,ulong *param_4)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  ulong uVar12;
  byte *pbVar13;
  int local_4;
  
  param_2 = param_2 + -1;
  local_4 = 0;
  do {
    iVar1 = local_4;
    bVar2 = *param_3;
    if ((bVar2 == 0) || ((int)param_2 <= local_4)) goto LAB_00101bc8;
    pbVar13 = param_3 + 1;
    if (bVar2 == 0x25) {
      if (param_3[1] == 0) {
LAB_00101bc8:
        *(undefined1 *)(param_1 + local_4) = 0;
        return;
      }
      if ((byte)(param_3[1] - 0x30) < 10) {
        for (; (byte)(*pbVar13 - 0x30) < 10; pbVar13 = pbVar13 + 1) {
        }
        if (*pbVar13 == 0x2e) {
          do {
            pbVar13 = pbVar13 + 1;
          } while ((byte)(*pbVar13 - 0x30) < 10);
        }
      }
      bVar2 = *pbVar13;
      if (bVar2 == 0x6a) {
        pbVar13 = pbVar13 + 1;
        iVar9 = 6;
      }
      else if (bVar2 < 0x6b) {
        if (bVar2 == 0) goto LAB_00101bc8;
        if (bVar2 == 0x68) {
          if (pbVar13[1] == 0x68) {
            pbVar13 = pbVar13 + 2;
            iVar9 = 5;
          }
          else {
            pbVar13 = pbVar13 + 1;
            iVar9 = 4;
          }
        }
        else {
LAB_00101cc4:
          iVar9 = 0;
        }
      }
      else if (bVar2 == 0x6c) {
        if (pbVar13[1] == 0x6c) {
          pbVar13 = pbVar13 + 2;
          iVar9 = 2;
        }
        else {
          pbVar13 = pbVar13 + 1;
          iVar9 = 1;
        }
      }
      else {
        if (bVar2 != 0x7a) goto LAB_00101cc4;
        pbVar13 = pbVar13 + 1;
        iVar9 = 3;
      }
      bVar2 = *pbVar13;
      if (bVar2 == 0x66) {
        iVar1 = *(int *)((long)param_4 + 0x1c);
        puVar7 = (undefined8 *)*param_4;
        if ((iVar1 < 0) && (*(int *)((long)param_4 + 0x1c) = iVar1 + 0x10, iVar1 + 0x10 < 1)) {
          puVar7 = (undefined8 *)(param_4[2] + (long)iVar1);
        }
        else {
          *param_4 = (long)puVar7 + 0xfU & 0xfffffffffffffff8;
        }
        FUN_00101a74(*puVar7,param_1,param_2,&local_4);
      }
      else if (bVar2 < 0x67) {
        if (bVar2 == 0x58) {
LAB_00101e14:
          iVar1 = (int)param_4[3];
          puVar6 = (ulong *)*param_4;
          if ((iVar9 == 2) || (((iVar9 == 1 || (iVar9 == 3)) || (iVar9 == 6)))) {
            if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
              puVar6 = (ulong *)(param_4[1] + (long)iVar1);
            }
            else {
              *param_4 = (long)puVar6 + 0xfU & 0xfffffffffffffff8;
            }
            uVar12 = *puVar6;
          }
          else {
            if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
              puVar6 = (ulong *)(param_4[1] + (long)iVar1);
            }
            else {
              *param_4 = (long)puVar6 + 0xbU & 0xfffffffffffffff8;
            }
            uVar12 = (ulong)(uint)*puVar6;
          }
          if (bVar2 == 0x75) {
            FUN_001019b4(param_1,param_2,&local_4);
          }
          else {
            uVar4 = 0x41;
            if (bVar2 == 0x78) {
              uVar4 = 0x61;
            }
LAB_00101f80:
            FUN_00101920(param_1,param_2,&local_4,uVar12,uVar4);
          }
        }
        else {
          if (0x58 < bVar2) {
            if (bVar2 != 99) {
              if (bVar2 == 100) goto LAB_00101d88;
              goto LAB_00101d2c;
            }
            iVar9 = (int)param_4[3];
            puVar8 = (undefined4 *)*param_4;
            if ((iVar9 < 0) && (*(int *)(param_4 + 3) = iVar9 + 8, iVar9 + 8 < 1)) {
              puVar8 = (undefined4 *)(param_4[1] + (long)iVar9);
            }
            else {
              *param_4 = (long)puVar8 + 0xbU & 0xfffffffffffffff8;
            }
            uVar3 = (undefined1)*puVar8;
            goto LAB_00102040;
          }
          if (bVar2 == 0) goto LAB_00101bc8;
          if (bVar2 != 0x25) goto LAB_00101d2c;
          *(undefined1 *)(param_1 + local_4) = 0x25;
          local_4 = local_4 + 1;
        }
      }
      else if (bVar2 == 0x73) {
        iVar1 = (int)param_4[3];
        puVar7 = (undefined8 *)*param_4;
        if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
          puVar7 = (undefined8 *)(param_4[1] + (long)iVar1);
        }
        else {
          *param_4 = (long)puVar7 + 0xfU & 0xfffffffffffffff8;
        }
        pcVar11 = (char *)*puVar7;
LAB_00101e70:
        FUN_00101b3c(param_1,param_2,&local_4,pcVar11);
      }
      else {
        if (bVar2 < 0x74) {
          if (bVar2 == 0x69) {
LAB_00101d88:
            iVar1 = (int)param_4[3];
            plVar5 = (long *)*param_4;
            if ((((iVar9 == 2) || (iVar9 == 1)) || (iVar9 == 3)) || (iVar9 == 6)) {
              if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
                plVar5 = (long *)(param_4[1] + (long)iVar1);
              }
              else {
                *param_4 = (long)plVar5 + 0xfU & 0xfffffffffffffff8;
              }
              lVar10 = *plVar5;
            }
            else {
              if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
                plVar5 = (long *)(param_4[1] + (long)iVar1);
              }
              else {
                *param_4 = (long)plVar5 + 0xbU & 0xfffffffffffffff8;
              }
              lVar10 = (long)(int)*plVar5;
            }
            FUN_00101a34(param_1,param_2,&local_4,lVar10);
            goto LAB_00101c48;
          }
          if (bVar2 == 0x70) {
            iVar1 = (int)param_4[3];
            puVar6 = (ulong *)*param_4;
            if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
              puVar6 = (ulong *)(param_4[1] + (long)iVar1);
            }
            else {
              *param_4 = (long)puVar6 + 0xfU & 0xfffffffffffffff8;
            }
            uVar12 = *puVar6;
            if (uVar12 == 0) {
              pcVar11 = "(null)";
              goto LAB_00101e70;
            }
            FUN_00101b3c(param_1,param_2,&local_4,&DAT_00102657);
            uVar4 = 0x61;
            goto LAB_00101f80;
          }
        }
        else if ((bVar2 == 0x75) || (bVar2 == 0x78)) goto LAB_00101e14;
LAB_00101d2c:
        uVar3 = 0x3f;
LAB_00102040:
        local_4 = local_4 + 1;
        *(undefined1 *)(param_1 + iVar1) = uVar3;
      }
    }
    else {
      lVar10 = (long)local_4;
      if (bVar2 == 0x5c) {
        bVar2 = param_3[1];
        if (bVar2 == 0) goto LAB_00101bc8;
        if (bVar2 == 0x6e) {
          uVar3 = 10;
        }
        else {
          if (bVar2 < 0x6f) {
LAB_00101c14:
            *(byte *)(param_1 + lVar10) = bVar2;
            local_4 = local_4 + 1;
            goto LAB_00101c48;
          }
          if (bVar2 == 0x72) {
            uVar3 = 0xd;
          }
          else {
            if (bVar2 != 0x74) goto LAB_00101c14;
            uVar3 = 9;
          }
        }
        *(undefined1 *)(param_1 + lVar10) = uVar3;
        local_4 = local_4 + 1;
      }
      else {
        *(byte *)(param_1 + lVar10) = bVar2;
        pbVar13 = param_3;
        local_4 = local_4 + 1;
      }
    }
LAB_00101c48:
    param_3 = pbVar13 + 1;
  } while( true );
}

