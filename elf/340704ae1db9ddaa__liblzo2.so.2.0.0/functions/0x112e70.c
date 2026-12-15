// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo1y_decompress_dict_safe
// address: 0x112e70
// body: available
// range: 0x112e70-0x113457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
lzo1y_decompress_dict_safe
          (byte *param_1,long param_2,byte *param_3,long *param_4,undefined8 param_5,long param_6,
          byte *param_7)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  void *pvVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined2 *__src;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  
  pbVar12 = (byte *)*param_4;
  pbVar1 = param_1 + param_2;
  if (param_6 == 0) {
    param_7 = (byte *)0x0;
    param_6 = 0;
  }
  else {
    if ((byte *)0xbfff < param_7) {
      param_6 = param_6 + (long)(param_7 + -0xbfff);
      param_7 = (byte *)0xbfff;
    }
    param_6 = param_6 + (long)param_7;
  }
  *param_4 = 0;
  pbVar8 = param_3;
  if (param_1 == pbVar1) {
LAB_00113228:
    uVar4 = 0xfffffffc;
    *param_4 = (long)pbVar8 - (long)param_3;
  }
  else {
    if (*param_1 < 0x12) goto LAB_00112fb0;
    iVar2 = *param_1 - 0x11;
    pbVar11 = param_1 + 1;
    pbVar5 = (byte *)(long)iVar2;
    if (iVar2 < 4) {
      pbVar14 = param_3;
      goto LAB_00113174;
    }
    if (pbVar5 <= pbVar12) {
      if ((byte *)(param_2 + -1) < pbVar5 + 3) goto LAB_00113228;
      pbVar8 = (byte *)0x0;
      do {
        param_3[(long)pbVar8] = param_1[(long)(pbVar8 + 1)];
        pbVar8 = pbVar8 + 1;
      } while (pbVar5 != pbVar8);
      pbVar14 = pbVar11 + (long)pbVar5;
      pbVar8 = param_3 + (long)pbVar5;
      while( true ) {
        uVar9 = (ulong)*pbVar14;
        if (uVar9 < 0x10) break;
        param_1 = pbVar14 + 1;
LAB_00112f44:
        do {
          pbVar5 = pbVar8 + -(long)param_3;
          if (uVar9 < 0x40) {
            if (0x1f < uVar9) {
              uVar10 = uVar9 & 0x1f;
              pbVar11 = param_1;
              lVar13 = 0;
              if (uVar10 == 0) {
                while( true ) {
                  param_1 = pbVar11 + 1;
                  if (*pbVar11 != 0) break;
                  if (lVar13 == -0x1ff) goto LAB_00113438;
                  pbVar11 = param_1;
                  lVar13 = lVar13 + 0xff;
                  if (pbVar1 == param_1) goto LAB_00113228;
                }
                uVar10 = lVar13 + (int)(*pbVar11 + 0x1f);
                if ((ulong)((long)pbVar1 - (long)param_1) < 2) goto LAB_00113228;
              }
              pbVar11 = param_1 + 2;
              pbVar6 = (byte *)(long)(int)((*param_1 >> 2) + 1 + (uint)param_1[1] * 0x40);
              goto LAB_00112f6c;
            }
            if (0xf < uVar9) {
              uVar10 = uVar9 & 7;
              pbVar11 = param_1;
              lVar13 = 0;
              if (uVar10 == 0) {
                while( true ) {
                  param_1 = pbVar11 + 1;
                  if (*pbVar11 != 0) break;
                  if (lVar13 == -0x1ff) goto LAB_00113438;
                  pbVar11 = param_1;
                  lVar13 = lVar13 + 0xff;
                  if (pbVar1 == param_1) goto LAB_00113228;
                }
                uVar10 = lVar13 + (int)(*pbVar11 + 7);
                if ((ulong)((long)pbVar1 - (long)param_1) < 2) goto LAB_00113228;
              }
              pbVar11 = param_1 + 2;
              lVar13 = (uVar9 & 8) * 0x800 +
                       (long)(int)((uint)param_1[1] * 0x40 + (uint)(*param_1 >> 2));
              if (lVar13 == 0) {
                uVar4 = 0xfffffffc;
                if (pbVar11 < pbVar1) {
                  uVar4 = 0xfffffff8;
                }
                if (pbVar1 == pbVar11) {
                  uVar4 = 0;
                }
                *param_4 = (long)pbVar5;
                return uVar4;
              }
              pbVar6 = (byte *)(lVar13 + 0x4000);
              goto LAB_00112f6c;
            }
            pbVar11 = param_1 + 1;
            uVar9 = (ulong)*param_1 * 4 + (uVar9 >> 2);
            pbVar6 = (byte *)(uVar9 + 1);
            if (param_3 + ((long)pbVar12 - (long)pbVar8) < (byte *)0x2) goto LAB_00113438;
            if (pbVar5 < pbVar6) {
              pbVar6 = pbVar6 + -(long)pbVar5;
              if (param_7 < pbVar6) goto LAB_00113448;
              if (pbVar6 < (byte *)0x2) {
                pvVar7 = memcpy(pbVar8,(undefined2 *)(param_6 - (long)pbVar6),(size_t)pbVar6);
                pbVar8 = (byte *)((long)pvVar7 + (long)pbVar6);
                pbVar14 = pbVar8 + 1;
                *pbVar8 = *param_3;
                if (pbVar6 == (byte *)0x0) {
                  pbVar14 = pbVar8 + 2;
                  pbVar8[1] = param_3[1];
                }
              }
              else {
                pbVar14 = pbVar8 + 2;
                *(undefined2 *)pbVar8 = *(undefined2 *)(param_6 - (long)pbVar6);
              }
            }
            else {
              uVar9 = ~uVar9;
              pbVar14 = pbVar8 + 2;
              if (pbVar6 == (byte *)0x1) {
                *pbVar8 = pbVar8[uVar9];
                pbVar8[1] = pbVar8[uVar9 + 1];
              }
              else {
                *(undefined2 *)pbVar8 = *(undefined2 *)(pbVar8 + uVar9);
              }
            }
          }
          else {
            pbVar11 = param_1 + 1;
            pbVar6 = (byte *)((uVar9 >> 2 & 3) + 1 + (ulong)*param_1 * 4);
            uVar10 = (uVar9 >> 4) - 3;
LAB_00112f6c:
            pbVar14 = (byte *)(uVar10 + 2);
            if (param_3 + ((long)pbVar12 - (long)pbVar8) < pbVar14) goto LAB_00113438;
            if (pbVar5 < pbVar6) {
              pbVar6 = pbVar6 + -(long)pbVar5;
              if (param_7 < pbVar6) goto LAB_00113448;
              pbVar5 = (byte *)(param_6 - (long)pbVar6);
              if (pbVar14 <= pbVar6) goto LAB_00112f90;
              pbVar14 = pbVar14 + -(long)pbVar6;
              pvVar7 = memcpy(pbVar8,pbVar5,(size_t)pbVar6);
              pbVar8 = (byte *)((long)pvVar7 + (long)pbVar6);
              pbVar5 = (byte *)0x0;
              do {
                pbVar8[(long)pbVar5] = param_3[(long)pbVar5];
                pbVar5 = pbVar5 + 1;
              } while (pbVar14 != pbVar5);
            }
            else {
              pbVar5 = pbVar8 + -(long)pbVar6;
              if (pbVar6 < pbVar14) {
                pbVar6 = (byte *)0x0;
                do {
                  pbVar8[(long)pbVar6] = pbVar5[(long)pbVar6];
                  pbVar6 = pbVar6 + 1;
                } while (pbVar14 != pbVar6);
              }
              else {
LAB_00112f90:
                pbVar8 = memcpy(pbVar8,pbVar5,(size_t)pbVar14);
              }
            }
            pbVar14 = pbVar8 + (long)pbVar14;
          }
LAB_00113160:
          pbVar5 = (byte *)(ulong)(pbVar11[-2] & 3);
          pbVar8 = pbVar14;
          param_1 = pbVar11;
          if ((pbVar11[-2] & 3) != 0) {
LAB_00113174:
            pbVar8 = pbVar14;
            if (param_3 + ((long)pbVar12 - (long)pbVar14) < pbVar5) goto LAB_00113438;
            if (pbVar1 + -(long)pbVar11 < pbVar5 + 3) goto LAB_00113228;
            *pbVar14 = *pbVar11;
            if (pbVar5 == (byte *)0x1) {
              pbVar5 = pbVar11 + 1;
              pbVar8 = pbVar14 + 1;
            }
            else {
              pbVar14[1] = pbVar11[1];
              if (pbVar5 == (byte *)0x3) {
                pbVar5 = pbVar11 + 3;
                pbVar8 = pbVar14 + 3;
                pbVar14[2] = pbVar11[2];
              }
              else {
                pbVar5 = pbVar11 + 2;
                pbVar8 = pbVar14 + 2;
              }
            }
            param_1 = pbVar5 + 1;
            uVar9 = (ulong)*pbVar5;
            goto LAB_00112f44;
          }
LAB_00112fb0:
          if ((ulong)((long)pbVar1 - (long)param_1) < 3) goto LAB_00113228;
          uVar9 = (ulong)*param_1;
          param_1 = param_1 + 1;
        } while (0xf < uVar9);
        pbVar11 = param_1;
        lVar13 = 0;
        if (uVar9 == 0) {
          while( true ) {
            param_1 = pbVar11 + 1;
            if (*pbVar11 != 0) break;
            if (lVar13 == -0x1ff) goto LAB_00113228;
            pbVar11 = param_1;
            lVar13 = lVar13 + 0xff;
            if (pbVar1 == param_1) goto LAB_00113228;
          }
          uVar9 = lVar13 + (int)(*pbVar11 + 0xf);
        }
        pbVar11 = (byte *)(uVar9 + 3);
        if (param_3 + ((long)pbVar12 - (long)pbVar8) < pbVar11) goto LAB_00113438;
        if ((ulong)((long)pbVar1 - (long)param_1) < uVar9 + 6) goto LAB_00113228;
        if (pbVar11 < (byte *)0x8) {
LAB_00113040:
          pbVar14 = param_1 + 4;
          pbVar11 = pbVar11 + -4;
          pbVar5 = pbVar8 + 4;
          *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
        }
        else {
          uVar10 = uVar9 - 5 >> 3;
          pbVar11 = pbVar8;
          pbVar5 = param_1;
          do {
            pbVar14 = pbVar11 + 8;
            *(undefined8 *)pbVar11 = *(undefined8 *)pbVar5;
            pbVar11 = pbVar14;
            pbVar5 = pbVar5 + 8;
          } while (pbVar14 != pbVar8 + uVar10 * 8 + 8);
          lVar13 = (uVar10 + 1) * 8;
          pbVar8 = pbVar8 + lVar13;
          param_1 = param_1 + lVar13;
          pbVar11 = (byte *)((uVar9 - 5) + uVar10 * -8);
          pbVar14 = param_1;
          pbVar5 = pbVar8;
          if ((byte *)0x3 < pbVar11) goto LAB_00113040;
        }
        pbVar8 = pbVar5;
        if (pbVar11 != (byte *)0x0) {
          *pbVar5 = *pbVar14;
          if (pbVar11 == (byte *)0x1) {
            pbVar14 = pbVar14 + 1;
            pbVar8 = pbVar5 + 1;
          }
          else {
            pbVar5[1] = pbVar14[1];
            if (pbVar11 == (byte *)0x3) {
              pbVar8 = pbVar5 + 3;
              pbVar5[2] = pbVar14[2];
              pbVar14 = pbVar14 + 3;
            }
            else {
              pbVar14 = pbVar14 + 2;
              pbVar8 = pbVar5 + 2;
            }
          }
        }
      }
      pbVar11 = pbVar14 + 2;
      lVar13 = (ulong)(*pbVar14 >> 2) + (ulong)pbVar14[1] * 4;
      uVar9 = lVar13 + 0x401;
      if ((byte *)0x2 < param_3 + ((long)pbVar12 - (long)pbVar8)) {
        if ((ulong)((long)pbVar8 - (long)param_3) < uVar9) {
          pbVar5 = (byte *)(uVar9 - ((long)pbVar8 - (long)param_3));
          if (param_7 < pbVar5) {
LAB_00113448:
            *param_4 = (long)pbVar8 - (long)param_3;
            return 0xfffffffa;
          }
          __src = (undefined2 *)(param_6 - (long)pbVar5);
          if (pbVar5 < (byte *)0x3) {
            pvVar7 = memcpy(pbVar8,__src,(size_t)pbVar5);
            lVar13 = 0;
            do {
              *(byte *)((long)pvVar7 + (long)(pbVar5 + lVar13)) = param_3[lVar13];
              lVar13 = lVar13 + 1;
            } while (lVar13 != 3 - (long)pbVar5);
            pbVar14 = (byte *)((long)pvVar7 + (long)(pbVar5 + lVar13));
            goto LAB_00113160;
          }
          *(undefined2 *)pbVar8 = *__src;
          bVar3 = *(byte *)(__src + 1);
        }
        else {
          lVar13 = -lVar13;
          *(undefined2 *)pbVar8 = *(undefined2 *)(pbVar8 + lVar13 + -0x401);
          bVar3 = pbVar8[lVar13 + -0x3ff];
        }
        pbVar8[2] = bVar3;
        pbVar14 = pbVar8 + 3;
        goto LAB_00113160;
      }
    }
LAB_00113438:
    uVar4 = 0xfffffffb;
    *param_4 = (long)pbVar8 - (long)param_3;
  }
  return uVar4;
}

